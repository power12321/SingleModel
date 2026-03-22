#pragma once
#include<memory>
#include<iostream>

template<typename T>
class Singleton
{
protected:
    Singleton(){}
    Singleton(const Singleton& s) = delete;
    Singleton& operator=(const Singleton& s) = delete;
    static std::shared_ptr<T> _instance;
public:
    ~Singleton(){
        std::cout<<"Sin De";
    }
    static std::shared_ptr<T> GetInst()
    {
        static std::once_flag flag;
        std::call_once(flag,[](){
            _instance = std::shared_ptr<T>(new T());
        });
        return _instance;
    }
};

template<typename T>
std::shared_ptr<T> Singleton<T>::_instance=nullptr; //懒汉

class A : public Singleton<A>
{
friend class Singleton<A>;
private:
    A(){}
public:
    void print()
    {
        std::cout<<"print"<<std::endl;
    }
    ~A(){
        std::cout<<"A De";
    }
};

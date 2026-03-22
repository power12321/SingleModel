cmake_minimum_required(VERSION 3.20)

project(BoostTest)

find_package(Boost REQUIRED COMPONENTS filesystem)

include_directories(include)

add_executable(a main.cpp)

target_link_libraries(a ${Boost_LIBRARIES})
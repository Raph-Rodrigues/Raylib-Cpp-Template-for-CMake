cmake_minimum_required(VERSION 3.22)
project(Raylib-Cpp-Template-for-NVIM VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD REQUIRED ON)
set(CMAKE_CXX_STANDARD 20)

include(FetchContent)
FetchContent_Declare(
  raylib
  GIT_REPOSITORY https://github.com/raysan5/raylib.git
  GIT_TAG 5.5
)

FetchContent_MakeAvailable(raylib)
add_executable(Raylib-Cpp-Template-for-NVIM src/main.cpp)
target_link_libraries(Raylib-Cpp-Template-for-NVIM PRIVATE raylib)

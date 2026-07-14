cmake_minimum_required(VERSION 3.20)

project(
    CppStarter
    VERSION 0.1.0
    DESCRIPTION "Reusable cross-platform C++ starter project"
    LANGUAGES CXX
)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

add_executable(
    CppStarter
    src/main.cpp
)

target_include_directories(
    CppStarter
    PRIVATE
        ${PROJECT_SOURCE_DIR}/include
)

if(MSVC)
    target_compile_options(
        CppStarter
        PRIVATE
            /W4
            /permissive-
    )
else()
    target_compile_options(
        CppStarter
        PRIVATE
            -Wall
            -Wextra
            -Wpedantic
    )
endif()

include(CTest)

if(BUILD_TESTING)
    add_executable(
        CppStarterTests
        tests/test_main.cpp
    )

    add_test(
        NAME CppStarterTests
        COMMAND CppStarterTests
    )
endif()

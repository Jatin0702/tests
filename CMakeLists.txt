cmake_minimum_required(VERSION 3.14)

project(TestRepo)

set(CMAKE_CXX_STANDARD 17)

include(FetchContent)

FetchContent_Declare(
    googletest
    URL https://github.com/google/googletest/archive/refs/tags/v1.17.0.zip
)

FetchContent_MakeAvailable(googletest)

enable_testing()

add_executable(dev_tests
    tests/test_dev.cpp
)

target_include_directories(dev_tests PRIVATE src)

target_link_libraries(dev_tests
    GTest::gtest_main
)

add_executable(qrc_tests
    tests/test_qrc.cpp
)

target_include_directories(qrc_tests PRIVATE src)

target_link_libraries(qrc_tests
    GTest::gtest_main
)

include(GoogleTest)

gtest_discover_tests(dev_tests)
gtest_discover_tests(qrc_tests)
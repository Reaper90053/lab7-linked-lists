cmake_minimum_required(VERSION 4.1)
project(lab7_linked_lists)

set(CMAKE_CXX_STANDARD 14)

include_directories(.)

add_executable(lab7_linked_lists
        DoublyLinkedList.h
        main.cpp
        Node.h
        SinglyLinkedList.h)

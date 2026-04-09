#ifndef NODE_H
#define NODE_H

#pragma once
#include <memory>

template <typename T>
struct Node {
    T data;
    std::shared_ptr<Node<T>> next;
    std::shared_ptr<Node<T>> prev;

    Node(T value) : data(value), next(nullptr), prev(nullptr) {}
};
#endif //LAB7_LINKED_LISTS_NODE_H
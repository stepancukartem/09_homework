#pragma once
#include <iostream>
using std::cout;
using std::endl;

template <typename T>
class Queue
{
private:
    struct Node
    {
        T data;
        int priority;
    };

    Node* arr;
    int count;

public:
    Queue();
    Queue(const Queue& other);
    Queue& operator=(const Queue& other);
    ~Queue();

    void push(const T& value, int priority); 
    void pop();                          
    T GetItem() const;                 
    bool IsEmpty() const;                 
    int GetN() const;                        
    void clear();                           
    void print() const;                     
};



template <typename T>
inline Queue<T>::Queue() : arr(nullptr), count(0) {}

template <typename T>
inline Queue<T>::Queue(const Queue& other)
{
    count = other.count;
    arr = new Node[count];
    for (int i = 0; i < count; i++)
        arr[i] = other.arr[i];
}

template <typename T>
inline Queue<T>& Queue<T>::operator=(const Queue& other)
{
    if (this == &other)
        return *this;

    delete[] arr;
    count = other.count;
    arr = new Node[count];
    for (int i = 0; i < count; i++)
        arr[i] = other.arr[i];
    return *this;
}

template <typename T>
inline Queue<T>::~Queue()
{
    delete[] arr;
}

template <typename T>
inline void Queue<T>::push(const T& value, int priority)
{
    Node newNode{ value, priority };
    Node* newArr = new Node[count + 1];

    int i = 0;
    while (i < count && arr[i].priority >= priority)
    {
        newArr[i] = arr[i];
        i++;
    }

    newArr[i] = newNode;

    for (int j = i; j < count; j++)
        newArr[j + 1] = arr[j];

    delete[] arr;
    arr = newArr;
    count++;
}

template <typename T>
inline void Queue<T>::pop()
{
    if (IsEmpty())
    {
        cout << "Помилка: черга порожня!" << endl;
        return;
    }

    Node* newArr = nullptr;
    if (count > 1)
        newArr = new Node[count - 1];

    for (int i = 1; i < count; i++)
        newArr[i - 1] = arr[i];

    delete[] arr;
    arr = newArr;
    count--;
}

template <typename T>
inline T Queue<T>::GetItem() const
{
    if (IsEmpty())
    {
        cout << "Помилка: черга порожня!" << endl;
        return T();
    }
    return arr[0].data;
}

template <typename T>
inline bool Queue<T>::IsEmpty() const
{
    return count == 0;
}

template <typename T>
inline int Queue<T>::GetN() const
{
    return count;
}

template <typename T>
inline void Queue<T>::clear()
{
    delete[] arr;
    arr = nullptr;
    count = 0;
}

template <typename T>
inline void Queue<T>::print() const
{
    if (IsEmpty())
    {
        cout << "Черга порожня!" << endl;
        return;
    }

    cout << "Черга (значення | пріоритет):" << endl;
    for (int i = 0; i < count; i++)
    {
        cout << arr[i].data << " | " << arr[i].priority << endl;
    }
}

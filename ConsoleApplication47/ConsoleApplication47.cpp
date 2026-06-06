using namespace std;
#include "windows.h"
#include <iostream>

template <class T>
class Vector {
private:
    T* data;
    size_t capacity;
    size_t current_size;

    void resize(size_t new_capacity) {
        T* new_data = new T[new_capacity];
        for (size_t i = 0; i < current_size; ++i) {
            new_data[i] = data[i];
        }
        delete[] data;
        data = new_data;
        capacity = new_capacity;
    }
public:
    Vector() {};
    ~Vector() {
        delete[] data;
    }
    void push_back(T item) {
        if (current_size >= capacity) {
            size_t new_capacity = (capacity == 0) ? 1 : capacity * 2;
            resize(new_capacity);
        }
        data[current_size] = item;
        current_size++;
    }
    void pop_back() {
        if (current_size == 0) {
            throw std::underflow_error("Vector is empty, cannot pop_back");
        }
        current_size--;
    }
    T& at(size_t index) {
        if (index >= current_size) {
            throw std::out_of_range("Index out of range");
        }
        return data[index];
    }
    const T& at(size_t index) const {
        if (index >= current_size) {
            throw std::out_of_range("Index out of range");
        }
        return data[index];
    }
    size_t size() const {
        return current_size;
    }
    size_t get_capacity() const {
        return capacity;
    }
};
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    Vector<int> my_vector;
    int number_of_elements;
    cout << "—к≥льки чисел ви хочете ввести? ";
    cin >> number_of_elements;
    for (int i = 0; i < number_of_elements; ++i) {
        int value;
        cout << "¬вед≥ть "<<i+1<< " число: ";
        cin >> value;
        my_vector.push_back(value);
    }
    cout<< endl;
    cout << "„исла з вектора:" << endl;
    for (size_t i = 0; i < my_vector.size(); ++i) {
        cout << my_vector.at(i) << " ";
    }
    cout <<endl;
}


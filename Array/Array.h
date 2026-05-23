#pragma once
#include <iostream>
#include <cstring>

using namespace std;

template <typename T>
class Array {
private:
    T* arr;
    int size;

public:
    Array() : Array(1) {}

    Array(int size) {
        this->size = size;
        arr = new T[size];
    }

    Array(const Array& obj) {
        size = obj.size;
        arr = new T[size];
        for (int i = 0; i < size; i++)
            arr[i] = obj.arr[i];
    }

    ~Array() {
        delete[] arr;
    }

    void fill(T value) {
        for (int i = 0; i < size; i++)
            arr[i] = value;
    }

    void show() {
        for (int i = 0; i < size; i++)
            cout << arr[i] << " ";
        cout << endl;
    }

    void resize(int newSize) {
        T* newArr = new T[newSize]();
        int minSize = (newSize < size) ? newSize : size;

        for (int i = 0; i < minSize; i++)
            newArr[i] = arr[i];

        delete[] arr;
        arr = newArr;
        size = newSize;
    }

    void sort() {
        for (int i = 0; i < size - 1; i++)
            for (int j = 0; j < size - i - 1; j++)
                if (arr[j] > arr[j + 1])
                    swap(arr[j], arr[j + 1]);
    }

    T getMin() {
        T min = arr[0];
        for (int i = 1; i < size; i++)
            if (arr[i] < min)
                min = arr[i];
        return min;
    }

    T getMax() {
        T max = arr[0];
        for (int i = 1; i < size; i++)
            if (arr[i] > max)
                max = arr[i];
        return max;
    }

    void set(int index, T value) {
        if (index >= 0 && index < size)
            arr[index] = value;
    }

    T get(int index) {
        return arr[index];
    }

    int getSize() {
        return size;
    }

    T& operator[](int index) {
        if (index < 0 || index >= size) {
            cout << "Error" << endl;
            return arr[0];
        }
        return arr[index];
    }

    void operator()(T value) {
        for (int i = 0; i < size; i++)
            arr[i] += value;
    }

    operator int() {
        int sum = 0;
        for (int i = 0; i < size; i++)
            sum += arr[i];
        return sum;
    }

    operator char* () {
        char* str = new char[size * 12];
        int k = 0;

        for (int i = 0; i < size; i++) {
            int n = arr[i];
            char buf[12];
            int j = 0;

            if (n == 0) {
                str[k++] = '0';
            }
            else {
                while (n > 0) {
                    buf[j++] = '0' + (n % 10);
                    n /= 10;
                }
                while (j--) {
                    str[k++] = buf[j];
                }
            }

            str[k++] = ' ';
        }

        str[k] = '\0';
        return str;
    }
};
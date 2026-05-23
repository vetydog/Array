#include "Array.h"

int main() {
    Array<int> a(5);

    a.fill(3);

    a.set(0, 40);
    a.set(1, 6);
    a.set(2, 1);

    cout << "Array: ";
    a.show();

    a.sort();

    cout << "Sorted: ";
    a.show();

    cout << "Min: " << a.getMin() << endl;
    cout << "Max: " << a.getMax() << endl;

    a.resize(8);

    cout << "After resize: ";
    a.show();

    cout<<a[4]<<endl;

    a(5);
    a.show();
    int sum = (int)a;
    cout << sum<<endl;

    string str = (char*)a;
    cout << str;
}
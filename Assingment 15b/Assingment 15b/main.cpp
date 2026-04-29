#include <iostream>
#include <cmath>
using namespace std;

// Template for float & double
template <typename T>
T half(T value) {
    return value / 2;
}

// Special case for int
int half(int value) {
    return static_cast<int>(round(value / 2.0));
}

// Driver
int main() {
    double a = 7.0;
    float b = 5.0f;
    int c = 3;

    cout << half(a) << endl; // 3.5
    cout << half(b) << endl; // 2.5
    cout << half(c) << endl; // 2

    return 0;
}

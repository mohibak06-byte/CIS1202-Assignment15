#include <iostream>
#include <stdexcept>
using namespace std;

// Custom exception classes
class invalidCharacterException : public exception {
public:
    const char* what() const noexcept override {
        return "Error: Invalid starting character (not a letter)";
    }
};

class invalidRangeException : public exception {
public:
    const char* what() const noexcept override {
        return "Error: Resulting character is out of valid letter range";
    }
};

// Function
char character(char start, int offset) {
    // Check if start is a letter
    if (!isalpha(start)) {
        throw invalidCharacterException();
    }

    char result = start + offset;

    // Check if result is still a letter
    if (!isalpha(result)) {
        throw invalidRangeException();
    }

    // Prevent uppercase/lowercase crossing
    if (isupper(start) && islower(result)) {
        throw invalidRangeException();
    }
    if (islower(start) && isupper(result)) {
        throw invalidRangeException();
    }

    return result;
}

// Driver
int main() {
    try {
        cout << "character('a', 1): " << character('a', 1) << endl;
    } catch (exception &e) {
        cout << e.what() << endl;
    }

    try {
        cout << "character('a', -1): " << character('a', -1) << endl;
    } catch (exception &e) {
        cout << e.what() << endl;
    }

    try {
        cout << "character('Z', -1): " << character('Z', -1) << endl;
    } catch (exception &e) {
        cout << e.what() << endl;
    }

    try {
        cout << "character('?', 5): " << character('?', 5) << endl;
    } catch (exception &e) {
        cout << e.what() << endl;
    }

    return 0;
}

#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    string* stringPtr = nullptr;  // pointer to string
    bool running = true;

    while (running) {
        if (stringPtr == nullptr) {
            stringPtr = new string;  // allocate
        }

        cout << "Enter a short string or type end to quit: ";
        getline(cin, *stringPtr);

        if (*stringPtr == "end" || *stringPtr == "END") {
            running = false;  // end loop
        } else {
            reverse((*stringPtr).begin(), (*stringPtr).end());  // reverse
            cout << "Reversed: " << *stringPtr << endl;
        }
    }

    delete stringPtr;  // delete string memory
    stringPtr = nullptr;

    int* ptr1 = new int;  // allocate int
    *ptr1 = 127;

    int* ptr2 = nullptr;  // second pointer
    ptr2 = ptr1;          // both point to same memory

    cout << "ptr2 value: " << *ptr2 << endl;

    delete ptr1;  // delete memory
    ptr1 = nullptr;

    ptr2 = nullptr;

    return 0;
}

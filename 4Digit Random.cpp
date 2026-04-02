#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    const int SIZE = 10;
    int arr[SIZE];

    srand(time(0));

    // Fill array with random 4-digit numbers
    for (int i = 0; i < SIZE; i++) {
        arr[i] = rand() % 9000 + 1000;
    }

    // All elements
    cout << "The random integers: ";
    for (int i = 0; i < SIZE; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Even indices
    cout << "Even indices:        ";
    for (int i = 0; i < SIZE; i += 2) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Even values
    cout << "Even values:         ";
    for (int i = 0; i < SIZE; i++) {
        if (arr[i] % 2 == 0)
            cout << arr[i] << " ";
    }
    cout << endl;

    // Reverse order
    cout << "Reversed order:      ";
    for (int i = SIZE - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // First and last
    cout << "First and last:      ";
    cout << arr[0] << " " << arr[SIZE - 1] << endl;

	system("pause");

    return 0;
}
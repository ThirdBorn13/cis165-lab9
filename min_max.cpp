#include <iostream>
using namespace std;

int main() {
    const int SENTINEL = -99;

    int number;
    int largest;
    int smallest;

    cout << "Enter integers (-99 to end): " << endl;
    cin >> number;

    if (number == SENTINEL) {
        cout << "No data values were entered." << endl;
        return 0;
    }

    largest = number;
    smallest = number;

    cin >> number;

    while (number != SENTINEL) {
        if (number > largest) {
            largest = number;
        }

        if (number < smallest) {
            smallest = number;
        }

        cin >> number;
    }

    cout << "Largest: " << largest << endl;
    cout << "Smallest: " << smallest << endl;

    return 0;
}

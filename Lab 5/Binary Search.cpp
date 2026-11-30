#include <iostream>
using namespace std;

int main() {
    int arr[5];
    int key;
    int low = 0, high = 4, mid;
    int found = 0;

    cout << "Enter 5 elements in sorted order: ";

    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    cout << "Enter value to search: ";
    cin >> key;

    while (low <= high) {
        mid = (low + high) / 2;

        if (arr[mid] == key) {
            cout << "Value found at position " << mid + 1;
            found = 1;
            break;
        }
        else if (key < arr[mid]) {
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }

    if (found == 0) {
        cout << "Value not found";
    }

    return 0;
}

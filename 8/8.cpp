#include <iostream>
#include <ctime>

using namespace std;

int main() {
    int array[10];
    srand(time(0));

    cout << "Massiv: ";
    for (int i = 0; i < 10; i++) {
        array[i] = rand() % 21 - 10;
        cout << array[i] << " ";
    }
    cout << endl;

    int minPositive = -1;

    for (int i = 0; i < 10; i++) {
        if (array[i] > 0) {
            if (minPositive == -1 || array[i] < minPositive) {
                minPositive = array[i];
            }
        }
    }

    if (minPositive != -1) {
        cout << "smallest number is: " << minPositive << endl;
        if (minPositive % 2 == 0) cout << "number is even" << endl;
        else cout << "number is odd" << endl;
    }
    else {
        cout << "there is none positive integers" << endl;
    }

    return 0;
}
// Task 1: area of a field in square metres and kanals
#include <iostream>
using namespace std;

int main() {
    float length;
    float width;
    float areaMetres;
    float areaKanals;

    cout << "Enter length in metres: ";
    cin >> length;
    cout << "Enter width in metres: ";
    cin >> width;

    areaMetres = length * width;
    areaKanals = areaMetres / 505.857;

    cout << "Area = " << areaMetres << " square metres" << endl;
    cout << "Area = " << areaKanals << " kanals" << endl;
    return 0;
}


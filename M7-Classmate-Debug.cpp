// Kristoffer Carlino
// Dr. Robert Flowers
// C++ 310
// M7 - Debugging Classmate's Code

#include <iostream>
using namespace std;

int main() {
    int matrix[3][3];

    // Fixed Error 1: Declared 'i' inside the loop
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            matrix[i][j] = i + j;
        }
    }

    // Fixed Error 2: Adjusted array index to valid range
    cout << "Element at (2,2): " << matrix[2][2] << endl;

    return 0;
}

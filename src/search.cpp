#include <iostream>
using namespace std;
int searchMat(int matrix[][4], int rows, int cols, int num) {
    int l = 0;
    int r= rows * cols - 1;
    while (l <= r) {
        int mid = (l + r) / 2;
        int x = mid / cols;  
        int c = mid % cols;  
        int num1 = matrix[x][c];
        if (num1 == num) {
            return 1;
        } else if (num1 < num) {
            l = mid + 1;
        } else {
            r = mid - 1;
        }
    }
    return 0;
}
int main() {
    int matrix[3][4] = {
        {1, 3, 5, 7},
        {10, 11, 16, 20},
        {23, 30, 34, 60}
    };
    int num;
    cout << "Enter: ";
    cin >> num;
    if (searchMat(matrix, 3, 4, num) == 1) {
        cout  << "true." << endl;
    } else {
        cout <<  " false" << endl;
    }
    return 0;
}

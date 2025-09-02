#include <iostream>
using namespace std;

// Structure to represent a sparse matrix element
struct Element {
    int row;
    int col;
    int value;
};

// Sparse Matrix class
class SparseMatrix {
private:
    int rows, cols, numNonZero;
    Element *elements;

public:
    SparseMatrix(int r, int c, int n) {
        rows = r;
        cols = c;
        numNonZero = n;
        elements = new Element[numNonZero];
    }

    ~SparseMatrix() {
        delete[] elements;
    }

    void readElements() {
        cout << "Enter elements (row col value):\n";
        for (int i = 0; i < numNonZero; i++) {
            cin >> elements[i].row >> elements[i].col >> elements[i].value;
        }
    }

    void display() {
        int k = 0;
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                if (k < numNonZero && elements[k].row == i && elements[k].col == j) {
                    cout << elements[k++].value << " ";
                } else {
                    cout << "0 ";
                }
            }
            cout << endl;
        }
    }
};

int main() {
    int rows, cols, n;
    cout << "Enter number of rows, columns, and non-zero elements: ";
    cin >> rows >> cols >> n;

    SparseMatrix sm(rows, cols, n);
    sm.readElements();

    cout << "\nSparse Matrix:\n";
    sm.display();

    return 0;
}

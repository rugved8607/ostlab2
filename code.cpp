#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;

    cout << "Addition = " << a + b << endl;
    cout << "Subtraction = " << a - b << endl;

    /*this is edited by sanskar*/
    
    cout << "Multiplication = " << a * b << endl;
    
    if (b != 0) {
        cout << "Division = " << (float)a / b << endl;
    } else {
        cout << "Division = Undefined (Cannot divide by zero)" << endl;
    }

    return 0;
}
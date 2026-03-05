/*
// Koshyk Danylo Variant 2 725adsg
#include <iostream>

using namespace std;

int main() {
    setlocale(LC_ALL, "Ukrainian");

    double a, b, c;
    cout << "Vvedite tri chisla: ";
    cin >> a >> b >> c;

    double result;

    if (a >= b && a >= c) {
        result = b - c;
    }
    else if (b >= a && b >= c) {
        // b - самое большое
        result = a - c;
    }
    else {
        // c - самое большое
        result = a - b;
    }
    cout << "Raznitsa dvuh naimenshih: " << result << endl;

    return 0;
}*/

#include <iostream>

using namespace std;

int main() {
    int n;
    cout << "Vvedite n: ";
    cin >> n;

    int count = 0; // счетчик
    int i = 100;   

    while (i <= 999) {
        int current = i;
        int sum_aa = 0;

        int temp = current;
        while (temp > 0) {
            sum_aa += temp % 10;
            temp /= 10;  
        }
        if (sum_aa == n) {
            count++;
        }
        i++;
    }

    cout << "Rezultat: " << count << endl;

    return 0;
}
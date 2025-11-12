#include <iostream>
using namespace std;


bool isPositive(int n) {
    return n > 0;
}


bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}


int countDivisors(int n) {
    int count = 0;
    for (int i = 1; i <= n; i++) {
        if (n % i == 0) count++;
    }
    return count;
}


int countPrimeDigits(int n) {
    int count = 0;
    while (n != 0) {
        int digit = n % 10;
        if (isPrime(digit)) count++;
        n /= 10;
    }
    return count;
}

int main() {
    int n;
    cout << "nhập n: ";
    cin >> n;

    if (isPositive(n)) {
    } else {
        cout << n << " không phải là số nguyên dương.\n";
    }

    cout << "số ước của  " << n << " là: " << countDivisors(n) << endl;

    if (isPrime(n)) {
        cout << n << " là số nguyên tố.\n";
    } else {
        cout << n << " không phải là số nguyên tốr.\n";
    }

    cout << "số chữ số của " << n << " là số nguyên tố: " << countPrimeDigits(n) << endl;

    return 0;
}

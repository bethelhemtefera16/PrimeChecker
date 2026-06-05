#include <iostream>
#include <cmath>
using namespace std;

// Function to check if a number is prime
bool isPrime(int num) {
    if (num <= 1) return false; // Not prime if <= 1
    for (int i = 2; i <= sqrt(num); ++i) {
        if (num % i == 0) return false; // Divisible by another number
    }
    return true; // Number is prime
}

// Function to count primes in a given range
int primeCount(int start, int end) {
    if (start > end) return 0; // Invalid range

    int count = 0; // Counter for prime numbers

    for (int i = start; i <= end; ++i) {
        if (isPrime(i)) {
            ++count; // Increment count if number is prime
        }
    }

    return count; // Return the total count of primes
}

int main() {
    int start, end;
    cout << "Enter start and end: ";
    cin >> start >> end;

    cout << "Number of primes between " << start << " and " << end << " is: " << primeCount(start, end) << endl;

    return 0;
}


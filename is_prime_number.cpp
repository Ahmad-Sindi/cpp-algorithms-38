// Algorithm Challenge
// 38 - Check if a Number is Prime
// A prime number is a number greater than 1 that has no divisors other than 1 and itself.

#include <iostream>
using namespace std;

int main()
{
    int num;

    cout << "Enter a positive number: ";
    cin >> num;

    // Validate that the number is greater than 1
    while (num <= 1)
    {
        cout << "The number must be greater than 1.\n";
        cin >> num;
    }

    bool isPrime = true; // Assume prime unless we find a divisor

    // Check divisibility from 2 up to num - 1
    for (int i = 2; i <= num / 2; i++)
    {
        // If num is divisible by any number other than 1 and itself → not prime
        if (num % i == 0)
        {
            isPrime = false;
            break;
        }
    }

    // Output result
    if (isPrime)
        cout << "The number is prime.\n";
    else
        cout << "The number is NOT prime.\n";

    return 0;
}

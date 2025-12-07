#include <iostream>
#include <vector>
using namespace std;

// Question 1: Conditional Statements

void question1() {
    int n;
    cout << "Enter a number: "; // Prompting user to enter a number
    cin >> n;

    switch (n) {
        case -1: // If input = -1
            cout << "negative one" << endl;
            break;
        case 0: // If input = 0
            cout << "zero" << endl;
            break;
        case 1: // If input = 1
            cout << "positive one" << endl;
            break;
        default: // If input is any other value
            cout << "other value" << endl;
            break;
    }
}


// Question 2: Printing a Vector

void print_vector(std::vector<int> v) {
    for (size_t i = 0; i < v.size(); i++) {
    std::cout << v[i] << " ";
}

    std::cout << std::endl;
}

// Question 3: While Loops/Fibonacci Sequence

void question3() {
    int a = 1; // First term
    int b = 2; // Second term

    while (a <= 4000000) { // Making sure values don't exceed 4,000,000
        cout << a << " ";

        int next = a + b; // Computing next Fibonacci number
        a = b; // Shifting values
        b = next;
    }
}

// Question 4: Functions

// 4.1 isprime

bool isprime(int n) {
    if (n <= 1) return false; // Prime numbers must be greater than 1
    if (n == 2) return true; // 2 is a known prime number
    if (n % 2 == 0) return false; // Even numbers > 2 cannot be prime

    // Checking for odd divisors up to sqrt(n)
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) // If a divisor is found, the number if not prime
            return false;
    }

    return true;
}


// 4.2 Factorize

std::vector<int> factorize(int n) {
    std::vector<int> answer;

    // Checking every integer from 1 to n
    for (int i = 1; i <= n; i++) { 
        if (n % i == 0) { // Checking if n is divisible by i -> i is a factor
            answer.push_back(i);
        }
    }

    return answer; // Returning complete list of factors
}

// 4.3 Prime Factorization (your code preserved exactly)

std::vector<int> prime_factorize(int n) {
    std::vector<int> answer;  // Storing prime factors of n

    // Factoring out all 2's
    while (n % 2 == 0) {
        answer.push_back(2);
        n /= 2; // Dividing n by 2
    }

    // Factoring out odd numbers starting from 3
    for (int i = 3; i * i <= n; i += 2) {

        // While i is divisible by n, i is a prime factor
        while (n % i == 0) {
            answer.push_back(i);
            n /= i;  // Reducing n
        }
    }

    // If n is still greater than 1, it's a prime number
    if (n > 1) {
        answer.push_back(n);
    }

    return answer;
}

// Question 5: Recursive Functions and Loops

void print_pascal(int n) {
    std::vector<int> row; // Storing each row of Pascal's triangle

    for (int r = 0; r < n; r++) {
        std::vector<int> new_row(r + 1); // Making sure new row has r+1 elements

        // Making sure first and last elements are always 1
        new_row[0] = 1;
        new_row[r] = 1;

        // Filling inside of row using the previous row
        for (int i = 1; i < r; i++) {
            new_row[i] = row[i - 1] + row[i];
        }

        // Printing current row
        for (size_t i = 0; i < new_row.size(); i++) {
            std::cout << new_row[i] << " ";
}

        std::cout << std::endl;

        // Moving to next iteration: new_row -> row
        row = new_row;
    }
}


// Test Functions

void test_isprime() {
    std::cout << "isprime(2) = " << isprime(2) << '\n';
    std::cout << "isprime(10) = " << isprime(10) << '\n';
    std::cout << "isprime(17) = " << isprime(17) << '\n';
}

void test_factorize() {
    print_vector(factorize(2));
    print_vector(factorize(72));
    print_vector(factorize(196));
}

void test_prime_factorize() {
    print_vector(prime_factorize(2));
    print_vector(prime_factorize(72));
    print_vector(prime_factorize(196));
}

void test_pascal() {
    print_pascal(5);
}


int main() {


    question1();   
    question3(); 
    test_isprime();
    test_factorize();
    test_prime_factorize();
    test_pascal();

    return 0;
}

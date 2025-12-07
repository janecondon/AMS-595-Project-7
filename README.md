# AMS-595-Project-7

# AMS 595 Project 7  
### C++ Basic Syntax

This repository contains all code and explanations for **AMS 595 Project 7**, which focuses on core C++ concepts including conditionals, loops, vector operations, prime testing/factorization, and algorithmic problem solving.

This project covers:

1. **Conditional Statements (switch-case)**  
2. **Printing a Vector**  
3. **Fibonacci Sequence (while loop)**  
4. **Prime Checking**  
5. **Factorization & Prime Factorization**  
6. **Pascal’s Triangle Generation**

---

# Introduction

This project explores several foundational C++ programming concepts, including:

- Conditional statements  
- Vectors and iteration  
- While loops  
- Mathematical algorithms  
- Prime checking and factorization  
- Generating Pascal’s Triangle  

---

# Conditional Statements

We translated a MATLAB `switch` statement into C++ using a function that takes a number from the user and prints the appropriate output.

## C++ Implementation

```cpp
void question1() {
    int n;
    cout << "Enter a number: ";
    cin >> n;

    switch (n) {
        case -1:
            cout << "negative one" << endl;
            break;
        case 0:
            cout << "zero" << endl;
            break;
        case 1:
            cout << "positive one" << endl;
            break;
        default:
            cout << "other value" << endl;
            break;
    }
}
```

## Example Output

```
Enter a number: -1
negative one
```

---

# Printing a Vector

C++ does not have a built-in function for printing vectors, so we implement our own:

```cpp
void print_vector(std::vector<int> v) {
    for (size_t i = 0; i < v.size(); i++) {
        std::cout << v[i] << " ";
    }
    std::cout << std::endl;
}
```

This prints all elements in a single line separated by spaces.

---

# Fibonacci Sequence (While Loop)

We generate Fibonacci numbers not exceeding 4,000,000:

```cpp
void question3() {
    int a = 1;
    int b = 2;

    while (a <= 4000000) {
        cout << a << " ";
        int next = a + b;
        a = b;
        b = next;
    }
}
```

## Output (truncated)

```
1 2 3 5 8 13 21 34 55 89 ... 3524578
```

---

# Prime Checking

We implement a function that returns `true` if a number is prime and `false` otherwise.

```cpp
bool isprime(int n) {
    if (n <= 1) return false;
    if (n == 2) return true;
    if (n % 2 == 0) return false;

    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0)
            return false;
    }
    return true;
}
```

## Test Cases

```
isprime(2) = 1
isprime(10) = 0
isprime(17) = 1
```

---

# Factorization

We compute all positive integer factors of a number:

```cpp
std::vector<int> factorize(int n) {
    std::vector<int> answer;

    for (int i = 1; i <= n; i++) {
        if (n % i == 0)
            answer.push_back(i);
    }
    return answer;
}
```

## Example Outputs

```
factorize(2):   1 2
factorize(72):  1 2 3 4 6 8 9 12 18 24 36 72
factorize(196): 1 2 4 7 14 28 49 98 196
```

---

# Prime Factorization

We compute prime factors by repeatedly dividing out all valid primes:

```cpp
std::vector<int> prime_factorize(int n) {
    std::vector<int> answer;

    while (n % 2 == 0) {
        answer.push_back(2);
        n /= 2;
    }

    for (int i = 3; i * i <= n; i += 2) {
        while (n % i == 0) {
            answer.push_back(i);
            n /= i;
        }
    }

    if (n > 1)
        answer.push_back(n);

    return answer;
}
```

## Example Outputs

```
prime_factorize(2):   2
prime_factorize(72):  2 2 2 3 3
prime_factorize(196): 2 2 7 7
```

---

# Pascal’s Triangle

We generate and print the first *n* rows of Pascal’s Triangle by building each new row using the previous one.

```cpp
void print_pascal(int n) {
    std::vector<int> row;

    for (int r = 0; r < n; r++) {
        std::vector<int> new_row(r + 1);
        new_row[0] = 1;
        new_row[r] = 1;

        for (int i = 1; i < r; i++) {
            new_row[i] = row[i - 1] + row[i];
        }

        for (size_t i = 0; i < new_row.size(); i++) {
            std::cout << new_row[i] << " ";
        }
        std::cout << std::endl;

        row = new_row;
    }
}
```

## Example Output

```
1
1 1
1 2 1
1 3 3 1
1 4 6 4 1
```

---

# Summary

This project reinforces key C++ programming techniques, including:

- Using conditional statements
- Designing helper functions  
- Working with vectors  
- Implementing loops for computation  
- Testing if a number is prime  
- Performing numerical factorization  
- Constructing Pascal’s Triangle iteratively  

These exercises provided hands-on experience with core syntax and algorithmic thinking in C++.


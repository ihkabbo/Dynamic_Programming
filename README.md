# Digit DP – Dynamic Programming (Tabulation)

A C program that counts the number of integers within a given range whose digit sum equals a specified target value using **Dynamic Programming (Digit DP)** with the **Tabulation (Bottom-Up)** technique.

## 📌 Problem Description

Given three integers `L`, `R`, and `S`, count how many integers in the inclusive range `[L, R]` have a digit sum equal to `S`.

For example, the digit sum of `123` is:

`1 + 2 + 3 = 6`

The program uses Digit DP to solve the problem efficiently without checking every integer individually.

## 🎯 Objectives

- Understand Dynamic Programming and Digit DP.
- Implement the Bottom-Up Tabulation technique in C.
- Count numbers with a specific digit sum within a given range.
- Understand DP states and state transitions.
- Explore Memoization and compare it with Tabulation.

## ⚙️ Algorithm

The solution uses the following formula:

**Answer = F(R, S) − F(L − 1, S)**

Where:

- `F(X, S)` counts integers from `0` to `X` whose digit sum equals `S`.
- `L` is the lower limit.
- `R` is the upper limit.
- `S` is the target digit sum.

### DP State

`dp[pos][sum][tight]`

- `pos`: Current digit position.
- `sum`: Current digit sum.
- `tight`: Indicates whether the generated prefix is equal to the upper-limit prefix.

The DP table is filled iteratively using Tabulation.

## 💻 Technologies Used

- **Language:** C
- **Concept:** Dynamic Programming
- **Technique:** Digit DP
- **Approach:** Bottom-Up Tabulation

## 📥 Input Format

The program reads input from a file named `input.txt`.

Format:

```text
L R S
```

Example:

```text
1 30 5
```

## 📤 Sample Output

```text
Count: 3
```

Another example:

**Input:**
```text
10 50 4
```

**Output:**
```text
Count: 4
```

## 🚀 How to Run

### 1. Clone the repository

```bash
git clone YOUR_GITHUB_REPOSITORY_LINK
```

### 2. Navigate to the project directory

```bash
cd Digit-DP
```

### 3. Compile the program

```bash
gcc -Wall -Wextra -std=c11 main.c -o dp
```

### 4. Run the program

Make sure `input.txt` is in the same directory.

```bash
./dp
```

## 📊 Complexity Analysis

Let `D` be the number of digits in the upper limit and `S` be the target digit sum.

| Complexity | Result |
|---|---|
| Time | O(D × S) |
| Space | O(D × S) |

## 🔍 Tabulation vs Memoization

| Criteria | Tabulation | Memoization |
|---|---|---|
| Approach | Bottom-Up | Top-Down |
| Execution | Iterative | Recursive |
| State Evaluation | Iterative state calculation | Calculates states when needed |
| Time Complexity | O(D × S) | O(D × S) |
| Space Complexity | O(D × S) | O(D × S) plus recursion stack |

**Note:** This project implements Tabulation. Memoization is discussed theoretically as required by the lab assignment.

## 📁 Project Structure

```text
Digit-DP/
│
├── main.c
├── input.txt
└── README.md
```

## 🎓 Course Information

- **Course:** CSE 208 – Algorithm Lab
- **Experiment:** Lab Report 03
- **Topic:** Dynamic Programming
- **Department:** Computer Science and Engineering
- **Institution:** Green University of Bangladesh

## 👨‍💻 Author

**Md. Imran Hossen**

GitHub: [ihkabbo](https://github.com/ihkabbo)

---

*Developed as part of the CSE 208 Algorithm Lab assignment.*

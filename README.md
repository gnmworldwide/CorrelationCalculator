# Correlation Calculator (C++)

This project calculates the Pearson correlation coefficient between two sets of asset prices. Correlation is a key metric in quantitative finance for identifying relationships between assets.

---

## What It Does

- Simulates two asset price series (as vectors)
- Calculates:
  - Mean of each series
  - Standard deviation of each series
  - Covariance between the series
  - Pearson correlation coefficient

---

## Quant Concepts Demonstrated

- Pearson correlation
- Covariance and standard deviation
- Statistical relationships between assets

---

## How to Run

Make sure you have a C++ compiler installed (like `g++`), then run:

```bash
g++ main.cpp -o correlation
./correlation
```

---

## Sample Output

```
Correlation between Asset A and Asset B: 0.9968
```

---

## Possible Extensions

- Use real market data from CSV files
- Calculate rolling correlation over time
- Visualize relationships between multiple assets

---

## Built With

- C++
- STL: `vector`, `cmath`, `iostream`, `iomanip`

---

## Project Type

- Quant Micro-Project #5
- Statistical Relationship Explorer

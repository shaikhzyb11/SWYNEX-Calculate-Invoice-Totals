# SWYNEX Technologies
## Task 1: Calculate Invoice Totals

### 1. Project Description
This project is a simple Invoice Billing System developed using C programming.

It reads item details from a CSV file, calculates item-wise totals, and displays the final invoice amount.

### 2. Technologies Used
- C Programming
- GCC Compiler
- Visual Studio Code
- CSV File

### 3. Project Structure
- `src/` – Contains the C source code.
- `data/` – Contains the input CSV file.
- `output/` – Contains the sample program output.
- `tests/` – Contains validation results.
- tests/` – Contains validation results and test evidence screenshots

### 4. Input File
File: `data/practice-data.csv`

The input file contains 24 synthetic sample item records created for testing purposes.

### 5. Features
- Reads item details from a CSV file.
- Calculates item-wise totals.
- Calculates the final invoice total.
- Checks available stock.
- Displays warnings when quantity exceeds stock.
- Displays an error if the CSV file is missing.

### 6. How to Compile and Run

**Compile:**
```bash
gcc src/main.c -o invoice.exe
```

**Run:**
```bash
.\invoice.exe
```

### 7. Sample Results
- Total Records: 24
- Final Invoice Total: 38710 minor currency units
- Assumed equivalent: ₹387.10
- Stock Warnings: 7

**Note:** The unit price is treated as paise for this sample data.

### 8. Testing
The program was tested using these cases:

- T01 – Normal Input
- T02 – Missing CSV File
- T03 – Quantity Exceeds Available Stock

### 9. Limitations
- The program reads data from a CSV file.
- It does not update inventory stock.
- Tax and discount calculations are not included.

### 10. Conclusion
This project demonstrates basic file handling, calculations, and stock validation using C programming.

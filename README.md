# Temperature Converter (C)

A menu-driven command-line program written in C that converts temperatures between Celsius and Fahrenheit with input validation.

## Features

- Converts Celsius to Fahrenheit (`(C * 9 / 5) + 32`)
- Converts Fahrenheit to Celsius (`(F - 32) * 5 / 9`)
- Uses floating-point literals (`9.0f / 5.0f` and `5.0f / 9.0f`) to avoid integer division truncation
- Loops continuously until the user selects Exit (`3`)
- Validates both menu choices and temperature inputs, clearing leftover characters and handling `EOF` safely via `clear_input_buffer`
- Initializes `choice`, `input_temp`, and `converted_temp` to prevent undefined behavior on invalid first input

## Requirements

- A C compiler such as `gcc` (MinGW on Windows, or GCC/Clang on Linux and macOS)

## Build and Run

Save the source code as `temp_converter.c`, then compile and run it from a terminal:

```bash
gcc -Wall -Wextra -std=c11 temp_converter.c -o temp_converter
./temp_converter
```

On Windows (Command Prompt or PowerShell):

```powershell
gcc -Wall -Wextra -std=c11 temp_converter.c -o temp_converter.exe
.\temp_converter.exe
```

## Usage

```text
--- Temperature Converter ---
1. Celsius to Fahrenheit
2. Fahrenheit to Celsius
3. Exit
Enter choice: 1
Enter temperature in Celsius: 100
Result: 100.00 C = 212.00 F
```

## Code Structure

| Function | Purpose |
| --- | --- |
| `main(void)` | Runs the menu loop, reads and validates user input, and prints results formatted to two decimal places |
| `print_menu(void)` | Displays the menu options and choice prompt |
| `clear_input_buffer(void)` | Discards remaining characters on the current line until `\n` or `EOF` |
| `celsius_to_fahrenheit(float c)` | Converts a Celsius value to Fahrenheit |
| `fahrenheit_to_celsius(float f)` | Converts a Fahrenheit value to Celsius |

# vigenere-cipher-cis7
# Vigenère Cipher Encryption and Decryption

## Course
CIS 7 – Discrete Structures

## Project Case
Case #3 – Vigenère Cipher

## Team Name
MSS

## Author
Mahboob Shah Stanikzai

## Date Published
December 2025

## Project Description
This project demonstrates the implementation of the Vigenère Cipher using C++. 
The program applies discrete structures concepts such as modular arithmetic,
sequences, and algebraic transformations to encrypt and decrypt alphabetic messages.

## Programming Approach
The program converts alphabetic characters (A–Z) into numerical values (0–25).
Encryption is performed using the formula:

Ei = (Pi + Ki) mod 26

Decryption is performed using the formula:

Di = (Ei - Ki + 26) mod 26

The keyword is repeated until it matches the length of the plaintext.

## How to Run the Program
1. Compile the program using a C++ compiler:
   g++ vigenere_cipher.cpp -o vigenere
2. Run the executable:
   ./vigenere
3. Enter plaintext and keyword using UPPERCASE letters only.

## Limitations
- Accepts uppercase letters only
- Does not support spaces or punctuation
- Console-based program

## License
Educational use only

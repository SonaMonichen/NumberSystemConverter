#include <stdio.h>
#include<math.h>
#include <string.h>
#include <ctype.h>

// Function to validate binary input
int isValidBinary(const char binary[]) {
    for (int i = 0; binary[i] != '\0'; i++) {
        if (binary[i] != '0' && binary[i] != '1') {
            return 0; // Invalid character found
        }
    }
    return 1; // Valid binary input
}

// Function to validate octal input
int isValidOctal(const char octal[]) {
    for (int i = 0; octal[i] != '\0'; i++) {
        if (octal[i] < '0' || octal[i] > '7') {
            return 0; // Invalid character found
        }
    }
    return 1; // Valid octal input
}

// Function to validate hexadecimal input
int isValidHexadecimal(const char hex[]) {
    for (int i = 0; hex[i] != '\0'; i++) {
        if (!((hex[i] >= '0' && hex[i] <= '9') || (hex[i] >= 'A' && hex[i] <= 'F') || (hex[i] >= 'a' && hex[i] <= 'f'))) {
            return 0; // Invalid character found
        }
    }
    return 1; // Valid hexadecimal input
}

// Function to convert decimal to binary
void decimalToBinary(int num) {
    int binary[32], i = 0;
    if (num == 0) {
        printf("Binary: 0\n");
        return;
    }
    while (num > 0) {
        binary[i++] = num % 2;
        num /= 2;
    }
    printf("Binary: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", binary[j]);
    }
    printf("\n");
}

// Function to convert decimal to octal
void decimalToOctal(int num) {
    int octal[32], i = 0;
    if (num == 0) {
        printf("Octal: 0\n");
        return;
    }
    while (num > 0) {
        octal[i++] = num % 8;
        num /= 8;
    }
    printf("Octal: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%d", octal[j]);
    }
    printf("\n");
}

// Function to convert decimal to hexadecimal
void decimalToHexadecimal(int num) {
    char hex[32];
    int i = 0;
    if (num == 0) {
        printf("Hexadecimal: 0\n");
        return;
    }
    while (num > 0) {
        int temp = num % 16;
        hex[i++] = temp < 10 ? temp + '0' : temp - 10 + 'A';
        num /= 16;
    }
    printf("Hexadecimal: ");
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", hex[j]);
    }
    printf("\n");
}

void binaryToDecimal(const char binary[]) {
    if (!isValidBinary(binary)) {
        printf("Invalid Binary Input\n");
        return;
    }

    int decimal = 0;
    int len = strlen(binary);

    // Convert binary to decimal by multiplying each digit by 2^position (from right)
    for (int i = 0; i < len; i++) {
        int power = len - 1 - i; // The power for the current digit (starting from 0)
        int bitValue = binary[i] - '0'; // Convert char '0' or '1' to integer 0 or 1
        decimal += bitValue * pow(2, power); // Multiply by 2^power and add to decimal
    }

    printf("Decimal: %d\n", decimal);
}
// Function to convert binary to octal
void binaryToOctal(char binary[]) {
    if (!isValidBinary(binary)) {
        printf("Invalid Binary Input\n");
        return;
    }
    int decimal = 0, len = strlen(binary);
    for (int i = 0; i < len; i++) {
        decimal = decimal * 2 + (binary[i] - '0');
    }
    decimalToOctal(decimal);
}

// Function to convert binary to hexadecimal
void binaryToHexadecimal(char binary[]) {
    if (!isValidBinary(binary)) {
        printf("Invalid Binary Input\n");
        return;
    }
    int decimal = 0, len = strlen(binary);
    for (int i = 0; i < len; i++) {
        decimal = decimal * 2 + (binary[i] - '0');
    }
    decimalToHexadecimal(decimal);
}

// Function to convert octal to decimal
void octalToDecimal(char octal[]) {
    if (!isValidOctal(octal)) {
        printf("Invalid Octal Input\n");
        return;
    }
    int decimal = 0, len = strlen(octal);
    for (int i = 0; i < len; i++) {
        decimal = decimal * 8 + (octal[i] - '0');
    }
    printf("Decimal: %d\n", decimal);
}

// Function to convert octal to binary
void octalToBinary(char octal[]) {
    if (!isValidOctal(octal)) {
        printf("Invalid Octal Input\n");
        return;
    }
    int decimal = 0, len = strlen(octal);
    for (int i = 0; i < len; i++) {
        decimal = decimal * 8 + (octal[i] - '0');
    }
    decimalToBinary(decimal);
}

// Function to convert octal to hexadecimal
void octalToHexadecimal(char octal[]) {
    if (!isValidOctal(octal)) {
        printf("Invalid Octal Input\n");
        return;
    }
    int decimal = 0, len = strlen(octal);
    for (int i = 0; i < len; i++) {
        decimal = decimal * 8 + (octal[i] - '0');
    }
    decimalToHexadecimal(decimal);
}

// Function to convert hexadecimal to decimal
void hexadecimalToDecimal(char hex[]) {
    if (!isValidHexadecimal(hex)) {
        printf("Invalid Hexadecimal Input\n");
        return;
    }
    int decimal = 0, len = strlen(hex);
    for (int i = 0; i < len; i++) {
        int value = (hex[i] >= '0' && hex[i] <= '9') ? hex[i] - '0' : toupper(hex[i]) - 'A' + 10;
        decimal = decimal * 16 + value;
    }
    printf("Decimal: %d\n", decimal);
}

// Function to convert hexadecimal to binary
void hexadecimalToBinary(char hex[]) {
    if (!isValidHexadecimal(hex)) {
        printf("Invalid Hexadecimal Input\n");
        return;
    }
    int decimal = 0, len = strlen(hex);
    for (int i = 0; i < len; i++) {
        int value = (hex[i] >= '0' && hex[i] <= '9') ? hex[i] - '0' : toupper(hex[i]) - 'A' + 10;
        decimal = decimal * 16 + value;
    }
    decimalToBinary(decimal);
}

// Function to convert hexadecimal to octal
void hexadecimalToOctal(char hex[]) {
    if (!isValidHexadecimal(hex)) {
        printf("Invalid Hexadecimal Input\n");
        return;
    }
    int decimal = 0, len = strlen(hex);
    for (int i = 0; i < len; i++) {
        int value = (hex[i] >= '0' && hex[i] <= '9') ? hex[i] - '0' : toupper(hex[i]) - 'A' + 10;
        decimal = decimal * 16 + value;
    }
    decimalToOctal(decimal);
}

// Main function
int main() {
    int choice, num;
    char str[32], repeat;

    do {
        printf("\nMenu-Driven Number System Conversion Program\n");
        printf("1. Decimal to Binary\n");
        printf("2. Decimal to Octal\n");
        printf("3. Decimal to Hexadecimal\n");
        printf("4. Binary to Decimal\n");
        printf("5. Binary to Octal\n");
        printf("6. Binary to Hexadecimal\n");
        printf("7. Octal to Decimal\n");
        printf("8. Octal to Binary\n");
        printf("9. Octal to Hexadecimal\n");
        printf("10. Hexadecimal to Decimal\n");
        printf("11. Hexadecimal to Binary\n");
        printf("12. Hexadecimal to Octal\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a Decimal Number: ");
                scanf("%d", &num);
                decimalToBinary(num);
                break;
            case 2:
                printf("Enter a Decimal Number: ");
                scanf("%d", &num);
                decimalToOctal(num);
                break;
            case 3:
                printf("Enter a Decimal Number: ");
                scanf("%d", &num);
                decimalToHexadecimal(num);
                break;
            case 4:
                printf("Enter a Binary Number: ");
                scanf("%s", str);
                binaryToDecimal(str);
                break;
            case 5:
                printf("Enter a Binary Number: ");
                scanf("%s", str);
                binaryToOctal(str);
                break;
            case 6:
                printf("Enter a Binary Number: ");
                scanf("%s", str);
                binaryToHexadecimal(str);
                break;
            case 7:
                printf("Enter an Octal Number: ");
                scanf("%s", str);
                octalToDecimal(str);
                break;
            case 8:
                printf("Enter an Octal Number: ");
                scanf("%s", str);
                octalToBinary(str);
                break;
            case 9:
                printf("Enter an Octal Number: ");
                scanf("%s", str);
                octalToHexadecimal(str);
                break;
            case 10:
                printf("Enter a Hexadecimal Number: ");
                scanf("%s", str);
                hexadecimalToDecimal(str);
                break;
            case 11:
                printf("Enter a Hexadecimal Number: ");
                scanf("%s", str);
                hexadecimalToBinary(str);
                break;
            case 12:
                printf("Enter a Hexadecimal Number: ");
                scanf("%s", str);
                hexadecimalToOctal(str);
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }

        printf("\nDo you wish to convert again? (y/n): ");
        scanf(" %c", &repeat); // Note the space before %c to handle newline characters
    } while (repeat == 'y' || repeat == 'Y');

    printf("\nThank you for using the program. Goodbye!\n");
    return 0;
}
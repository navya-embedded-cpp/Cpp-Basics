/*
===========================================================
            C++ DATA TYPES DEMONSTRATION
===========================================================

Topics Covered
--------------
1. Basic Data Types
2. Memory Size of Data Types
3. Range of Data Types
4. Signed vs Unsigned
5. Integer Overflow
6. Type Conversion
7. Character Data Type
8. Boolean Data Type

Author : Navya
===========================================================
*/

#include <iostream>
#include <limits>

using namespace std;

// Function Declarations
void basicDataTypes();
void memorySize();
void dataTypeRange();
void signedUnsignedDemo();
void integerOverflow();
void typeConversion();
void charDemo();
void boolDemo();

int main()
{
    cout << "==================================================\n";
    cout << "        C++ DATA TYPES DEMONSTRATION\n";
    cout << "==================================================\n";

    basicDataTypes();
    memorySize();
    dataTypeRange();
    signedUnsignedDemo();
    integerOverflow();
    typeConversion();
    charDemo();
    boolDemo();

    return 0;
}

/*=========================================================
    1. BASIC DATA TYPES
=========================================================*/
void basicDataTypes()
{
    cout << "\n========== 1. BASIC DATA TYPES ==========\n";

    int age = 25;
    float temperature = 36.5f;
    double pi = 3.141592653589793;
    char grade = 'A';
    bool isPlaced = true;

    cout << "Integer (Age)        : " << age << endl;
    cout << "Float (Temperature)  : " << temperature << endl;
    cout << "Double (PI)          : " << pi << endl;
    cout << "Character (Grade)    : " << grade << endl;
    cout << "Boolean (Placed)     : " << isPlaced << endl;
}

/*=========================================================
    2. MEMORY SIZE
=========================================================*/
void memorySize()
{
    cout << "\n========== 2. MEMORY SIZE ==========\n";

    cout << "char      : " << sizeof(char) << " byte(s)\n";
    cout << "bool      : " << sizeof(bool) << " byte(s)\n";
    cout << "short     : " << sizeof(short) << " byte(s)\n";
    cout << "int       : " << sizeof(int) << " byte(s)\n";
    cout << "long      : " << sizeof(long) << " byte(s)\n";
    cout << "long long : " << sizeof(long long) << " byte(s)\n";
    cout << "float     : " << sizeof(float) << " byte(s)\n";
    cout << "double    : " << sizeof(double) << " byte(s)\n";
    cout << "long double : " << sizeof(long double) << " byte(s)\n";
}

/*=========================================================
    3. DATA TYPE RANGE
=========================================================*/
void dataTypeRange()
{
    cout << "\n========== 3. DATA TYPE RANGE ==========\n";

    cout << "int\n";
    cout << "Minimum : " << numeric_limits<int>::min() << endl;
    cout << "Maximum : " << numeric_limits<int>::max() << endl;

    cout << "\nshort\n";
    cout << "Minimum : " << numeric_limits<short>::min() << endl;
    cout << "Maximum : " << numeric_limits<short>::max() << endl;

    cout << "\nlong\n";
    cout << "Minimum : " << numeric_limits<long>::min() << endl;
    cout << "Maximum : " << numeric_limits<long>::max() << endl;

    cout << "\nfloat\n";
    cout << "Minimum : " << numeric_limits<float>::lowest() << endl;
    cout << "Maximum : " << numeric_limits<float>::max() << endl;

    cout << "\ndouble\n";
    cout << "Minimum : " << numeric_limits<double>::lowest() << endl;
    cout << "Maximum : " << numeric_limits<double>::max() << endl;
}

/*=========================================================
    4. SIGNED VS UNSIGNED
=========================================================*/
void signedUnsignedDemo()
{
    cout << "\n========== 4. SIGNED VS UNSIGNED ==========\n";

    signed int a = -50;
    unsigned int b = 50;

    cout << "Signed Integer   : " << a << endl;
    cout << "Unsigned Integer : " << b << endl;

    cout << "\nMaximum Unsigned Int = ";
    cout << numeric_limits<unsigned int>::max() << endl;
}

/*=========================================================
    5. INTEGER OVERFLOW
=========================================================*/
void integerOverflow()
{
    cout << "\n========== 5. INTEGER OVERFLOW ==========\n";

    int maxValue = numeric_limits<int>::max();

    cout << "Maximum Integer = " << maxValue << endl;

    maxValue++;

    cout << "After Overflow  = " << maxValue << endl;

    cout << "\nExplanation:\n";
    cout << "When maximum integer exceeds its limit,\n";
    cout << "it wraps around to the minimum integer value.\n";
}

/*=========================================================
    6. TYPE CONVERSION
=========================================================*/
void typeConversion()
{
    cout << "\n========== 6. TYPE CONVERSION ==========\n";

    // Implicit Conversion
    int num = 10;
    double result = num;

    cout << "Implicit Conversion\n";
    cout << "Integer : " << num << endl;
    cout << "Double  : " << result << endl;

    // Explicit Conversion
    double pi = 3.99;
    int integerValue = (int)pi;

    cout << "\nExplicit Conversion\n";
    cout << "Double : " << pi << endl;
    cout << "Integer: " << integerValue << endl;

    // Division Example
    int a = 10;
    int b = 3;

    cout << "\nInteger Division : " << a / b << endl;
    cout << "Floating Division: " << (float)a / b << endl;
}

/*=========================================================
    7. CHARACTER DATA TYPE
=========================================================*/
void charDemo()
{
    cout << "\n========== 7. CHARACTER DATA TYPE ==========\n";

    char letter = 'A';

    cout << "Character : " << letter << endl;
    cout << "ASCII Code: " << (int)letter << endl;

    letter = 'a';

    cout << "\nCharacter : " << letter << endl;
    cout << "ASCII Code: " << (int)letter << endl;

    char digit = '7';

    cout << "\nDigit Character : " << digit << endl;
    cout << "ASCII Code      : " << (int)digit << endl;
}

/*=========================================================
    8. BOOLEAN DATA TYPE
=========================================================*/
void boolDemo()
{
    cout << "\n========== 8. BOOLEAN DATA TYPE ==========\n";

    bool isStudent = true;
    bool isWorking = false;

    cout << "isStudent : " << isStudent << endl;
    cout << "isWorking : " << isWorking << endl;

    cout << "\nUsing bool in condition:\n";

    if (isStudent)
    {
        cout << "Student discount is applicable.\n";
    }

    if (!isWorking)
    {
        cout << "Currently not working.\n";
    }
}

//-----Data Types in C++-----
#include <iostream>
using namespace std;

int main(){ 
     int a=10,b=35; 
    cout<<"Value of a : "<<a<<" Address of a : "<<&a <<endl;
    cout<<"Value of b : "<<b<<" Address of b : "<<&b <<endl;

    // Basic data types 
    int var=10;                             // integer data type -> store whole numbers.
    cout << var << endl;        
        
    float var1=10.5f;                       // float data type -> store decimal numbers and can store values approximately from 1.2e-38 to 3.4e+38.
    cout << var1 << endl;        
        
    double var2=10.5;                       // double data type -> store decimal numbers with higher precision and can store values approximately from 1.7e-308 to 1.7e+308.
    cout << var2 << endl;        
        
        
    char var3='A';                          // char data type -> store single character,enclosed in single quotes.
    cout << var3 << endl;        
        
    bool var4=true;                         // bool data type -> store true(1) or false(0).
    cout << var4 << endl;      
    
    void display() {                        // void data type -> represents the absence of a value or return type for functions.
    cout << "Hello";
}
        
        
    // Derived Data types :        
    int arr[5]={1,2,3,4,5};                 // array data type -> store multiple values of same data type in contiguous memory locations.
    cout << arr[0] << endl;        
        
    int *ptr=&var;                          // pointer data type -> stores the memory address of another variable. (*ptr -> store an address)  
    cout << ptr << endl;                    // *ptr -  value at the address of  & -- Address of 
    cout << *ptr << endl; 

    int & ref = var;                        // reference data type -> an alias for another variable. (ref is a reference to var)
    cout << ref << endl;                    // alias means another name for the same variable.   
    
    
    int add(int a, int b) {                 //   Functions also represent a derived type because they have a specific return type and parameter types.
    return a + b;
}


    // User-defined Data types :  User-defined data types allow programmers to create their own data structures.

    struct Student {                         // A structure groups related variables under one name.
      string name;                           // public by default 
      int age;
};


    class Student {                          // A class combines data and functions into a single unit.
    public:                                  // private by default 
       string name;      
       int age;
};


    union Data {                             // A union allows multiple members to share the same memory location.
    int i;                                   
    float f;                                     
                                         /*           +----------------+
                                            age  --->|                |
                                            salary-->|                |
                                            grade --->|                |
                                                    +----------------+
                                           //Only one value can be stored correctly at a time.
                                             */
};


 
     typedef int Number;
     Number x = 10;
     cout << x << endl;                        // typedef allows you to create an alias for a data type. (Number is an alias for int)


     using Number = int;
     Number y = 20;
     cout << y << endl;                        // using declaration allows you to create an alias for a data type. (Number is an alias for int)





    return 0;         
}
















/*  

-> Data types determine the memory allocation, range of values, and operations supported by a variable.
Data types in C++ can be broadly classified into three categories:
a) Basic Data Types : int,float,double,char,bool,void 
b) Derived Data Types : array, pointer, reference, function
c) User-defined Data Types : class, structure, union, enum, typedef


-> Derived data types are formed using fundamental data types.



->   Data Type	Typical Size  (1 byte = 8 bits)
        char	1 byte
        bool	1 byte
        int	    4 bytes
        float	4 bytes
        double	8 bytes



->  Data Type Modifiers
C++ provides modifiers that alter the range or representation of existing data types.

short     // Use less memory than a normal int.
long      
signed     // This type can store both positive and negative numbers.
unsigned    // Only store zero and positive numbers.

short int a;  // Modified data type 
long int b;
unsigned int c;
long long int d;

eg :
 long population = 9000000;
 long long population = 9000000000000;

*/
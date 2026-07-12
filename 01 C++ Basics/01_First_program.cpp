//------First Program ------
#include <iostream>    // Header File  
using namespace std;   // namespace declaration 
 
int main(){            // Execution begins at main function
    cout<<"Hello World"<<endl;

    return 0;          // Program executed successfully
} 





/* ---- Info ------

-> #include is a preprocessor directive.
Before compilation starts, the preprocessor copies the contents of the header file into your program. (eg : cout ,cin )

->  iostream is a header file that contains the definitions of input/output stream objects like cout, cin, etc.

-> namespace :
Suppose two libraries both contain a function named print()
Library A : print()
Library B : print()
Now the compiler gets confused. Which one should it call?

Namespaces solve this.

10. Example
namespace A {
    void print() {
        cout << "A";
    }
}

namespace B {
    void print() {
        cout << "B";
    }
}

Now you can write

A::print();

or

B::print();

There is no confusion.

--------------------------------------------
1. C++ developed  by Bjarne Stroustrup 
2.  It is widely used for developing high-performance applications, system software, games, and embedded systems.
3. Supports both procedural and object-oriented programming paradigms

-------------------------------------------------
Procedural Programming (POP): It is a top-down approach where the program is divided into series of functions or procedures that each perform specific tasks.
Object-Oriented Programming (OOP):  It is a bottom-up approach where the program is divided into objects(data+functions) which represent real-world entities and their interactions.
                        
POP : Less secure, less reusable, less maintainable, less scalable, less flexible  (because function dependency is there (any function change the data) (func+loacl data))
OOP: More secure, more reusable, more maintainable, more scalable, more flexible (because data is hidden and functions are used to access the data) (class+object+data hiding+encapsulation+inheritance+polymorphism)(object(data+functions))


-> Single line comment :  // comment
-> Multi line comment :  /*...*/comment
*/  
#include "lib.h"
#include "Student.h"

int main() {
    // Example of the full constructor, no keyboard input needed:
    // Student A("Name", "Surname", {6,7,8,9,6,7,8,9}, 10);

    vector<Student> Group;

    while (true) {
        Student A;      // empty student
        cin >> A;       // fill it in via operator>>

        Student B(A);   // copy constructor: B is a separate copy of A

        cout << B;              // print it via operator<<
        Group.push_back(B);     // store another copy of B in the group
        B.clear();               // empty B now that its data is saved (it's about to
                                  // go out of scope anyway, but this shows clear() works)

        cout << "want to input another Student? y/n ";
        char answ; cin >> answ;
        if (answ == 'n' || answ == 'N') break;
    }

    for (Student B : Group) cout << B;

    return 0;
}

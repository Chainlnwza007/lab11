// cout << "Press Enter 3 times to reveal your future.";
// cout << "You will get A in this 261102.";
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    string grade[] = {"A", "B+", "B", "C+", "C", "D+", "D", "F", "W"};
    srand(time(0));

    cout << "Press Enter 3 times to reveal your future." << "\n";

    string line;
    for (int i = 0; i < 3; i++) {
        getline(cin, line);
    }

    cout << "You will get " << grade[rand() % 9] << " in this 261102." << "\n";
    return 0;
}
// Muhammad Muaz
// Roll No. 22
// Registration No. 2026-uam-5622
// BS Data Science (1st Semester)
// CS-303 Programming Fundamentals
// Lab 6 - Task 2: Tower of Hanoi

#include <iostream>
using namespace std;

int moves = 0;

void hanoi(int n, char from, char to, char helper) {
    if (n == 1) {
        cout << "Move disk 1 from " << from << " to " << to << endl;
        moves++;
        return;
    }
    hanoi(n - 1, from, helper, to);
    cout << "Move disk " << n << " from " << from << " to " << to << endl;
    moves++;
    hanoi(n - 1, helper, to, from);
}

int main() {
    int n;
    cout << "Enter number of disks: ";
    cin >> n;
    hanoi(n, 'A', 'C', 'B');
    cout << "Total moves = " << moves << endl;
    return 0;
}

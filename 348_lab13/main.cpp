#include <iostream>
#include <vector>
using namespace std;

// Buggy function provided in the lab
bool failllecture_buggy(const vector<int>& a) {
    int absent_count = 0;
    for (int i = 1; i < a.size(); ++i) {   // BUG: starts at index 1
        absent_count += (a[i] == 0);
    }
    return absent_count >= 3;
}

// Correct function
bool failllecture_correct(const vector<int>& a) {
    int absent_count = 0;
    for (int i = 0; i < a.size(); ++i) {
        absent_count += (a[i] == 0);
    }
    return absent_count >= 3;
}

// Helper to print outputs
void test_case(const vector<int>& a) {
    cout << "Test case: ";
    for (int x : a) cout << x << " ";
    cout << "\n";

    cout << "Expected (correct function): " 
         << (failllecture_correct(a) ? "true" : "false") << "\n";

    cout << "Actual   (buggy function):   " 
         << (failllecture_buggy(a) ? "true" : "false") << "\n\n";
}

int main() {
    // Q3: Executes the fault but no error state
    test_case({1,0,0,1,1,1,1,1,1,1});

    // Q4: Error state but no failure
    test_case({0,0,0,0,1,1,1,1,1,1});

    // Q5: Failure
    test_case({0,1,0,0,1,1,1,1,1,1});

    return 0;
}

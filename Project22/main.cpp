#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main() {
    srand(time(0));

    char symbols[5] = { '@', '#', '$', '%', '&' };

    char d1, d2, d3;
    char enter;

    cout << "ONE-ARMED BANDIT GAME\n";
    cout << "Press Enter to spin\n";
    cin.get();

    d1 = symbols[rand() % 5];
    d2 = symbols[rand() % 5];
    d3 = symbols[rand() % 5];

    cout << "\nResult:\n";
    cout << "[" << d1 << "] [" << d2 << "] [" << d3 << "]\n";

    if (d1 == d2 && d2 == d3) {
        cout << "JACKPOT! You win 100 coins!\n";
    }
    else if (d1 == d2 || d1 == d3 || d2 == d3) {
        cout << "You win 20 coins!\n";
    }
    else {
        cout << "No win. Try again.\n";
    }

    return 0;
}

#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream file("input.txt");
    if (!file) {
        cout << "File not found!\n";
        return 0;
    }

    char c;
    char token[50];
    int k = 0;
    bool hasDot = false;

    while (file.get(c)) {

        if (c=='{'||c=='}'||c=='('||c==')'||c=='['||c==']'||
            c==';'||c==','||c=='+'||c=='-'||c=='*'||c=='/'||c=='=')
        {
            cout << "DELIMITER: " << c << endl;
        }

        if (isdigit(c) || c == '.') {
            if (c == '.') hasDot = true;
            token[k++] = c;
        }
        else {
            if (k > 0) {
                token[k] = '\0';

                if (hasDot)
                    cout << "REAL NUMBER: " << token << endl;
                else
                    cout << "INTEGER: " << token << endl;

                k = 0;
                hasDot = false;
            }
        }
    }

    return 0;
}

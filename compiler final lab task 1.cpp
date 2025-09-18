#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream infile("input.txt");
    string input;

    if (!infile.is_open()) {
        cout << "Error: input.txt file not found!" << endl;
        return 1;
    }

    while (getline(infile, input)) {

        while (!input.empty() && isspace(input.front())) input.erase(input.begin());
        while (!input.empty() && isspace(input.back())) input.pop_back();

        cout << "Statement: " << input << endl;

        if (input == "int sum();" || input == "int sum ();" || input == "int sum( );") {
            cout << "Result: Correct declaration" << endl;
        }
        else if (input == "int sum(){}" || input == "int sum (){}" || input == "int sum( ) { }") {
            cout << "Result: Correct definition" << endl;
        }
        else if (input.rfind("int sum(", 0) == 0 && input.back() == ';') {

            cout << "Result: Correct declaration" << endl;
        }
        else if (input.rfind("int sum(", 0) == 0 && input.find("{") != string::npos) {
            cout << "Result: Incorrect definition" << endl;
        }
        else {
            cout << "Result: Invalid statement" << endl;
        }

        cout << "-------------------------" << endl;
    }

    infile.close();
    return 0;
}

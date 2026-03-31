#include <iostream>
#include <stack>
#include <sstream> // Ø¨Ø±Ø§ÛŒ Ù¾Ø±Ø¯Ø§Ø²Ø´ Ø±Ø´ØªÙ‡
using namespace std;

int main() {
    stack<int> s; // Stack Ø¨Ø±Ø§ÛŒ Ù†Ú¯Ù‡Ø¯Ø§Ø±ÛŒ Ø§Ø¹Ø¯Ø§Ø¯
    string input;

    cout << "Enter a postfix expression (e.g., 3 4 + 2 *): ";
    getline(cin, input); // Ú¯Ø±ÙØªÙ† ÙˆØ±ÙˆØ¯ÛŒ Ú©Ø§Ù…Ù„ Ø±Ø´ØªÙ‡

    stringstream ss(input);
    string token;

    while (ss >> token) { // Ø®ÙˆØ§Ù†Ø¯Ù† Ù‡Ø± Ú©Ù„Ù…Ù‡ ÛŒØ§ Ø¹Ø¯Ø¯
        if(token == "+" || token == "-" || token == "*" || token == "/") {
            if(s.size() < 2) {
                cout << "Error: not enough operands!" << endl;
                return 1;
            }
            int b = s.top(); s.pop();
            int a = s.top(); s.pop();

            if(token == "+") s.push(a + b);
            else if(token == "-") s.push(a - b);
            else if(token == "*") s.push(a * b);
            else if(token == "/") {
                if(b == 0) {
                    cout << "Error: Division by zero!" << endl;
                    return 1;
                }
                s.push(a / b);
            }
        }
        else {
            // ØªØ¨Ø¯ÛŒÙ„ Ø±Ø´ØªÙ‡ Ø¨Ù‡ Ø¹Ø¯Ø¯
            int num = stoi(token);
            s.push(num);
        }
    }

    if(s.size() != 1) {
        cout << "Error: invalid expression!" << endl;
        return 1;
    }

    cout << "Result: " << s.top() << endl;
    return 0;
}


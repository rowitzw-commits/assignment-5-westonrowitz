#include "calculator.hpp"
#include <iostream>
#include <sstream>
#include <string>

bool is_number(std::string str) {
    if (str.empty()) {
        return false;
    }
    int start = 0;
    if (str[0] == '-') {
        if (str.length() == 1) {
            return false;
        }
        start = 1;
    }
    int decimal_points = 0;
    for (int i = start; i < str.length(); i++) {
        if (str[i] == '.') {
            decimal_points++;
            if (decimal_points > 1) {
                return false;
            }
        } else if (str[i] < '0' || str[i] > '9') {
            return false;
        }
    }
    return true;
}
bool is_valid_expression(std::string expression) {
    std::stringstream ss(expression);
    std::string token;
    int token_index = 0;
    while (ss >> token) {
        if (token_index % 2 == 0) {
            if (!is_number(token)) {
                return false;
            }
        } else {
            if (token != "+" && token != "-" && token != "*" && token != "/") {
                return false;
            }
        }
        token_index++;
    }
    if (token_index > 0 && token_index % 2 != 0) {
        return true;
    }
    return false;
}
double compute_value(std::string expression) {
    std::stringstream ss(expression);
    std::string token;
    double result = 0.0;
    if (ss >> token) {
        result = std::stod(token);
    }
    std::string op;
    std::string next_num;
    while (ss >> op >> next_num) {
        double val = std::stod(next_num);
        if (op == "+") {
            result += val;
        } else if (op == "-") {
            result -= val;
        } else if (op == "*") {
            result *= val;
        } else if (op == "/") {
            if (val == 0.0) {
                result = 0.0;
            } else {
                result /= val;
            }
        }
    }
    return result;
}

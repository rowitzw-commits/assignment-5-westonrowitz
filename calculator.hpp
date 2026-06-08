#ifndef CALCULATOR_HPP
#define CALCULATOR_HPP
#include <string>

bool is_number(std::string str);
bool is_valid_expression(std::string expression);
double compute_value(std::string expression);
#endif

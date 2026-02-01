module;              // global module fragment begins
#include <vector>    // ALL includes must go here
export module math;  // module interface

export std::vector<int> GetPrimeNumber(int quantity = 1);
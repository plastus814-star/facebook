#include <vector>

std::vector<int> countPositivesSumNegatives(std::vector<int> input)
{
  
    int positives = 0;
    int negativesSum = 0;

    if (input.empty()) {
        return {};
    }

    for (int num : input) {
        if (num > 0) {
            positives++;
        }
        else if (num < 0) {
            negativesSum += num;
        }
    }

    return {positives, negativesSum};
}

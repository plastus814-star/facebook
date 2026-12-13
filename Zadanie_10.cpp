#include <vector>

bool betterThanAverage(std::vector<int> classPoints, int yourPoints) {
   int sum = 0;

    for (int points : classPoints) {
        sum += points;
    }

    double average = (double)sum / classPoints.size();

    return yourPoints > average;
}

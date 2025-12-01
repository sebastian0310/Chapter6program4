/*Program File Name: Chapter6program4
Programmer: Sebastian Rollings
Date: November 2025
Requirements: A particular talent competition has five judges, each of whom awards a score between 0 and 10 to each performer. 
Fractional scores, such as 8.3, are allowed. A performer’s final score is determined by dropping the highest and lowest score received, 
then averaging the three remaining scores. Write a modular, procedural program that uses this method to calculate a contestant’s score.
*/

#include <iostream>
#include <vector>
#include <algorithm> 
using namespace std;

void getJudgeData(double& score) {
    std::cin >> score;
    while (score < 0.0 || score > 10.0) {
        std::cout << "Error.";
        std::cin >> score;
    }
}

void calcScore(const std::vector<double>& scores) {
    std::vector<double> sortScores = scores;
    std::sort(sortScores.begin(), sortScores.end());

    double sum = sortScores[1] + sortScores[2] + sortScores[3];
    double finalScore = sum / 3.0;

    std::cout << "The contestant's final score is: " << finalScore << std::endl;
}

int main() {
    std::vector<double> judgeScores(5);

    for (int i = 0; i < 5; ++i) {
        std::cout << "Enter score for Judge " << (i + 1) << ": ";
        getJudgeData(judgeScores[i]);
    }

    calcScore(judgeScores);

    return 0;
}

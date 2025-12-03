#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>

using namespace std;

// Compute mean of a vector
double mean(const vector<double>& data) {
    double sum = 0.0;
    for (double val : data) sum += val;
    return sum / data.size();
}

// Compute standard deviation
double stddev(const vector<double>& data, double avg) {
    double sumSq = 0.0;
    for (double val : data) sumSq += pow(val - avg, 2);
    return sqrt(sumSq / data.size());
}

// Compute covariance
double covariance(const vector<double>& x, const vector<double>& y, double meanX, double meanY) {
    double cov = 0.0;
    for (size_t i = 0; i < x.size(); ++i) {
        cov += (x[i] - meanX) * (y[i] - meanY);
    }
    return cov / x.size();
}

int main() {
    // Simulated data
    vector<double> assetA = { 100.0, 101.2, 102.5, 104.0, 103.5 };
    vector<double> assetB = { 99.5, 100.7, 101.8, 103.2, 102.9 };

    if (assetA.size() != assetB.size()) {
        cerr << "Error: vectors must be of same size." << endl;
        return 1;
    }

    double meanA = mean(assetA);
    double meanB = mean(assetB);

    double stdA = stddev(assetA, meanA);
    double stdB = stddev(assetB, meanB);

    double cov = covariance(assetA, assetB, meanA, meanB);
    double corr = cov / (stdA * stdB);

    cout << fixed << setprecision(4);
    cout << "Correlation between Asset A and Asset B: " << corr << endl;

    return 0;
}

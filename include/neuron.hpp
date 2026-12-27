#pragma once

#include <vector>
#include <cstddef>

class Neuron {
public:
    explicit Neuron(std::size_t num_inputs);

    float forward(const std::vector<float>& inputs) const;

private:
    std::vector<float> weights_;
    float bias_{0.0f};
};
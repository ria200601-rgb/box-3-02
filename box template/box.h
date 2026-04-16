#pragma once

template<typename T>
class Box
{
private:
    T money;

public:
    Box(T value)
    {
        this->money = value;
    }

    void set(T value)
    {
        this->money = value;
    }

    T get() const
    {
        return this->money;
    }
};
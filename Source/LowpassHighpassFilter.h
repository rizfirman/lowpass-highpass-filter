/*
  ==============================================================================

    LowpassHighpassFilter.h
    Created: 22 Mar 2026 8:39:32pm
    Author:  Rizki Firmansyah

  ==============================================================================
*/

#pragma once

#include <vector>
#include "JuceHeader.h"

class LowpassHighpassFilter {
    public:
        void setHighpass(bool highpass);
        void setCutoffFrequency(float cutoffFrequency);
        void setSamplingRate(float samplingRate);
        void processBlock(juce::AudioBuffer<float>&, juce::MidiBuffer&);
    
    private:
        bool highpass = false;
        float cutoffFrequency;
        float samplingRate;
        std::vector<float> dnBuffer;
    
};
    

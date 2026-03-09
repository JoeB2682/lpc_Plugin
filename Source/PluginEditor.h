/*
  ==============================================================================

    This file contains the basic framework code for a JUCE plugin editor.

  ==============================================================================
*/

#pragma once

#include <JuceHeader.h>
#include "PluginProcessor.h"

//==============================================================================
/**
*/
class Lpc_PluginAudioProcessorEditor  : public juce::AudioProcessorEditor
{
public:
    Lpc_PluginAudioProcessorEditor (Lpc_PluginAudioProcessor&);
    ~Lpc_PluginAudioProcessorEditor() override;

    //==============================================================================
    void paint (juce::Graphics&) override;
    void resized() override;

private:
    // This reference is provided as a quick way for your editor to
    // access the processor object that created it.
    Lpc_PluginAudioProcessor& audioProcessor;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR (Lpc_PluginAudioProcessorEditor)
};

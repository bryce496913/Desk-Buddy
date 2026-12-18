#pragma once

#include <Arduino.h>
#include "BehaviorEngine.h"

enum class FaceExpression : uint8_t {
  Normal,
  Happy,
  Curious,
  Daydreaming,
  Annoyed,
  Startled,
  Suspicious,
  Confused,
  SideGlance,
  Bored,
  SleepyDrift,
  SuspiciousGlance,
  ExcitedScanning,
  AnnoyedSquint,
  Petted,
  ContentBlink
};

void beginFaceRenderer();
void scheduleFaceBehavior(uint32_t now);
void startFaceReaction(uint32_t now, FaceExpression expression);
bool isFaceReactionFinished(uint32_t now);
void finishFaceReaction(uint32_t now);
void enterSleepFace(uint32_t now);
void wakeFace(uint32_t now);
// Mood tints the idle resting face; a change plays a short transition moment.
void setFaceMood(BuddyMood mood);
// Returns true when this call drew a frame.
bool updateFaceRenderer(uint32_t now, BuddyCoreState coreState, BuddyReaction reaction);

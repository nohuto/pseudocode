/*
 * XREFs of ??_EBackTracker@@UEAAPEAXI@Z @ 0x1800FAFA8
 * Callers:
 *     ??_EBackTracker@@WBA@EAAPEAXI@Z @ 0x18015E270 (--_EBackTracker@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1BackTracker@@UEAA@XZ @ 0x1800FAE9C (--1BackTracker@@UEAA@XZ.c)
 */

BackTracker *__fastcall BackTracker::`vector deleting destructor'(BackTracker *this, char a2)
{
  BackTracker::~BackTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

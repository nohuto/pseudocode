/*
 * XREFs of ??_EBackTracker@@UEAAPEAXI@Z @ 0x1800B13D4
 * Callers:
 *     ??_EBackTracker@@WBI@EAAPEAXI@Z @ 0x180314750 (--_EBackTracker@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1BackTracker@@UEAA@XZ @ 0x1800B140C (--1BackTracker@@UEAA@XZ.c)
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 */

BackTracker *__fastcall BackTracker::`vector deleting destructor'(BackTracker *this, char a2)
{
  BackTracker::~BackTracker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}

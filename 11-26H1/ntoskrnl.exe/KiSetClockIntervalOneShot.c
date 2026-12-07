/*
 * XREFs of KiSetClockIntervalOneShot
 * Callers:
 *     KiCheckForTimerExpiration
 * Callees:
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTimer
 *     PoTraceSystemTimerResolutionKernel
 */

char __fastcall KiSetClockIntervalOneShot(unsigned __int64 a1, ULONGLONG a2)
{
  int v4; // ecx

  KiClockOwnerOneShotRequest = a1;
  if ( KiClockTimerPerCpuTickScheduling )
  {
    KiSetClockTimer((__int64)KeGetCurrentPrcb(), a2, a1, 0, 2, 0, 1);
  }
  else
  {
    KiSetClockIntervalToMinimumRequested();
  }
  v4 = KeMinimumIncrement;
  if ( a1 > a2 + (unsigned int)KeMinimumIncrement )
  {
    v4 = ((int)a1 + KeMinimumIncrement - (int)a2 - 1) / (unsigned int)KeMinimumIncrement * KeMinimumIncrement;
  }
  return PoTraceSystemTimerResolutionKernel(v4, 1397707336, 1);
}

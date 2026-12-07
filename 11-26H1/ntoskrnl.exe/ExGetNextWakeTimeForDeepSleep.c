/*
 * XREFs of ExGetNextWakeTimeForDeepSleep
 * Callers:
 *     KiGetNextTimerExpirationDueTime
 * Callees:
 *     KeQueryTimerDueTime
 */

unsigned __int64 ExGetNextWakeTimeForDeepSleep()
{
  __int64 v0; // rdi
  unsigned __int64 v1; // rbx
  unsigned __int64 TimerDueTime; // rdx
  __int64 v3; // r8
  bool v4; // zf
  __int64 v5; // rcx

  v0 = ExpWakeTimerList;
  v1 = -1LL;
  TimerDueTime = -1LL;
  while ( (__int64 *)v0 != &ExpWakeTimerList )
  {
    v3 = v0;
    v4 = (*(_BYTE *)(v0 + 40) & 4) == 0;
    v5 = v0 - 264;
    v0 = *(_QWORD *)v0;
    if ( !v4 )
    {
      if ( *(_QWORD *)(v3 - 8) )
      {
        TimerDueTime = KeQueryTimerDueTime(v5);
      }
      if ( TimerDueTime && TimerDueTime < v1 )
      {
        v1 = TimerDueTime;
      }
    }
  }
  return v1;
}

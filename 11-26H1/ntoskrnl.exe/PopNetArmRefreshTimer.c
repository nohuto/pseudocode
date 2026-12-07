/*
 * XREFs of PopNetArmRefreshTimer
 * Callers:
 *     PopNetLowPowerEpochCallback
 *     PopNetRefreshTimerWorkerCallback
 * Callees:
 *     KeSetTimer2
 *     PopTraceNetRefreshTimerArmed
 */

void __fastcall PopNetArmRefreshTimer(__int64 a1, char a2)
{
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx

  v4 = -a1;
  if ( a2 )
  {
    v4 = a1;
  }
  KeSetTimer2((__int64)&PopNetRefreshTimer, v4, 0LL, 0LL);
  if ( a2 )
  {
    v5 = 0LL;
    if ( *(__int64 *)&SharedUserData.SystemTime.LowPart < a1 )
    {
      v5 = a1 - *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
  }
  else
  {
    v5 = a1;
  }
  PopTraceNetRefreshTimerArmed(v5);
}

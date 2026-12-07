/*
 * XREFs of PopDiagInterruptTimeToSystemTime
 * Callers:
 *     PopDiagTraceRtcWakeInfo
 *     PopTraceSystemIdleS0LowPowerDozeTimerArmed
 * Callees:
 *     <none>
 */

__int64 __fastcall PopDiagInterruptTimeToSystemTime(__int64 a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 result; // rax

  v2 = -a1;
  if ( a1 >= 0 )
  {
    v2 = a1 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  result = *(_QWORD *)&SharedUserData.SystemTime.LowPart + v2;
  *a2 = result;
  return result;
}

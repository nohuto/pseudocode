/*
 * XREFs of HalpTimerWatchdogTriggerSystemReset
 * Callers:
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerClockInterrupt
 *     HalpTimerClockIpiRoutine
 * Callees:
 *     __security_check_cookie
 *     HalpSetTimer
 *     HalpTimerGetClockRates
 *     HalRequestClockInterrupt
 *     KeAddProcessorAffinityEx
 *     memset_0
 */

__int64 __fastcall HalpTimerWatchdogTriggerSystemReset(char a1)
{
  __int64 v2; // rbx
  unsigned int v4; // ebx
  signed __int32 v5[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned int v6; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int64 v7; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v8; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v9[264]; // [rsp+48h] [rbp-B8h] BYREF

  memset_0(v9, 0, 0x100uLL);
  v2 = HalpWatchdogTimer;
  v6 = 0;
  if ( !HalpWatchdogTimer )
  {
    return 3221225473LL;
  }
  if ( a1 )
  {
    v4 = 0;
    HalpTimerWatchdogResetCount = -1LL;
    _InterlockedOr(v5, 0);
    v8 = 2097153LL;
    memset_0(v9, 0, 0x100uLL);
    KeAddProcessorAffinityEx((unsigned __int16 *)&v8, KiClockTimerOwner);
    HalRequestClockInterrupt(0, (unsigned __int16 *)&v8);
  }
  else
  {
    HalpTimerWatchdogResetCount = -2LL;
    _InterlockedOr(v5, 0);
    HalpTimerGetClockRates(v2, &v7, &v6);
    return (unsigned int)HalpSetTimer(v2, 3u, v6, 1, &v7);
  }
  return v4;
}

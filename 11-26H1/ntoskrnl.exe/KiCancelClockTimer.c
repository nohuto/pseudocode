/*
 * XREFs of KiCancelClockTimer
 * Callers:
 *     KiCancelClockTimerKTimerDeadlines
 *     KiResetClockIntervalOneShot
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiSetNextClockTickDueTime
 *     KiShouldRearmClockTimer
 *     RtlGetInterruptTimePrecise
 */

char __fastcall KiCancelClockTimer(struct _KPRCB *a1, signed int a2, char a3)
{
  __int64 v4; // rax
  ULONGLONG InterruptTimePrecise; // rbx
  char v8; // [rsp+30h] [rbp-9h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-1h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp+7h] BYREF
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+60h] [rbp+27h]
  __int64 v12; // [rsp+68h] [rbp+2Fh]
  char *v13; // [rsp+70h] [rbp+37h]
  __int64 v14; // [rsp+78h] [rbp+3Fh]

  v4 = 16LL * a2;
  *(&a1->ClockTimerState.ClockTimerEntries[0].TypeFlags + v4) &= ~1u;
  if ( (unsigned int)dword_140E06F48 > 5 )
  {
    PerformanceCounter.LowPart = a2;
    v12 = 4LL;
    p_PerformanceCounter = &PerformanceCounter;
    v8 = a3;
    v13 = &v8;
    v14 = 1LL;
    LOBYTE(v4) = tlgWriteTransfer_EtwWriteTransfer(
                   (__int64)&dword_140E06F48,
                   (unsigned __int8 *)byte_14004A7D8,
                   0LL,
                   0LL,
                   4u,
                   &v10);
  }
  if ( a3 )
  {
    if ( KiClockTimerReducePreciseTimeQueries )
    {
      InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    }
    else
    {
      InterruptTimePrecise = 0LL;
    }
    LOBYTE(v4) = KiShouldRearmClockTimer(a1, InterruptTimePrecise, 1);
    if ( (_BYTE)v4 )
    {
      a1->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
      LOBYTE(v4) = KiSetNextClockTickDueTime(InterruptTimePrecise, 1);
    }
  }
  return v4;
}

/*
 * XREFs of KiSetClockTimerKTimerDeadlines
 * Callers:
 *     ExpUpdateTimerConfigurationWorker
 *     KeClockInterruptNotify
 *     KeInitializeClock
 *     KeResumeClockTimerFromIdle
 *     KiResetClockInterval
 *     KiResumeClockTimer
 *     KiSetClockInterval
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiSetClockTimer
 *     RtlGetInterruptTimePrecise
 */

char __fastcall KiSetClockTimerKTimerDeadlines(struct _KPRCB *a1, ULONGLONG a2, char a3)
{
  __int64 v3; // rsi
  unsigned int v6; // r15d
  ULONGLONG InterruptTimePrecise; // rcx
  unsigned __int64 v9; // rbx
  char v10; // al
  char result; // al
  char v12; // [rsp+40h] [rbp-C0h] BYREF
  char v13; // [rsp+41h] [rbp-BFh] BYREF
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v15; // [rsp+48h] [rbp-B8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp-B0h] BYREF
  ULONGLONG v17; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp-98h] BYREF
  char v20[32]; // [rsp+70h] [rbp-90h] BYREF
  ULONGLONG *v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  int *v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  __int64 *v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  unsigned int *v31; // [rsp+E0h] [rbp-20h]
  __int64 v32; // [rsp+E8h] [rbp-18h]
  char *v33; // [rsp+F0h] [rbp-10h]
  __int64 v34; // [rsp+F8h] [rbp-8h]
  char *v35; // [rsp+100h] [rbp+0h]
  __int64 v36; // [rsp+108h] [rbp+8h]

  v3 = KiLastPseudoHrTimerExpiration + (unsigned int)KePseudoHrTimeIncrement;
  v6 = KeMinimumIncrement;
  if ( KiClockTimerReducePreciseTimeQueries )
  {
    InterruptTimePrecise = a2;
  }
  else
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  v9 = InterruptTimePrecise - v3;
  if ( v3 > 0 )
  {
    v9 = v3;
  }
  if ( (unsigned int)dword_140E06F48 > 5 )
  {
    v17 = InterruptTimePrecise;
    v21 = &v17;
    v22 = 8LL;
    v23 = &v14;
    v14 = 1;
    v25 = &v18;
    v24 = 4LL;
    v18 = v3;
    v19 = v9 - InterruptTimePrecise;
    v26 = 8LL;
    v27 = &v19;
    p_PerformanceCounter = &PerformanceCounter;
    v31 = &v15;
    v33 = &v12;
    v35 = &v13;
    v28 = 8LL;
    PerformanceCounter.QuadPart = v9;
    v30 = 8LL;
    v15 = v6;
    v32 = 4LL;
    v12 = 0;
    v34 = 1LL;
    v13 = 0;
    v36 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E06F48,
      (unsigned __int8 *)byte_14004A750,
      0LL,
      0LL,
      0xAu,
      (PEVENT_DATA_DESCRIPTOR)v20);
  }
  v10 = a1->ClockTimerState.ClockTimerEntries[1].TypeFlags | 1;
  a1->ClockTimerState.ClockTimerEntries[1].DueTime = v9;
  result = v10 & 0xFD;
  a1->ClockTimerState.ClockTimerEntries[1].TolerableDelay = v6;
  a1->ClockTimerState.ClockTimerEntries[1].TypeFlags = result;
  if ( a3 )
  {
    if ( KiClockOwnerOneShotRequest )
    {
      return KiSetClockTimer(a1, a2, KiClockOwnerOneShotRequest, 0, 2, 0, 0);
    }
  }
  return result;
}

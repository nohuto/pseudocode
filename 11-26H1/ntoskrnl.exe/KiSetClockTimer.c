/*
 * XREFs of KiSetClockTimer
 * Callers:
 *     KeCheckAndApplyBamQos
 *     KeInitializeClock
 *     KePrepareClockTimerForIdle
 *     KeResumeClockTimerFromIdle
 *     KeUpdatePendingQosRequest
 *     KiResumeClockTimer
 *     KiSetClockIntervalOneShot
 *     KiSetClockTimerKTimerDeadlines
 *     KiUpdateRunTime
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiSetNextClockTickDueTime
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KiSetClockTimer(struct _KPRCB *a1, ULONGLONG a2, __int64 a3, int a4, int a5, char a6, char a7)
{
  ULONGLONG InterruptTimePrecise; // r8
  __int64 v11; // r14
  __int64 result; // rax
  LARGE_INTEGER v13; // r14
  unsigned __int64 v14; // rdx
  int v15; // r8d
  unsigned __int64 NextTickDueTime; // rdi
  __int64 TolerableDelay; // r9
  unsigned __int64 v18; // rsi
  unsigned __int64 DueTime; // rdx
  char v20; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v21[3]; // [rsp+31h] [rbp-CFh] BYREF
  int v22; // [rsp+34h] [rbp-CCh] BYREF
  ULONGLONG v23; // [rsp+38h] [rbp-C8h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+48h] [rbp-B8h] BYREF
  ULONGLONG v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v29[2]; // [rsp+70h] [rbp-90h] BYREF
  LARGE_INTEGER *v30; // [rsp+90h] [rbp-70h]
  __int64 v31; // [rsp+98h] [rbp-68h]
  int *v32; // [rsp+A0h] [rbp-60h]
  __int64 v33; // [rsp+A8h] [rbp-58h]
  __int64 *v34; // [rsp+B0h] [rbp-50h]
  __int64 v35; // [rsp+B8h] [rbp-48h]
  int *v36; // [rsp+C0h] [rbp-40h]
  __int64 v37; // [rsp+C8h] [rbp-38h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+D0h] [rbp-30h]
  __int64 v39; // [rsp+D8h] [rbp-28h]
  int *v40; // [rsp+E0h] [rbp-20h]
  __int64 v41; // [rsp+E8h] [rbp-18h]
  char *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  char *v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]

  v23 = a2;
  InterruptTimePrecise = a2;
  if ( !KiClockTimerReducePreciseTimeQueries )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    v23 = InterruptTimePrecise;
  }
  v11 = InterruptTimePrecise - a3;
  if ( a3 > 0 )
  {
    v11 = a3;
  }
  if ( (unsigned int)dword_140E06F48 > 5 )
  {
    v26 = InterruptTimePrecise;
    v30 = (LARGE_INTEGER *)&v26;
    v31 = 8LL;
    v32 = &v25;
    v25 = a5;
    v34 = &v27;
    v33 = 4LL;
    v27 = a3;
    v28[0] = v11 - InterruptTimePrecise;
    v35 = 8LL;
    v36 = (int *)v28;
    p_PerformanceCounter = &PerformanceCounter;
    v40 = &v22;
    v42 = &v20;
    v21[0] = a7;
    v44 = v21;
    v37 = 8LL;
    PerformanceCounter.QuadPart = v11;
    v39 = 8LL;
    v22 = a4;
    v41 = 4LL;
    v20 = a6;
    v43 = 1LL;
    v45 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06F48, (unsigned __int8 *)byte_14004A750, 0LL, 0LL, 0xAu, v29);
    InterruptTimePrecise = v23;
  }
  result = a1->ClockTimerState.ClockTimerEntries[a5].TypeFlags;
  LOBYTE(result) = result | 1;
  a1->ClockTimerState.ClockTimerEntries[a5].DueTime = v11;
  a1->ClockTimerState.ClockTimerEntries[a5].TolerableDelay = a4;
  a1->ClockTimerState.ClockTimerEntries[a5].TypeFlags = result ^ (result ^ (2 * a6)) & 2;
  if ( a7 )
  {
    if ( a1->ClockTimerState.ClockActive )
    {
      if ( KiClockTimerReducePreciseTimeQueries )
      {
        v13.QuadPart = InterruptTimePrecise;
      }
      else
      {
        v13.QuadPart = RtlGetInterruptTimePrecise(&PerformanceCounter);
      }
      v14 = -1LL;
      v15 = 7;
      NextTickDueTime = a1->ClockTimerState.NextTickDueTime;
      TolerableDelay = (unsigned int)KeMinimumIncrement;
      v18 = (unsigned int)KeMinimumIncrement + v13.QuadPart;
      if ( (a1->ClockTimerState.ClockTimerEntries[0].TypeFlags & 1) != 0
        && a1->ClockTimerState.ClockTimerEntries[0].DueTime + a1->ClockTimerState.ClockTimerEntries[0].TolerableDelay != -1LL )
      {
        v14 = a1->ClockTimerState.ClockTimerEntries[0].DueTime + a1->ClockTimerState.ClockTimerEntries[0].TolerableDelay;
        v15 = 0;
      }
      if ( (a1->ClockTimerState.ClockTimerEntries[1].TypeFlags & 1) != 0
        && a1->ClockTimerState.ClockTimerEntries[1].DueTime + a1->ClockTimerState.ClockTimerEntries[1].TolerableDelay < v14 )
      {
        v14 = a1->ClockTimerState.ClockTimerEntries[1].DueTime + a1->ClockTimerState.ClockTimerEntries[1].TolerableDelay;
        v15 = 1;
      }
      if ( (a1->ClockTimerState.ClockTimerEntries[2].TypeFlags & 1) != 0
        && a1->ClockTimerState.ClockTimerEntries[2].DueTime + a1->ClockTimerState.ClockTimerEntries[2].TolerableDelay < v14 )
      {
        v14 = a1->ClockTimerState.ClockTimerEntries[2].DueTime + a1->ClockTimerState.ClockTimerEntries[2].TolerableDelay;
        v15 = 2;
      }
      if ( (a1->ClockTimerState.ClockTimerEntries[3].TypeFlags & 1) != 0
        && a1->ClockTimerState.ClockTimerEntries[3].DueTime + a1->ClockTimerState.ClockTimerEntries[3].TolerableDelay < v14 )
      {
        v14 = a1->ClockTimerState.ClockTimerEntries[3].DueTime + a1->ClockTimerState.ClockTimerEntries[3].TolerableDelay;
        v15 = 3;
      }
      if ( (a1->ClockTimerState.ClockTimerEntries[4].TypeFlags & 1) != 0
        && a1->ClockTimerState.ClockTimerEntries[4].DueTime + a1->ClockTimerState.ClockTimerEntries[4].TolerableDelay < v14 )
      {
        v14 = a1->ClockTimerState.ClockTimerEntries[4].DueTime + a1->ClockTimerState.ClockTimerEntries[4].TolerableDelay;
        v15 = 4;
      }
      if ( (a1->ClockTimerState.ClockTimerEntries[5].TypeFlags & 1) != 0
        && a1->ClockTimerState.ClockTimerEntries[5].DueTime + a1->ClockTimerState.ClockTimerEntries[5].TolerableDelay < v14 )
      {
        v14 = a1->ClockTimerState.ClockTimerEntries[5].DueTime + a1->ClockTimerState.ClockTimerEntries[5].TolerableDelay;
        v15 = 5;
      }
      if ( (a1->ClockTimerState.ClockTimerEntries[6].TypeFlags & 1) != 0
        && a1->ClockTimerState.ClockTimerEntries[6].DueTime + a1->ClockTimerState.ClockTimerEntries[6].TolerableDelay < v14 )
      {
        v15 = 6;
      }
      result = 2LL * v15;
      DueTime = a1->ClockTimerState.ClockTimerEntries[v15].DueTime;
      if ( a1->ClockTimerState.ClockTimerEntries[v15].TolerableDelay >= KeMinimumIncrement )
      {
        TolerableDelay = a1->ClockTimerState.ClockTimerEntries[v15].TolerableDelay;
      }
      if ( v18 > DueTime + TolerableDelay )
      {
        if ( NextTickDueTime <= v18 )
        {
LABEL_24:
          if ( (unsigned int)dword_140E06F48 > 5 )
          {
            v22 = v15;
            v30 = &PerformanceCounter;
            v21[0] = a1->ClockOwner;
            v32 = (int *)v21;
            v34 = v28;
            v36 = &v22;
            p_PerformanceCounter = (LARGE_INTEGER *)&v27;
            v40 = (int *)&v26;
            v42 = (char *)&v23;
            v44 = &v20;
            v27 = DueTime;
            v26 = DueTime + TolerableDelay;
            PerformanceCounter = v13;
            v31 = 8LL;
            v33 = 1LL;
            v28[0] = (unsigned int)KeMinimumIncrement + v13.QuadPart;
            v35 = 8LL;
            v37 = 4LL;
            v39 = 8LL;
            v41 = 8LL;
            v23 = NextTickDueTime;
            v43 = 8LL;
            v20 = 1;
            v45 = 1LL;
            LODWORD(result) = tlgWriteTransfer_EtwWriteTransfer(
                                (__int64)&dword_140E06F48,
                                (unsigned __int8 *)&byte_14004A217,
                                0LL,
                                0LL,
                                0xAu,
                                v29);
          }
          return result;
        }
      }
      else if ( NextTickDueTime >= DueTime && NextTickDueTime <= DueTime + TolerableDelay )
      {
        goto LABEL_24;
      }
      InterruptTimePrecise = v23;
    }
    a1->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
    return KiSetNextClockTickDueTime(InterruptTimePrecise, 1);
  }
  return result;
}

/*
 * XREFs of KiShouldRearmClockTimer
 * Callers:
 *     KePrepareClockTimerForIdle
 *     KiCancelClockTimer
 *     KiRestoreClockTickRate
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     KiGetClockTimerEarliestDeadline
 *     RtlGetInterruptTimePrecise
 */

char __fastcall KiShouldRearmClockTimer(struct _KPRCB *a1, ULONGLONG InterruptTimePrecise, char a3)
{
  unsigned int v6; // ebx
  unsigned __int64 NextTickDueTime; // rsi
  __int64 TolerableDelay; // r14
  ULONGLONG v9; // r12
  int ClockTimerEarliestDeadline; // eax
  unsigned __int64 DueTime; // rdx
  bool v12; // cc
  unsigned __int8 ClockOwner; // [rsp+30h] [rbp-D0h] BYREF
  char v15; // [rsp+31h] [rbp-CFh] BYREF
  int v16; // [rsp+34h] [rbp-CCh] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-C8h] BYREF
  ULONGLONG v18; // [rsp+40h] [rbp-C0h] BYREF
  ULONGLONG v19; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  char v22[32]; // [rsp+60h] [rbp-A0h] BYREF
  ULONGLONG *v23; // [rsp+80h] [rbp-80h]
  __int64 v24; // [rsp+88h] [rbp-78h]
  unsigned __int8 *p_ClockOwner; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  ULONGLONG *v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  int *v29; // [rsp+B0h] [rbp-50h]
  __int64 v30; // [rsp+B8h] [rbp-48h]
  unsigned __int64 *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  __int64 *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+E8h] [rbp-18h]
  char *v37; // [rsp+F0h] [rbp-10h]
  __int64 v38; // [rsp+F8h] [rbp-8h]

  if ( !a1->ClockTimerState.ClockActive )
  {
    return 1;
  }
  if ( !KiClockTimerReducePreciseTimeQueries )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  v6 = KeMinimumIncrement;
  NextTickDueTime = a1->ClockTimerState.NextTickDueTime;
  TolerableDelay = (unsigned int)KeMinimumIncrement;
  v9 = (unsigned int)KeMinimumIncrement + InterruptTimePrecise;
  ClockTimerEarliestDeadline = KiGetClockTimerEarliestDeadline((__int64)a1, a3);
  DueTime = a1->ClockTimerState.ClockTimerEntries[ClockTimerEarliestDeadline].DueTime;
  if ( a1->ClockTimerState.ClockTimerEntries[ClockTimerEarliestDeadline].TolerableDelay >= v6 )
  {
    TolerableDelay = a1->ClockTimerState.ClockTimerEntries[ClockTimerEarliestDeadline].TolerableDelay;
  }
  if ( v9 > DueTime + TolerableDelay )
  {
    v12 = NextTickDueTime <= v9;
  }
  else
  {
    if ( NextTickDueTime < DueTime )
    {
      return 1;
    }
    v12 = NextTickDueTime <= DueTime + TolerableDelay;
  }
  if ( !v12 )
  {
    return 1;
  }
  if ( (unsigned int)dword_140E06F48 > 5 )
  {
    v16 = ClockTimerEarliestDeadline;
    v23 = &v18;
    ClockOwner = a1->ClockOwner;
    p_ClockOwner = &ClockOwner;
    v27 = &v19;
    v29 = &v16;
    v31 = &v20;
    v33 = &v21;
    p_PerformanceCounter = &PerformanceCounter;
    v37 = &v15;
    v20 = DueTime;
    v21 = DueTime + TolerableDelay;
    v18 = InterruptTimePrecise;
    v24 = 8LL;
    v26 = 1LL;
    v19 = v9;
    v28 = 8LL;
    v30 = 4LL;
    v32 = 8LL;
    v34 = 8LL;
    PerformanceCounter.QuadPart = NextTickDueTime;
    v36 = 8LL;
    v15 = a3;
    v38 = 1LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E06F48,
      (unsigned __int8 *)&byte_14004A217,
      0LL,
      0LL,
      0xAu,
      (PEVENT_DATA_DESCRIPTOR)v22);
  }
  return 0;
}

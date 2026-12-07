/*
 * XREFs of KiSetClockTickRate
 * Callers:
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetNextClockTickDueTime
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwTraceKernelEvent
 *     KeQueryPerformanceCounter
 *     KiSetPendingTick
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall KiSetClockTickRate(ULONGLONG InterruptTimePrecise, unsigned int a2, unsigned __int8 a3)
{
  struct _KPRCB *CurrentPrcb; // rsi
  int v5; // r15d
  __int64 v7; // rbx
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  unsigned int v12; // ecx
  __int64 ClockIncrementTraceIndex; // rbx
  __int64 v15; // [rsp+30h] [rbp-78h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+38h] [rbp-70h] BYREF
  __int64 v17; // [rsp+40h] [rbp-68h]
  _BYTE v18[2]; // [rsp+48h] [rbp-60h] BYREF
  int v19; // [rsp+4Ah] [rbp-5Eh]
  __int16 v20; // [rsp+4Eh] [rbp-5Ah]
  __int64 v21; // [rsp+50h] [rbp-58h]
  __int64 v22; // [rsp+58h] [rbp-50h]

  v15 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v5 = KiClockState;
  v7 = a2;
  if ( a3 )
  {
    guard_dispatch_icall_no_overrides(1LL, a2, &v15);
    v9 = 1;
  }
  else
  {
    guard_dispatch_icall_no_overrides(0LL, a2, &v15);
    v9 = 0;
  }
  CurrentPrcb->ClockTimerState.OneShotState = v9;
  KiSetPendingTick(1);
  if ( CurrentPrcb->ClockOwner )
  {
    KeTimeIncrement = v15;
    KiLastRequestedTimeIncrement = a2;
    if ( !KiClockTimerReducePreciseTimeQueries )
    {
      if ( KiClockTimerPerCpuTickScheduling )
      {
        InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
      }
      else
      {
        InterruptTimePrecise = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      }
    }
    KiClockTimerNextTickTime = InterruptTimePrecise + (unsigned int)KeTimeIncrement;
    KiClockOwnerOneShotRequestState = a3 != 0;
    if ( v5 == 2 )
    {
      LOBYTE(v5) = _InterlockedExchange(&KiClockState, 0);
    }
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x100000) != 0 )
    {
      v19 = 0;
      v20 = 0;
      v18[0] = 0;
      v21 = v15;
      v18[1] = v5;
      PerformanceCounter.QuadPart = (LONGLONG)v18;
      v22 = v7;
      v17 = 24LL;
      EtwTraceKernelEvent((unsigned int)&PerformanceCounter, 1, 1074790400, 3927, 1538);
    }
  }
  else if ( !KiClockTimerReducePreciseTimeQueries )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  CurrentPrcb->ClockTimerState.TimeIncrement = v15;
  CurrentPrcb->ClockTimerState.LastRequestedTimeIncrement = a2;
  if ( KeTimeIncrement < (unsigned int)dword_140F277D4 )
  {
    dword_140F277D4 = KeTimeIncrement;
  }
  if ( KeTimeIncrement > (unsigned int)dword_140F277D0 )
  {
    dword_140F277D0 = KeTimeIncrement;
  }
  if ( a2 < dword_140F277DC )
  {
    dword_140F277DC = a2;
  }
  if ( a2 > dword_140F277D8 )
  {
    dword_140F277D8 = a2;
  }
  if ( CurrentPrcb->ClockOwner )
  {
    v10 = 32LL * (unsigned int)KiClockIncrementTraceCount;
    KiClockIncrementTraceCount = ((_BYTE)KiClockIncrementTraceCount + 1) & 0xF;
    v11 = KiLastRequestedTimeIncrement;
    *(_DWORD *)&KiClockIncrementTrace[v10] = KeTimeIncrement;
    *(_DWORD *)&KiClockIncrementTrace[v10 + 4] = v11;
    *(_QWORD *)&KiClockIncrementTrace[v10 + 8] = InterruptTimePrecise;
    *(LARGE_INTEGER *)&KiClockIncrementTrace[v10 + 16] = KeQueryPerformanceCounter(0LL);
    KiClockIncrementTrace[v10 + 24] = a3;
  }
  v12 = v15;
  ClockIncrementTraceIndex = CurrentPrcb->ClockTimerState.ClockIncrementTraceIndex;
  CurrentPrcb->ClockTimerState.ClockIncrementTraceIndex = ((unsigned __int8)CurrentPrcb->ClockTimerState.ClockIncrementTraceIndex
                                                         + 1) & 0xF;
  CurrentPrcb->ClockTimerState.ClockIncrementTraces[ClockIncrementTraceIndex].ActualIncrement = v12;
  CurrentPrcb->ClockTimerState.ClockIncrementTraces[ClockIncrementTraceIndex].RequestedIncrement = a2;
  CurrentPrcb->ClockTimerState.ClockIncrementTraces[ClockIncrementTraceIndex].InterruptTime = InterruptTimePrecise;
  CurrentPrcb->ClockTimerState.ClockIncrementTraces[ClockIncrementTraceIndex].PerformanceCounter = KeQueryPerformanceCounter(0LL).QuadPart;
  CurrentPrcb->ClockTimerState.ClockIncrementTraces[ClockIncrementTraceIndex].OneShot = a3;
  return (unsigned int)v15;
}

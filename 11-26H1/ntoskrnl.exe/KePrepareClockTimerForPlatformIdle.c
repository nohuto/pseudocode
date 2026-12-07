/*
 * XREFs of KePrepareClockTimerForPlatformIdle
 * Callers:
 *     PpmIdleExecuteTransition
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwTraceKernelEvent
 *     KeIsForceIdleEngaged
 *     KePrepareClockTimerForIdle
 *     KiCancelClockTimerKTimerDeadlines
 *     KiEventClockStateChange
 *     KiGetNextTimerExpirationDueTime
 *     KiLogClockIncrementUpdate
 *     KiSetPendingTick
 *     KiSetVpThreadHrTimerActive
 *     PoAllProcessorsDeepIdle
 *     RtlGetInterruptTimePrecise
 */

void __fastcall KePrepareClockTimerForPlatformIdle(
        char a1,
        char a2,
        char a3,
        unsigned __int64 a4,
        char a5,
        _QWORD *a6,
        __int64 a7)
{
  ULONG v7; // edi
  unsigned __int64 v8; // r12
  struct _KPRCB *CurrentPrcb; // r15
  __int32 v12; // esi
  LARGE_INTEGER v13; // rbx
  ULONGLONG InterruptTimePrecise; // r14
  unsigned __int64 v15; // rbx
  bool v16; // zf
  bool v17; // cf
  char v18; // bl
  __int64 v19; // r10
  int v20; // r10d
  unsigned int v21; // r11d
  LARGE_INTEGER PerformanceCounter; // [rsp+58h] [rbp-99h] BYREF
  int v24; // [rsp+60h] [rbp-91h] BYREF
  __int64 v25; // [rsp+68h] [rbp-89h] BYREF
  _QWORD *v26; // [rsp+70h] [rbp-81h] BYREF
  _QWORD v27[3]; // [rsp+78h] [rbp-79h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v28; // [rsp+90h] [rbp-61h] BYREF
  _QWORD **v29; // [rsp+B0h] [rbp-41h]
  __int64 v30; // [rsp+B8h] [rbp-39h]
  LARGE_INTEGER *p_PerformanceCounter; // [rsp+C0h] [rbp-31h]
  __int64 v32; // [rsp+C8h] [rbp-29h]
  int *v33; // [rsp+D0h] [rbp-21h]
  __int64 v34; // [rsp+D8h] [rbp-19h]

  v7 = 0;
  v26 = a6;
  v8 = a4;
  v25 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v12 = 4;
  v27[0] = a7;
  PerformanceCounter.QuadPart = 0LL;
  v24 = 13;
  if ( !KiDynamicTickInitialized || (_BYTE)KiDynamicTickDisableReason )
  {
LABEL_26:
    if ( KiClockTimerPerCpuTickScheduling )
    {
      KePrepareClockTimerForIdle(0LL);
    }
    goto LABEL_28;
  }
  if ( a4 <= (unsigned int)KiLastRequestedTimeIncrement )
  {
LABEL_4:
    v7 = 2;
    goto LABEL_26;
  }
  if ( a4 > KiMaxDynamicTickDuration )
  {
    ++dword_140F277A8;
    v8 = KiMaxDynamicTickDuration;
  }
  v12 = _InterlockedExchange(&KiClockState, 3);
  if ( !PoAllProcessorsDeepIdle() )
  {
    v7 = 1;
    goto LABEL_26;
  }
  if ( !a1 && KeIsForceIdleEngaged() )
  {
    v7 = 6;
    goto LABEL_26;
  }
  KiGetNextTimerExpirationDueTime(
    (__int64)CurrentPrcb,
    1,
    *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart,
    a1,
    a2,
    a3,
    (unsigned __int64 *)&PerformanceCounter.QuadPart,
    &v24,
    v26);
  v13 = PerformanceCounter;
  if ( a5 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
  }
  else
  {
    if ( PerformanceCounter.QuadPart <= *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                      + (unsigned __int64)(unsigned int)KiLastRequestedTimeIncrement )
    {
      goto LABEL_4;
    }
    if ( !a1 && KiClockTimerHighLatency )
    {
      if ( KiClockTimerOneShotStartTime )
      {
        if ( (unsigned __int64)(KiClockTimerOneShotEndTime - KiClockTimerOneShotStartTime) < 0x2710 )
        {
          ++KiDynamicTickCancellations;
        }
        KiClockTimerOneShotStartTime = 0LL;
      }
      if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - KiClockTimerOneShotEndTime >= (unsigned __int64)KeMaximumIncrement )
      {
        KiDynamicTickCancellations = 0;
      }
      else if ( (unsigned int)KiDynamicTickCancellations > 3 )
      {
        v7 = 3;
        goto LABEL_26;
      }
    }
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    if ( v13.QuadPart <= InterruptTimePrecise + (unsigned int)KiLastRequestedTimeIncrement )
    {
      goto LABEL_25;
    }
  }
  if ( v13.QuadPart <= InterruptTimePrecise + (unsigned int)KiMinDynamicTickDuration )
  {
LABEL_25:
    v7 = 4;
    goto LABEL_26;
  }
  v15 = v13.QuadPart - InterruptTimePrecise;
  if ( v15 > v8 )
  {
    v15 = v8;
  }
  PerformanceCounter.QuadPart = v15;
  if ( a5 && !a1 && v15 > (unsigned int)KiClockLatencyMaxDynamicTickDuration )
  {
    v15 = (unsigned int)KiClockLatencyMaxDynamicTickDuration;
    PerformanceCounter.QuadPart = (unsigned int)KiClockLatencyMaxDynamicTickDuration;
  }
  guard_dispatch_icall_no_overrides(1LL, v15, &v25);
  KiLogClockIncrementUpdate((__int64)CurrentPrcb, InterruptTimePrecise, v15, v25, 1);
  KiSetPendingTick(1);
  KiClockTimerOneShotStartTime = InterruptTimePrecise;
  KiEventClockStateChange(1, v12, &v25, (__int64 *)&PerformanceCounter);
  if ( (unsigned int)dword_140E06F48 > 5 )
  {
    LODWORD(v26) = v15;
    v29 = &v26;
    PerformanceCounter.LowPart = v25;
    v30 = 4LL;
    p_PerformanceCounter = &PerformanceCounter;
    v33 = &v24;
    v32 = 4LL;
    v34 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E06F48, (unsigned __int8 *)byte_14004A575, 0LL, 0LL, 5u, &v28);
  }
  if ( a5 )
  {
    KiClockLatencyMeasurementEnabled = 1;
  }
  if ( KeIsForceIdleEngaged() )
  {
    KiForceIdleReset = 1;
  }
  v16 = KiClockTimerPerCpuTickScheduling == 0;
  CurrentPrcb->ClockOwner = 0;
  if ( !v16 )
  {
    KiCancelClockTimerKTimerDeadlines((__int64)CurrentPrcb);
  }
  ++qword_140F277B0;
  v12 = 1;
  v17 = v15 < qword_140F277E8;
  CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotArmed;
  if ( v17 )
  {
    qword_140F277E8 = v15;
  }
  if ( v15 > qword_140F277E0 )
  {
    qword_140F277E0 = v15;
  }
  if ( a1 )
  {
    KiConsiderTimerRebasing = 1;
  }
  v18 = KiHrTimerActiveCount > 0;
  v19 = 0LL;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    do
    {
      KiSetVpThreadHrTimerActive(KiProcessorBlock[v19], v18);
      v19 = (unsigned int)(v20 + 1);
    }
    while ( (unsigned int)v19 < v21 );
  }
  KiClockTimerNextTickTime = InterruptTimePrecise + v25;
  CurrentPrcb->ClockTimerState.NextTickDueTime = InterruptTimePrecise + v25;
  CurrentPrcb->ClockTimerState.ClockArmedForIdle = 1;
LABEL_28:
  if ( v27[0] )
  {
    *(_QWORD *)v27[0] = KiClockTimerNextTickTime;
  }
  if ( v12 != 4 )
  {
    _InterlockedExchange(&KiClockState, v12);
  }
  if ( v7 )
  {
    PerformanceCounter.LowPart = v7;
    if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x100000) != 0 )
    {
      v27[1] = 1LL;
      v27[0] = &PerformanceCounter;
      EtwTraceKernelEvent((__int64)v27, 1u, 0x40100000u, 3929, 0x602u);
    }
  }
}

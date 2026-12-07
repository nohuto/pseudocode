/*
 * XREFs of KeClockInterruptNotify
 * Callers:
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerClockInterrupt
 *     HalpTimerClockIpiRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     HvlNotifyLongSpinWait
 *     KeDisableInterrupts
 *     KeIsForceIdleEngaged
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiEventClockStateChange
 *     KiInsertQueueDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRcuCheckQuiescent
 *     KiRemoveSystemWorkPriorityKick
 *     KiRestoreClockTickRate
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTimerKTimerDeadlines
 *     KiSetForceIdleState
 *     KiSetNextClockTickDueTime
 *     KiUpdateRunTime
 *     KiUpdateTime
 *     KiUpdateTimeAssist
 *     PoExecuteIdleCheck
 *     PoTraceForceIdleReset
 *     RtlGetInterruptTimePrecise
 */

void __fastcall KeClockInterruptNotify(__int64 a1, unsigned __int8 a2, unsigned int a3)
{
  struct _KPRCB *CurrentPrcb; // rdi
  char v5; // r12
  ULONGLONG v6; // rsi
  _KCLOCK_TIMER_STATE *p_ClockTimerState; // r15
  _BYTE *v8; // rdx
  unsigned int v9; // ebx
  struct _KPRCB *v10; // rcx
  signed __int32 *SchedulerAssist; // r8
  unsigned __int8 v12; // bl
  _BYTE *v13; // rax
  __int64 ClockTickTraceIndex; // rax
  __int64 v15; // r13
  char v16; // r11
  ULONGLONG v17; // rsi
  bool v18; // zf
  unsigned __int8 v19; // bl
  LARGE_INTEGER v20; // rdx
  unsigned __int8 v21; // di
  LARGE_INTEGER v22; // rdi
  unsigned __int64 v23; // rax
  bool v24; // bl
  unsigned __int8 CurrentIrql; // bl
  unsigned __int8 v26; // si
  unsigned __int64 v27; // rax
  signed __int32 v28; // eax
  signed __int32 v29; // ett
  struct _KPRCB *v30; // rcx
  signed __int32 *v31; // r8
  signed __int32 v32; // eax
  signed __int32 v33; // ett
  unsigned __int8 v34; // bl
  ULONGLONG InterruptTimePrecise; // rax
  __int64 v36; // rcx
  int v37; // eax
  __int64 v38; // rcx
  unsigned __int8 v39; // di
  char v40; // [rsp+30h] [rbp-79h]
  char v42; // [rsp+32h] [rbp-77h] BYREF
  unsigned int v43; // [rsp+34h] [rbp-75h]
  ULONGLONG v44; // [rsp+38h] [rbp-71h] BYREF
  LARGE_INTEGER PerformanceCounter; // [rsp+40h] [rbp-69h] BYREF
  _BYTE *v46; // [rsp+48h] [rbp-61h]
  __int64 v47; // [rsp+50h] [rbp-59h] BYREF
  __int64 v48; // [rsp+58h] [rbp-51h] BYREF
  LARGE_INTEGER v49; // [rsp+60h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v50; // [rsp+70h] [rbp-39h] BYREF
  ULONGLONG *v51; // [rsp+90h] [rbp-19h]
  __int64 v52; // [rsp+98h] [rbp-11h]
  char *v53; // [rsp+A0h] [rbp-9h]
  __int64 v54; // [rsp+A8h] [rbp-1h]

  v43 = a3;
  v48 = 0LL;
  CurrentPrcb = KeGetCurrentPrcb();
  v5 = 0;
  PerformanceCounter.QuadPart = 0LL;
  v6 = 0LL;
  v46 = 0LL;
  p_ClockTimerState = &CurrentPrcb->ClockTimerState;
  v47 = 0LL;
  v44 = 0LL;
  KiRcuCheckQuiescent((__int64)CurrentPrcb);
  if ( KiForceIdleDisabled || !CurrentPrcb->ClockOwner )
  {
    goto LABEL_23;
  }
  _disable();
  v9 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)&KiForceIdleLock, 0LL) )
  {
    do
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v9);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( KiForceIdleLock );
  }
  if ( !KiForceIdleDisabled && KiForceIdleState == 4 )
  {
    InterruptTimePrecise = RtlGetInterruptTimePrecise(&PerformanceCounter);
    v6 = InterruptTimePrecise;
    v44 = InterruptTimePrecise;
    if ( !KiClockTimerPerCpuTickScheduling )
    {
      PoExecuteIdleCheck(InterruptTimePrecise);
    }
    if ( KiForceIdleWatchdogResetCount == 32 )
    {
      guard_dispatch_icall_no_overrides(v36);
      v37 = 0;
    }
    else
    {
      v37 = KiForceIdleWatchdogResetCount + 1;
    }
    KiForceIdleWatchdogResetCount = v37;
    if ( v6 - KiForceIdleActiveLastStartTime > 0x1312D00 )
    {
      if ( KeIsForceIdleEngaged() )
      {
        KiSetForceIdleState(3);
        KiForceIdleStartTime = RtlGetInterruptTimePrecise(&v49) + 10000000LL * (unsigned int)KiForceIdleGracePeriodInSec;
        if ( !KiForceIdleStopDpc.DpcData )
        {
          KiForceIdleStopDpc.Number = KiClockTimerOwner + 2048;
        }
        KiInsertQueueDpc((ULONG_PTR)&KiForceIdleStopDpc, 0LL, 0LL, 0LL, 0);
        PoTraceForceIdleReset(2);
      }
    }
    else
    {
      ++qword_140F277F0;
      v5 = 1;
      v38 = 16LL * (unsigned int)KiClockTickSkipTraceIndex;
      v8 = (char *)&KiClockTickSkipTraces + v38;
      v46 = v8;
      KiClockTickSkipTraceIndex = ((_BYTE)KiClockTickSkipTraceIndex + 1) & 0xF;
      *v8 = 0;
      *(_QWORD *)((char *)&unk_140F27408 + v38) = v6;
    }
  }
  _InterlockedAnd64(&KiForceIdleLock, 0LL);
  v10 = KeGetCurrentPrcb();
  SchedulerAssist = (signed __int32 *)v10->SchedulerAssist;
  if ( SchedulerAssist )
  {
    _m_prefetchw(SchedulerAssist);
    v28 = *SchedulerAssist;
    do
    {
      LODWORD(v8) = v28 & 0xFFDFFFFF;
      v29 = v28;
      v28 = _InterlockedCompareExchange(SchedulerAssist, v28 & 0xFFDFFFFF, v28);
    }
    while ( v29 != v28 );
    if ( (v28 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v10);
    }
  }
  _enable();
  if ( !v5 )
  {
LABEL_23:
    ClockTickTraceIndex = CurrentPrcb->ClockTimerState.ClockTickTraceIndex;
    v15 = ClockTickTraceIndex;
    CurrentPrcb->ClockTimerState.ClockTickTraceIndex = ((_BYTE)ClockTickTraceIndex + 1) & 0xF;
    p_ClockTimerState->ClockTickTraces[ClockTickTraceIndex].PreInterruptTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v16 = (*(_BYTE *)(a1 + 368) & 1) != 0;
    v40 = v16;
    if ( !CurrentPrcb->ClockOwner )
    {
      if ( KiSerializeTimerExpiration || !KiClockTimerPerCpuTickScheduling )
      {
        v17 = RtlGetInterruptTimePrecise(&PerformanceCounter);
      }
      else
      {
        v24 = KeDisableInterrupts();
        KiUpdateTimeAssist(0LL, 0, (__int64 *)&v44, (volatile unsigned __int64 *)&PerformanceCounter.QuadPart);
        if ( v24 )
        {
          v30 = KeGetCurrentPrcb();
          v31 = (signed __int32 *)v30->SchedulerAssist;
          if ( v31 )
          {
            _m_prefetchw(v31);
            v32 = *v31;
            do
            {
              v33 = v32;
              v32 = _InterlockedCompareExchange(v31, v32 & 0xFFDFFFFF, v32);
            }
            while ( v33 != v32 );
            if ( (v32 & 0x200000) != 0 )
            {
              KiRemoveSystemWorkPriorityKick((__int64)v30);
            }
          }
          _enable();
        }
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 15 )
        {
          __writecr8(0xFuLL);
        }
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
        }
        v17 = v44;
        KiSetClockTimerKTimerDeadlines((__int64)CurrentPrcb, v44, 0);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
        }
        __writecr8(CurrentIrql);
      }
      KiUpdateRunTime(v17, v40, a2, v43);
      p_ClockTimerState->ClockTickTraces[v15].PostInterruptTime = v17;
      p_ClockTimerState->ClockTickTraces[v15].PerformanceCounter = SharedUserData.BaselineInterruptTimeQpc;
      p_ClockTimerState->ClockTickTraces[v15].IsClockOwner = 0;
      v18 = KiClockTimerPerCpuTickScheduling == 0;
      p_ClockTimerState->ClockTickTraces[v15].TimeStampCounter = __rdtsc();
      if ( !v18 )
      {
        v19 = KeGetCurrentIrql();
        if ( v19 != 15 )
        {
          __writecr8(0xFuLL);
        }
        if ( KiIrqlFlags )
        {
          KiRaiseIrqlProcessIrqlFlags(v19, 15);
        }
        if ( CurrentPrcb->ClockTimerState.OneShotState == KClockTimerOneShotArmed )
        {
          CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
        }
        KiSetNextClockTickDueTime(v17, 1);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
        }
        __writecr8(v19);
      }
      return;
    }
    v20.QuadPart = 5LL * (unsigned int)KiClockTickTraceIndex;
    KiClockTickTraceIndex = ((_BYTE)KiClockTickTraceIndex + 1) & 0xF;
    v18 = KiClockTimerPerCpuTickScheduling == 0;
    qword_140F27168[v20.QuadPart] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    PerformanceCounter = v20;
    if ( v18 )
    {
      if ( KiClockOwnerOneShotRequestState != 1 )
      {
        goto LABEL_39;
      }
      v39 = KeGetCurrentIrql();
      if ( v39 != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v39, 15);
      }
      KiClockOwnerOneShotRequestState = 2;
      KiClockOwnerOneShotRequest = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v39);
        v16 = v40;
      }
      v27 = v39;
    }
    else
    {
      if ( CurrentPrcb->ClockTimerState.OneShotState != KClockTimerOneShotArmed )
      {
        goto LABEL_39;
      }
      v26 = KeGetCurrentIrql();
      if ( v26 != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v26, 15);
      }
      CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
      KiClockOwnerOneShotRequestState = 2;
      KiClockOwnerOneShotRequest = 0LL;
      CurrentPrcb->ClockTimerState.ClockTimerEntries[2].TypeFlags &= ~1u;
      if ( (unsigned int)dword_140E06F48 > 5 )
      {
        LODWORD(v44) = 2;
        v51 = &v44;
        v52 = 4LL;
        v53 = &v42;
        v42 = 0;
        v54 = 1LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E06F48,
          (unsigned __int8 *)byte_14004A7D8,
          0LL,
          0LL,
          4u,
          &v50);
        v16 = v40;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v26);
        v16 = v40;
      }
      v27 = v26;
    }
    __writecr8(v27);
LABEL_39:
    KiUpdateTime(v16, a2, v43);
    if ( KiClockTimerPerCpuTickScheduling )
    {
      v21 = KeGetCurrentIrql();
      if ( v21 != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v21, 15);
      }
      KiSetNextClockTickDueTime(*(ULONGLONG *)&SharedUserData.InterruptTime.LowPart, 1);
      if ( !KiIrqlFlags )
      {
        goto LABEL_46;
      }
    }
    else
    {
      if ( KiClockOwnerOneShotRequestState != 2 )
      {
LABEL_47:
        v22 = PerformanceCounter;
        KiClockTickTraces[PerformanceCounter.QuadPart] = SharedUserData.BaselineInterruptTimeQpc;
        p_ClockTimerState->ClockTickTraces[v15].PerformanceCounter = SharedUserData.BaselineInterruptTimeQpc;
        qword_140F27178[v22.QuadPart] = __rdtsc();
        dword_140F27180[2 * v22.QuadPart] = KeGetPcr()->Prcb.Number;
        v23 = __rdtsc();
        p_ClockTimerState->ClockTickTraces[v15].IsClockOwner = 1;
        p_ClockTimerState->ClockTickTraces[v15].TimeStampCounter = ((unsigned __int64)HIDWORD(v23) << 32) | (unsigned int)v23;
        if ( KiClockState == 2 )
        {
          KiRestoreClockTickRate(*(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, &v47, (int *)&v48);
          if ( !KiClockTimerPerCpuTickScheduling )
          {
            _InterlockedExchange(&KiClockState, 0);
            KiEventClockStateChange(0, 2, &v48, &v47);
          }
        }
        KiClockTimerNextTickTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart + (unsigned int)KeTimeIncrement;
        p_ClockTimerState->NextTickDueTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                                           + p_ClockTimerState->TimeIncrement;
        qword_140F27170[v22.QuadPart] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        p_ClockTimerState->ClockTickTraces[v15].PostInterruptTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        return;
      }
      v21 = KeGetCurrentIrql();
      if ( v21 != 15 )
      {
        __writecr8(0xFuLL);
      }
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v21, 15);
      }
      KiSetClockIntervalToMinimumRequested();
      if ( !KiIrqlFlags )
      {
LABEL_46:
        __writecr8(v21);
        goto LABEL_47;
      }
    }
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
    goto LABEL_46;
  }
  if ( KiClockTimerPerCpuTickScheduling && CurrentPrcb->ClockTimerState.OneShotState == KClockTimerOneShotArmed )
  {
    v34 = KeGetCurrentIrql();
    if ( v34 != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = 15;
      KiRaiseIrqlProcessIrqlFlags(v34, (int)v8);
    }
    CurrentPrcb->ClockTimerState.OneShotState = KClockTimerOneShotRearmRequired;
    KiSetNextClockTickDueTime(v6, 1);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v34);
    }
    __writecr8(v34);
    v13 = v46;
    if ( !v46 )
    {
      goto LABEL_91;
    }
    goto LABEL_90;
  }
  if ( KiClockOwnerOneShotRequestState == 1 )
  {
    v12 = KeGetCurrentIrql();
    if ( v12 != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v8) = 15;
      KiRaiseIrqlProcessIrqlFlags(v12, (int)v8);
    }
    KiClockOwnerOneShotRequestState = 2;
    KiSetClockIntervalToMinimumRequested();
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
    }
    __writecr8(v12);
    v13 = v46;
    if ( !v46 )
    {
      goto LABEL_91;
    }
LABEL_90:
    *v13 = 1;
LABEL_91:
    ++qword_140F277F8;
  }
}

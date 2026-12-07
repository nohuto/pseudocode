/*
 * XREFs of RtlGetInterruptTimePrecise
 * Callers:
 *     ExProcessCounterSetCallback
 *     ExpUpdateTimerConfigurationWorker
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerClockInterrupt
 *     HalpTimerWatchdogPreResetInterrupt
 *     HalpVpptAcknowledgeInterrupt
 *     HalpVpptArmTimer
 *     HalpVpptUpdatePhysicalTimer
 *     HalpWatchdogCheckPreResetNMI
 *     HalpWatchdogDelayExpiration
 *     KeCheckAndApplyBamQos
 *     KeClockInterruptNotify
 *     KeDelayExecutionThread
 *     KeGetNextClockTickDuration
 *     KeIntSteerSnapPerf
 *     KePrepareClockTimerForIdle
 *     KePrepareClockTimerForPlatformIdle
 *     KeResumeClockTimerFromIdle
 *     KeSetForceIdle
 *     KeSetTimer2
 *     KeUpdatePendingQosRequest
 *     KiCancelClockTimer
 *     KiCheckAndRearmForceIdle
 *     KiCheckWaitNext
 *     KiExpireTimer2
 *     KiResetClockInterval
 *     KiResetForceIdle
 *     KiResumeClockTimer
 *     KiSetClockInterval
 *     KiSetClockIntervalToMinimumRequested
 *     KiSetClockTickRate
 *     KiSetClockTimer
 *     KiSetClockTimerKTimerDeadlines
 *     KiSetNextClockTickDueTime
 *     KiShouldRearmClockTimer
 *     KiTransitionSchedulingGroupGeneration
 *     KiUpdateRunTime
 *     KiUpdateTime
 *     PopCalculateCsSummary
 *     PopEnableSystemSleepCheckpoint
 *     PopFxIdleComponent
 *     PopFxResidentTimeoutRoutine
 *     PopIdleWakeNotifyDevicesActive
 *     PopIdleWakeNotifyIdleResiliencyState
 *     PopIdleWakeNotifyModernStandbyExit
 *     PopIdleWakeNotifyModernStandbyExitWorker
 *     PopInvokeSystemStateHandler
 *     PopPowerAggregatorAllocateLogEntry
 *     PopPowerAggregatorRecordIntent
 *     PopPushPowerStateTransitionRecordWithCallback
 *     PopRecordPowerWatchdogBlackboxInformation
 *     PopSetModernStandbyTransitionReason
 *     PopSetWatchdog
 *     PopSleepstudyInitialize
 *     PopSleepstudySnapModernStandbySessionData
 *     PopSleepstudyStartNextSession
 *     PopWatchdogDpc
 *     PopWatchdogWorker
 *     PpmBeginActiveTimeAccumulation
 *     PpmCheckBeginNewAccountingPeriod
 *     PpmCheckStart
 *     PpmEventTracePerfCheckStop
 *     PpmEventTracePreVetoAccounting
 *     PpmExecutePeriodicPerfCheck
 *     PpmIdleCsVetoAccountingUpdateBlock
 *     PpmIdleEvaluateConstraints
 *     PpmIdlePrevetoWatchdog
 *     PpmUpdateIdleVeto
 *     PpmUpdatePerformanceFeedback
 *     PsSessionCreate
 * Callees:
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 */

ULONGLONG RtlGetInterruptTimePrecise(PLARGE_INTEGER PerformanceCounter)
{
  unsigned __int64 v1; // r8
  unsigned __int64 i; // rbx
  ULONG_PTR v4; // rbp
  unsigned __int64 v5; // rsi
  unsigned __int32 v6; // ecx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(__int64, __int64, unsigned __int64, __int64 *); // rax
  __int64 v11; // rax
  __int64 v12; // r12
  signed __int64 v13; // rdx
  unsigned __int64 v14; // r11
  unsigned __int128 v15; // rax
  unsigned __int64 v16; // r11
  unsigned __int32 v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 (__fastcall *v22)(__int64, __int64, unsigned __int64, __int64 *); // rax
  __int64 v23; // rdi
  __int64 v24; // rax
  unsigned __int64 v25; // r10
  signed __int64 v26; // r11
  int v27; // r9d
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r8
  __int64 CounterSafe; // rax
  __int64 v33; // r12
  signed __int64 v34; // rdx
  __int64 v35; // rdi
  __int64 v36; // rax
  unsigned __int64 v37; // r10
  signed __int64 v38; // r11
  int v39; // r9d
  __int64 v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  unsigned __int64 v43; // r8
  signed __int32 v44[8]; // [rsp+0h] [rbp-58h] BYREF

  while ( 1 )
  {
    for ( i = SharedUserData.TimeUpdateLock; (SharedUserData.TimeUpdateLock & 1) != 0; i = SharedUserData.TimeUpdateLock )
    {
      _mm_pause();
    }
    v4 = HalpPerformanceCounter;
    if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
    {
      v5 = 10000000LL;
      if ( HalpTimerReferencePage )
      {
        while ( 1 )
        {
          v18 = *(_DWORD *)(v4 + 188);
          v19 = (unsigned int)HalpTimerQueryCounterHandlerCount;
          if ( v18 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          v1 = 0LL;
          if ( HalpTimerQueryCounterHandlerCount )
          {
            while ( v4 != HalpTimerQueryCounterHandlers[2 * (unsigned int)v1 + 1] )
            {
              v1 = (unsigned int)(v1 + 1);
              if ( (unsigned int)v1 >= HalpTimerQueryCounterHandlerCount )
              {
                goto LABEL_26;
              }
            }
            if ( (unsigned int)v1 < HalpTimerQueryCounterHandlerCount
              && v18 != _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 188), v1, v18) )
            {
              continue;
            }
          }
LABEL_26:
          KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v4, *(int *)(v4 + 228));
        }
        v20 = v18;
        v21 = *(_QWORD *)(v4 + 72);
        v22 = (__int64 (__fastcall *)(__int64, __int64, unsigned __int64, __int64 *))HalpTimerQueryCounterHandlers[2 * v20];
        if ( (*(_DWORD *)(v4 + 224) & 0x10000) != 0 )
        {
          v19 = *(_DWORD *)(v4 + 80) * KeGetPcr()->Prcb.Number;
          v1 = (unsigned int)v19;
          v21 += (unsigned int)v19;
        }
        v14 = (((unsigned __int64)v22(v21, v19, v1, HalpTimerQueryCounterHandlers)
              * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
            + SharedUserData.QpcBias;
      }
      else
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
          v33 = *(_QWORD *)(v4 + 208);
          v34 = CounterSafe;
        }
        else
        {
          do
          {
            v33 = *(_QWORD *)(v4 + 208);
            do
            {
              v35 = *(_QWORD *)(v4 + 200);
              v36 = HalpTimerQueryCounterSafe(v4);
              v37 = v36;
              _InterlockedOr(v44, 0);
              v38 = *(_QWORD *)(v4 + 200);
            }
            while ( v35 != v38 );
          }
          while ( v33 != *(_QWORD *)(v4 + 208) );
          v39 = *(_DWORD *)(v4 + 220);
          v40 = v35 ^ v36;
          if ( _bittest64(&v40, (unsigned __int8)(v39 - 1)) )
          {
            v42 = -1LL;
            if ( v39 != 64 )
            {
              v42 = (1LL << v39) - 1;
            }
            v43 = v35 & v42;
            v34 = (v37 | v35 ^ v43) + (1LL << v39);
            if ( v37 >= v43 )
            {
              v34 = v37 | v35 ^ v43;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 200), v34, v38);
          }
          else
          {
            v41 = v39 == 64 ? -1LL : (1LL << v39) - 1;
            v34 = v37 | v35 & ~v41;
          }
        }
        v14 = HalpTimerScaleCounter(v33 + v34, *(_QWORD *)(v4 + 192), 10000000LL);
      }
    }
    else
    {
      v5 = *(_QWORD *)(HalpPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        while ( 1 )
        {
          v6 = *(_DWORD *)(v4 + 188);
          v7 = (unsigned int)HalpTimerQueryCounterHandlerCount;
          if ( v6 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          v1 = 0LL;
          if ( HalpTimerQueryCounterHandlerCount )
          {
            while ( v4 != HalpTimerQueryCounterHandlers[2 * (unsigned int)v1 + 1] )
            {
              v1 = (unsigned int)(v1 + 1);
              if ( (unsigned int)v1 >= HalpTimerQueryCounterHandlerCount )
              {
                goto LABEL_24;
              }
            }
            if ( (unsigned int)v1 < HalpTimerQueryCounterHandlerCount
              && v6 != _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 188), v1, v6) )
            {
              continue;
            }
          }
LABEL_24:
          KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v4, *(int *)(v4 + 228));
        }
        v8 = v6;
        v9 = *(_QWORD *)(v4 + 72);
        v10 = (__int64 (__fastcall *)(__int64, __int64, unsigned __int64, __int64 *))HalpTimerQueryCounterHandlers[2 * v8];
        if ( (*(_DWORD *)(v4 + 224) & 0x10000) != 0 )
        {
          v7 = *(_DWORD *)(v4 + 80) * KeGetPcr()->Prcb.Number;
          v1 = (unsigned int)v7;
          v9 += (unsigned int)v7;
        }
        v11 = v10(v9, v7, v1, HalpTimerQueryCounterHandlers);
        v12 = *(_QWORD *)(v4 + 208);
        v13 = v11;
      }
      else
      {
        do
        {
          v12 = *(_QWORD *)(v4 + 208);
          do
          {
            v23 = *(_QWORD *)(v4 + 200);
            v24 = HalpTimerQueryCounterSafe(v4);
            v25 = v24;
            _InterlockedOr(v44, 0);
            v26 = *(_QWORD *)(v4 + 200);
          }
          while ( v23 != v26 );
        }
        while ( v12 != *(_QWORD *)(v4 + 208) );
        v27 = *(_DWORD *)(v4 + 220);
        v28 = v23 ^ v24;
        if ( _bittest64(&v28, (unsigned __int8)(v27 - 1)) )
        {
          v31 = -1LL;
          if ( v27 != 64 )
          {
            v31 = (1LL << v27) - 1;
          }
          v1 = v23 & v31;
          v13 = (v25 | v23 ^ v1) + (1LL << v27);
          if ( v25 >= v1 )
          {
            v13 = v25 | v23 ^ v1;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 200), v13, v26);
        }
        else
        {
          v29 = v27 == 64 ? -1LL : (1LL << v27) - 1;
          v13 = v25 | v23 & ~v29;
        }
      }
      v14 = v12 + v13;
    }
    if ( v4 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
    {
      v30 = 10000000LL;
      if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) != 5 )
      {
        v30 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
      }
      v14 = HalpTimerScaleCounter(v14, v5, v30);
    }
    if ( SharedUserData.TimeUpdateLock == i )
    {
      break;
    }
    _mm_pause();
  }
  *((_QWORD *)&v15 + 1) = 0LL;
  PerformanceCounter->QuadPart = v14;
  if ( v14 > SharedUserData.BaselineInterruptTimeQpc )
  {
    v16 = v14 - SharedUserData.BaselineInterruptTimeQpc - 1;
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v16 <<= SharedUserData.QpcInterruptTimeIncrementShift;
    }
    v15 = v16 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
  }
  return *((_QWORD *)&v15 + 1) + *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
}

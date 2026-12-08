/*
 * XREFs of KeAccumulateTicks
 * Callers:
 *     KiUpdateRunTime
 *     PpmIdleExecuteTransition
 * Callees:
 *     EtwTraceDpcProfilingStack
 *     EtwTraceDpcProfilingStackBegin
 *     HvlInvokeHypervisorDebugger
 *     KdCheckForDebugBreak
 *     KiCheckForTimerExpiration
 *     KiCheckKeepAlive
 *     KiDeferDpcWatchdogViolation
 *     KiDpcWatchdogCaptureStack
 *     KiDpcWatchdogCounterReset
 *     KiInsertQueueDpc
 *     KiQueryEffectivePriorityThread
 *     KiRequestSoftwareInterrupt
 *     KiResetGlobalDpcWatchdogProfiler
 */

void __fastcall KeAccumulateTicks(struct _KPRCB *a1, int a2, int a3, unsigned __int8 a4, char a5, unsigned int a6)
{
  _KTHREAD *CurrentThread; // rbp
  unsigned int v11; // edi
  unsigned int DpcCount; // edx
  unsigned int v13; // eax
  unsigned int MaximumDpcQueueDepth; // eax
  __int16 v15; // cx
  unsigned int v16; // ecx
  unsigned int v17; // ecx
  unsigned int InterruptRate; // eax
  int v19; // esi
  int v20; // r15d
  ULONG_PTR v21; // rsi
  char v22; // cl
  __int64 v23; // r13
  unsigned int DpcWatchdogProfileSingleDpcThresholdTicks; // r12d
  unsigned int DpcWatchdogProfileCumulativeDpcThresholdTicks; // esi
  int *p_DpcWatchdogCount; // r14
  unsigned int v27; // eax
  unsigned int DpcTimeCount; // r13d
  unsigned int v29; // r14d
  int v30; // r12d
  bool v31; // zf
  unsigned int SingleDpcSoftTimeLimitTicks; // eax
  unsigned int v33; // ecx
  unsigned int DpcWatchdogPeriodTicks; // edx
  int v35; // r13d
  unsigned int DpcTimeLimitTicks; // r8d
  unsigned int v37; // r9d
  int v38; // esi
  ULONG_PTR *BugCheckParameter4; // r14
  _KSINGLE_DPC_SOFT_TIMEOUT_EVENT_INFO *SingleDpcSoftTimeoutEventInfo; // r10
  _KDPC *volatile ActiveDpc; // rdx
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp-48h]
  ULONG_PTR BugCheckParameter1; // [rsp+38h] [rbp-40h]
  ULONG_PTR BugCheckParameter3; // [rsp+80h] [rbp+8h]
  ULONG_PTR BugCheckParameter3a; // [rsp+80h] [rbp+8h]
  unsigned int v46; // [rsp+A8h] [rbp+30h]

  if ( a6 != 4 )
  {
    KiCheckForTimerExpiration((__int64)a1, a6);
  }
  CurrentThread = a1->CurrentThread;
  if ( KiTickAccumulationFromAccountingPeriods && (CurrentThread->MiscFlags & 0x400) == 0 )
  {
    CurrentThread->ModeHistory = a5 | (2 * CurrentThread->ModeHistory);
  }
  a1->LastTick = a3;
  v11 = a3 - a2;
  if ( !v11 )
  {
    if ( KiForceIdleDisabled || KiForceIdleState != 4 )
    {
      return;
    }
    goto LABEL_12;
  }
  if ( a1->ClockOwner )
  {
    if ( !--KiClockPollCycle )
    {
      v21 = (unsigned __int8)KiClockCheckSlot;
      v22 = 0;
      KiClockPollCycle = KiClockKeepAliveCycle;
      v23 = KiProcessorBlock[(unsigned __int8)KiClockCheckSlot];
      if ( (unsigned int)(unsigned __int8)KiClockCheckSlot + 1 < (unsigned int)KeNumberProcessors_0 )
      {
        v22 = KiClockCheckSlot + 1;
      }
      KiClockCheckSlot = v22;
      if ( KiCheckKeepAlive(v23) )
      {
        if ( !*(_DWORD *)(v23 + 33824) && KeEnableWatchdogTimeout && (KiBugCheckActive & 3) == 0 )
        {
          HvlInvokeHypervisorDebugger(1u, v21);
          KeBugCheckEx(0x101u, (unsigned __int8)KiClockKeepAliveCycle, 0LL, v23, v21);
        }
        *(_DWORD *)(v23 + 33824) = 0;
      }
    }
  }
  if ( a5 )
  {
    if ( !KiTickAccumulationFromAccountingPeriods )
    {
      a1->UserTime += v11;
      CurrentThread->UserTime += v11;
    }
    ++a1->DpcWatchdogSequenceNumber;
    KiDpcWatchdogCounterReset(a1);
    goto LABEL_30;
  }
  v19 = 0;
  v20 = 1;
  if ( KiTickAccumulationFromAccountingPeriods )
  {
    if ( a1->NestingLevel == 2 && a1->DpcRoutineActive )
    {
      ++a1->DpcTimeCount;
      v19 = 1;
    }
  }
  else
  {
    v31 = a1->NestingLevel == 2;
    a1->KernelTime += v11;
    if ( v31 && a1->DpcRoutineActive )
    {
      a1->DpcTime += v11;
      v19 = 1;
      ++a1->DpcTimeCount;
    }
    else if ( a1->NestingLevel <= 1u )
    {
      a1->CurrentThread->SchedulerApc.SpareLong0 += v11;
    }
    else
    {
      a1->InterruptTime += v11;
    }
  }
  if ( a4 >= 2u )
  {
    ++a1->DpcWatchdogCount;
LABEL_47:
    DpcWatchdogProfileSingleDpcThresholdTicks = a1->DpcWatchdogProfileSingleDpcThresholdTicks;
    DpcWatchdogProfileCumulativeDpcThresholdTicks = a1->DpcWatchdogProfileCumulativeDpcThresholdTicks;
    if ( DpcWatchdogProfileSingleDpcThresholdTicks
      && DpcWatchdogProfileSingleDpcThresholdTicks <= DpcWatchdogProfileCumulativeDpcThresholdTicks )
    {
      DpcWatchdogProfileCumulativeDpcThresholdTicks = a1->DpcWatchdogProfileSingleDpcThresholdTicks;
      p_DpcWatchdogCount = &a1->DpcWatchdogCount;
    }
    else
    {
      p_DpcWatchdogCount = &a1->DpcWatchdogCount;
      if ( !DpcWatchdogProfileCumulativeDpcThresholdTicks )
      {
        v30 = 0;
        goto LABEL_63;
      }
    }
    v27 = *p_DpcWatchdogCount;
    DpcTimeCount = a1->DpcTimeCount;
    BugCheckParameter3 = (ULONG_PTR)p_DpcWatchdogCount;
    v29 = DpcTimeCount;
    if ( DpcTimeCount <= v27 )
    {
      v29 = v27;
    }
    v46 = v27;
    if ( DpcWatchdogProfileCumulativeDpcThresholdTicks == v29 )
    {
      EtwTraceDpcProfilingStackBegin(
        a1->DpcWatchdogSequenceNumber,
        DpcWatchdogProfileCumulativeDpcThresholdTicks,
        DpcTimeCount,
        v27,
        0);
      v27 = v46;
    }
    if ( DpcWatchdogProfileSingleDpcThresholdTicks && DpcWatchdogProfileSingleDpcThresholdTicks == DpcTimeCount )
    {
      EtwTraceDpcProfilingStackBegin(a1->DpcWatchdogSequenceNumber, DpcTimeCount, DpcTimeCount, v27, 1);
    }
    if ( DpcWatchdogProfileCumulativeDpcThresholdTicks <= v29 )
    {
      KiDpcWatchdogCaptureStack((__int64)a1);
      EtwTraceDpcProfilingStack(a1->DpcWatchdogSequenceNumber, v29);
    }
    v30 = 0;
    if ( DpcWatchdogProfileCumulativeDpcThresholdTicks < 0x20 )
    {
      v31 = v29 == 16;
    }
    else
    {
      v31 = v29 == DpcWatchdogProfileCumulativeDpcThresholdTicks >> 1;
    }
    p_DpcWatchdogCount = (int *)BugCheckParameter3;
    LOBYTE(v30) = v31;
LABEL_63:
    SingleDpcSoftTimeLimitTicks = a1->SingleDpcSoftTimeLimitTicks;
    if ( SingleDpcSoftTimeLimitTicks )
    {
      v33 = a1->DpcTimeCount;
      if ( v33 >= SingleDpcSoftTimeLimitTicks )
      {
        SingleDpcSoftTimeoutEventInfo = a1->SingleDpcSoftTimeoutEventInfo;
        if ( SingleDpcSoftTimeoutEventInfo )
        {
          ActiveDpc = a1->DpcData[0].ActiveDpc;
          if ( ActiveDpc )
          {
            if ( SingleDpcSoftTimeoutEventInfo->TickCount )
            {
              if ( SingleDpcSoftTimeoutEventInfo->DeferredRoutine == ActiveDpc->DeferredRoutine )
              {
                SingleDpcSoftTimeoutEventInfo->TickCount = v33;
              }
            }
            else
            {
              SingleDpcSoftTimeoutEventInfo->TickCount = v33;
              SingleDpcSoftTimeoutEventInfo->DeferredRoutine = ActiveDpc->DeferredRoutine;
              KiInsertQueueDpc(
                (ULONG_PTR)SingleDpcSoftTimeoutEventInfo,
                (__int64)a1->CurrentThread,
                0x7E35C6C7F3DD7277LL
              * (KiWaitNever ^ __ROR8__(
                                 (unsigned __int64)ActiveDpc->DeferredRoutine ^ _byteswap_uint64(KiWaitAlways ^ (unsigned __int64)ActiveDpc),
                                 KiWaitNever)),
                0LL,
                0);
            }
          }
        }
      }
    }
    DpcWatchdogPeriodTicks = a1->DpcWatchdogPeriodTicks;
    v35 = 0;
    DpcTimeLimitTicks = a1->DpcTimeLimitTicks;
    v37 = 0;
    v38 = 0;
    BugCheckParameter1 = 0LL;
    BugCheckParameter2 = 0LL;
    BugCheckParameter3a = 0LL;
    if ( DpcWatchdogPeriodTicks )
    {
      LOBYTE(v38) = *p_DpcWatchdogCount == DpcWatchdogPeriodTicks >> 1;
      if ( *p_DpcWatchdogCount >= DpcWatchdogPeriodTicks )
      {
        BugCheckParameter1 = 1LL;
        BugCheckParameter3a = (ULONG_PTR)&KeDpcWatchdogProfileGlobalTriageBlock;
        v35 = 1;
        BugCheckParameter2 = (unsigned int)a1->DpcWatchdogPeriodTicks;
        v37 = 2;
      }
    }
    if ( DpcTimeLimitTicks && a1->DpcTimeCount >= DpcTimeLimitTicks )
    {
      BugCheckParameter1 = 0LL;
      BugCheckParameter4 = &KeDpcWatchdogProfileGlobalTriageBlock;
      BugCheckParameter2 = a1->DpcTimeCount;
      v37 = 3;
      BugCheckParameter3a = a1->DpcTimeLimitTicks;
    }
    else
    {
      v20 = 0;
      BugCheckParameter4 = 0LL;
      if ( !v35 )
      {
LABEL_71:
        if ( v30 | v38 )
        {
          KiInsertQueueDpc((ULONG_PTR)&a1->DpcWatchdogDpc, 0LL, 0LL, 0LL, 0);
        }
        goto LABEL_30;
      }
    }
    if ( KeEnableWatchdogTimeout )
    {
      __rdtsc();
      HvlInvokeHypervisorDebugger(v37, 0LL);
      if ( !(_BYTE)KdDebuggerEnabled || (_BYTE)KdDebuggerNotPresent || KiForceBugcheckForDpcWatchdog )
      {
        if ( !v20 || KiRecoveryCallbackCount <= 0 )
        {
          KeBugCheckEx(
            0x133u,
            BugCheckParameter1,
            BugCheckParameter2,
            BugCheckParameter3a,
            (ULONG_PTR)BugCheckParameter4);
        }
        KiDeferDpcWatchdogViolation();
LABEL_95:
        a1->DpcTimeCount = 0;
        KiResetGlobalDpcWatchdogProfiler((__int64)a1);
LABEL_96:
        if ( v35 )
        {
          KiDpcWatchdogCounterReset(a1);
          ++a1->DpcWatchdogSequenceNumber;
        }
        goto LABEL_71;
      }
      if ( v20 )
      {
        __int2c();
      }
      if ( v35 )
      {
        __int2c();
      }
    }
    if ( !v20 )
    {
      goto LABEL_96;
    }
    goto LABEL_95;
  }
  KiDpcWatchdogCounterReset(a1);
  ++a1->DpcWatchdogSequenceNumber;
  if ( v19 )
  {
    goto LABEL_47;
  }
LABEL_30:
  if ( !KiTickAccumulationFromAccountingPeriods
    && CurrentThread != a1->IdleThread
    && a1->NestingLevel <= 1u
    && (int)KiQueryEffectivePriorityThread(CurrentThread, a1) < 8 )
  {
    a1->AvailableTime += v11;
  }
  if ( v11 >= 8 )
  {
    a1->InterruptRate = 0;
  }
  else
  {
    v17 = v11;
    a1->InterruptRate += 15 * (a1->InterruptCount - a1->InterruptLastCount);
    InterruptRate = a1->InterruptRate;
    do
    {
      InterruptRate >>= 4;
      --v17;
    }
    while ( v17 );
    a1->InterruptRate = InterruptRate;
  }
  a1->InterruptLastCount = a1->InterruptCount;
  DpcCount = a1->DpcData[0].DpcCount;
  v13 = DpcCount + a1->DpcRequestRate - a1->DpcLastCount;
  a1->DpcLastCount = DpcCount;
  a1->DpcRequestRate = v13 >> v11;
  if ( !a1->DpcData[0].DpcQueueDepth || (v15 = a1->DpcRequestSlot[0], (v15 & 3) != 0) )
  {
    v31 = a1->AdjustDpcThreshold-- == 1;
    if ( v31 )
    {
      a1->AdjustDpcThreshold = KiAdjustDpcThreshold;
      MaximumDpcQueueDepth = a1->MaximumDpcQueueDepth;
      if ( MaximumDpcQueueDepth < KiMaximumDpcQueueDepth )
      {
        a1->MaximumDpcQueueDepth = MaximumDpcQueueDepth + 1;
      }
    }
  }
  else
  {
    a1->AdjustDpcThreshold = KiAdjustDpcThreshold;
    if ( (v15 & 0xAF) == 0 )
    {
      KiRequestSoftwareInterrupt(a1, 2);
    }
    v16 = a1->MaximumDpcQueueDepth;
    if ( a1->DpcRequestRate < KiIdealDpcRate && v16 > 1 )
    {
      a1->MaximumDpcQueueDepth = v16 - 1;
    }
  }
LABEL_12:
  if ( ((_BYTE)KdDebuggerEnabled || KdEventLoggingEnabled) && KiPollSlot == a1->Number )
  {
    KdCheckForDebugBreak();
  }
}

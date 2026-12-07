/*
 * XREFs of KeCancelTimer2
 * Callers:
 *     DifKeCancelTimer2Wrapper
 *     EtwpCoverageFlushPending
 *     EtwpDisableKernelTrace
 *     ExCancelTimer
 *     ExpPartitionDestroy
 *     ExpSetTimerObject2
 *     ExpShutdownWorkerFactory
 *     ExStartStopWorkQueueProvider
 *     KiForceParkDutyCycleDpcCallback
 *     NtSetTimer
 *     PopAdaptiveStandbyCheckHibernateBudgetAction
 *     PopAdaptiveStandbySessionStop
 *     PopCheckPowerSourceAfterRtcWakeCancel
 *     PopDirectedDripsStartDisengageTimer
 *     PopDripsWatchdogStopTimer
 *     PopIdleCancelAoAcDozeS4Timer
 *     PopNetLowPowerEpochCallback
 *     PopNetResiliencyPhaseStateChanged
 *     PopPowerAggregatorDozeTimerDisarm
 *     PopPowerRequestDebounceTimerWorker
 *     PopPowerRequestExecutionRequiredSettingCallback
 *     PopPowerRequestNotifySystemIdleStateChanged
 *     PopThermalEventTransitionEnableDeepSleep
 *     PopThermalUpdateTelemetryClientCount
 *     PpmCheckReInit
 * Callees:
 *     KiAcquireTimer2CollectionLockIfInserted
 *     KiAcquireTimer2LockUnlessDisabled
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveTimer2
 *     KiTraceCancelTimer2
 *     KiUpdateTimer2Flags
 *     KxReleaseSpinLock
 */

char __fastcall KeCancelTimer2(__int64 a1)
{
  char v1; // bp
  char v3; // r15
  __int64 v4; // rbx
  unsigned __int8 CurrentIrql; // r14
  char v6; // si
  __int64 v7; // rdx
  int v8; // r12d

  v1 = 0;
  if ( (DWORD2(PerfGlobalGroupMask) & 0x20000) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 96);
    v3 = 1;
  }
  else
  {
    v3 = 0;
    v4 = 0LL;
  }
  CurrentIrql = KeGetCurrentIrql();
  v6 = 2;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( !KiAcquireTimer2LockUnlessDisabled(a1) )
  {
    v8 = 0;
    if ( KiAcquireTimer2CollectionLockIfInserted(a1) )
    {
      KiRemoveTimer2(a1);
      KxReleaseSpinLock(&KiTimer2CollectionLock);
    }
    else
    {
      if ( (*(_BYTE *)(a1 + 1) & 0xA) == 0 )
      {
        goto LABEL_11;
      }
      v8 = 4;
    }
    v6 = 0;
    v1 = 1;
LABEL_11:
    KiUpdateTimer2Flags((volatile signed __int32 *)a1, v8, v6);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v7) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
  }
  __writecr8(CurrentIrql);
  if ( v3 && v1 )
  {
    KiTraceCancelTimer2(a1, KiWaitAlways ^ _byteswap_uint64(a1 ^ __ROL8__(KiWaitNever ^ v4, KiWaitNever)));
  }
  return v1;
}

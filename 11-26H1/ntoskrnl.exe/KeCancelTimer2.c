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

char __fastcall KeCancelTimer2(_KTIMER2 *a1)
{
  char v1; // bp
  char v3; // r15
  void (__fastcall *Callback)(_KTIMER2 *, void *); // rbx
  unsigned __int8 CurrentIrql; // r14
  char v6; // si
  int v7; // r12d

  v1 = 0;
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    Callback = a1->Callback;
    v3 = 1;
  }
  else
  {
    v3 = 0;
    Callback = 0LL;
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
  if ( !KiAcquireTimer2LockUnlessDisabled((__int64)a1) )
  {
    v7 = 0;
    if ( KiAcquireTimer2CollectionLockIfInserted((__int64)a1) )
    {
      KiRemoveTimer2((__int64)a1);
      KxReleaseSpinLock(&KiTimer2CollectionLock);
    }
    else
    {
      if ( (a1->Header.Signalling & 0xA) == 0 )
      {
        goto LABEL_11;
      }
      v7 = 4;
    }
    v6 = 0;
    v1 = 1;
LABEL_11:
    KiUpdateTimer2Flags(&a1->Header.Lock, v7, v6);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( v3 && v1 )
  {
    KiTraceCancelTimer2(
      (__int64)a1,
      KiWaitAlways ^ _byteswap_uint64((unsigned __int64)a1 ^ __ROL8__(
                                                               KiWaitNever ^ (unsigned __int64)Callback,
                                                               KiWaitNever)));
  }
  return v1;
}

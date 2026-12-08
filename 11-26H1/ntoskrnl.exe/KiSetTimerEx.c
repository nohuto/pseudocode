/*
 * XREFs of KiSetTimerEx
 * Callers:
 *     CcNotifyWriteBehindInternal
 *     CcNotifyWriteBehindVolume
 *     CcRescheduleLazyWriteScanOnVolume
 *     CcScheduleLazyWriteScan
 *     CcSetDirtyInMask
 *     CcUninitializeCacheMap
 *     CmFreezeRegistry
 *     CmpCmdInit
 *     CmpDelayFreeCmRm
 *     CmpLazyCommitWorker
 *     CmSetLazyFlushState
 *     DbgkpWerDeferredWriteRoutine
 *     DifKeSetTimerExWrapper
 *     DifKeSetTimerWrapper
 *     ExpRefreshTimeZoneInformation
 *     FsRtlpOplockTryStartBreakAckTimeout
 *     HalpCmcStartPolling
 *     HalpInitGenericErrorSourcePollingRoutine
 *     HalpTimerSchedulePeriodicQueries
 *     KdpTimeSlipWork
 *     KeSetCoalescableTimer
 *     KiInvokeInterruptServiceRoutine
 *     MiInsertUnusedSegment
 *     MiRebuildLargePagesThread
 *     MiSetDeleteOnCloseTimer
 *     MiStartBackgroundZeroTimer
 *     MiStoreExtendVirtualPagefile
 *     PfpServiceMainThreadBoost
 *     PfpStartLoggingHardFaultEvents
 *     PfSnBeginBootPhase
 *     PfSnInitializePrefetcher
 *     PfSnPowerBoost
 *     PfSnQueueEnablePrefetcherTimer
 *     PfSnStartTraceTimer
 *     PfSnTraceTimerRoutine
 *     PiDrvDbNodeActionCallback
 *     PopBatteryWorker
 *     PopBuildDeviceNotifyList
 *     PopCancelIgnoreBatteryStatusChange
 *     PopCoalescingSetTimer
 *     PopEnableIrpWatchdog
 *     PopSetPowerActionWatchdogState
 *     PopSetSystemAwayMode
 *     PopSetWatchdog
 *     PopUserPresentSetWorker
 *     PpmEndHighPerfRequest
 *     PpmWmiDispatch
 *     TtmiResetInactivityTimer
 *     TtmpResetEvaluationTimer
 *     ViPendingDelayCompletion
 *     ViShutdownScheduleWatchdog
 *     ViWdStartTimer
 * Callees:
 *     DifObjTrkRemoveItem
 *     KiCancelTimer
 *     KiComputeDueTime
 *     KiExitDispatcher
 *     KiInsertTimerTable
 *     KiObjTrkTimerPend
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiTimerWaitTest
 *     KiTraceSetTimer
 */

__int64 __fastcall KiSetTimerEx(unsigned __int64 a1, __int64 a2, int a3, unsigned __int8 a4, __int64 a5)
{
  __int64 v9; // rsi
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned __int8 v12; // r15
  _KPROCESS *Process; // rdx
  bool v14; // al
  unsigned int v15; // r9d
  struct _KDPC *v16; // r8
  unsigned int v18; // [rsp+70h] [rbp+8h] BYREF
  char v19; // [rsp+80h] [rbp+18h]

  v18 = 0;
  v19 = KiObjTrkTimerPend();
  v9 = KiWaitNever ^ __ROR8__(a1 ^ _byteswap_uint64(KiWaitAlways ^ a5), KiWaitNever);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v12 = KiCancelTimer((PKTIMER)a1, 0);
  v14 = 0;
  if ( !KiGlobalTimerResolutionRequests )
  {
    if ( CurrentPrcb->NestingLevel
      || (Process = KeGetCurrentThread()->ApcState.Process, (Process[1].DirectoryTableBase & 0x100000000000LL) == 0)
      || (Process[3].ActiveGroupsMask.Masks[1] & 0x400000000000000LL) != 0 )
    {
      v14 = 1;
    }
  }
  *(_BYTE *)(a1 + 58) = v14;
  *(_QWORD *)(a1 + 48) = v9;
  *(_DWORD *)(a1 + 60) = a3;
  if ( !(unsigned int)KiComputeDueTime((int *)a1, a2, a4, &v18) )
  {
    if ( v19 )
    {
      _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 59), 0, 1);
      DifObjTrkRemoveItem(0x31u, a1, 0);
    }
    goto LABEL_17;
  }
  if ( v19 )
  {
    _InterlockedCompareExchange8((volatile signed __int8 *)(a1 + 59), 2, 1);
  }
  v15 = v18;
  v16 = (struct _KDPC *)a5;
  *(_DWORD *)(a1 + 4) = 0;
  if ( !KiInsertTimerTable(CurrentPrcb, (PKTIMER)a1, v16, v15, 0LL) )
  {
LABEL_17:
    KiTimerWaitTest(CurrentPrcb, (PKTIMER)a1, 0LL);
    goto LABEL_18;
  }
  if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x20000) != 0 )
  {
    KiTraceSetTimer((PKTIMER)a1, a5, 0);
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  }
LABEL_18:
  KiExitDispatcher(CurrentPrcb, 0LL, 1, 0, CurrentIrql);
  return v12;
}

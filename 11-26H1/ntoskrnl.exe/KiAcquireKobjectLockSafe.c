/*
 * XREFs of KiAcquireKobjectLockSafe
 * Callers:
 *     ?KiDeregisterObjectWaitBlock@@YAEPEAXPEAU_KWAIT_BLOCK@@@Z
 *     ExpCheckForWorker
 *     ExpLeaveWorkerFactoryAwayMode
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpTryEnterWorkerFactoryAwayMode
 *     ExReleaseFastMutexUnsafe
 *     FsRtlpPostStackOverflow
 *     FsRtlReleaseHeaderMutex
 *     IopPassiveInterruptDpc
 *     KeDeleteMutant
 *     KeForceResumeThread
 *     KeInsertHeadQueue
 *     KeInsertPriQueue
 *     KeInsertQueue
 *     KePulseEvent
 *     KeQueryOwnerMutant
 *     KeQueryTimerDueTime
 *     KeQueryTotalSuspendCountThread
 *     KeRegisterObjectDpc
 *     KeRegisterObjectNotification
 *     KeReleaseGuardedMutex
 *     KeRemovePriQueue
 *     KeRemoveQueueEntry
 *     KeRemoveQueueEx
 *     KeResumeThread
 *     KeRetryOutswapProcess
 *     KeRundownPriQueue
 *     KeRundownQueueEx
 *     KeSetEvent
 *     KeSetEventBoostPriorityEx
 *     KeSetProcess
 *     KeSignalGate
 *     KeStartThread
 *     KeSuspendThread
 *     KeTerminateThread
 *     KeThawMultiProcess
 *     KeTimeOutQueueWaiters
 *     KeUnstackDetachProcess
 *     KeWaitForGate
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiActivateWaiterQueueWithNoLocks
 *     KiActivateWaiterQueueWithThreadLock
 *     KiAdjustThreadTimer
 *     KiDecrementProcessStackCount
 *     KiDetachProcess
 *     KiFreezeSingleThread
 *     KiInswapAndReadyThread
 *     KiInSwapProcesses
 *     KiInSwapSingleProcess
 *     KiOutSwapProcesses
 *     KiProcessExpiredTimerList
 *     KiReadyOutSwappedThreads
 *     KiResumeThread
 *     KiRundownMutants
 *     KiSuspendThread
 *     KiThawSingleThread
 *     KiTimer2Expiration
 *     KiUnstackDetachProcess
 *     KiWaitForAllObjects
 *     NtReleaseWorkerFactoryWorker
 *     PspSetProcessTimerDelayForKTimers
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

void __fastcall KiAcquireKobjectLockSafe(volatile signed __int32 *a1)
{
  unsigned int v1; // edi

  v1 = 0;
  if ( _interlockedbittestandset(a1, 7u) )
  {
    do
    {
      if ( (++v1 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v1);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (*a1 & 0x80u) != 0 || _interlockedbittestandset(a1, 7u) );
  }
}

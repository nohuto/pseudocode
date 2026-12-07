/*
 * XREFs of KxWaitForLockChainValid
 * Callers:
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ?KiReleaseSharedReadyQueueLocksForRescheduleContext@@YAXPEAU_KI_RESCHEDULE_CONTEXT@@@Z
 *     AlpcpLookasidePacketCallbackRoutine
 *     AlpcpQueueIoCompletionPort
 *     CcGetVirtualAddress
 *     ExpAcquireFastResourceExclusiveSlow
 *     IoGetAttachedDeviceReference
 *     IopCompleteIrpInFileObjectList
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     IopIncrementDeviceObjectRefCount
 *     IopVerifyDeviceObjectOnStack
 *     IoReleaseCancelSpinLock
 *     KeQueryTotalCycleTimeThread
 *     KeQueryValuesThread
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KeTryToFreezeThreadStack
 *     KiAcquireThreadStateLockForWrite
 *     KiAddThreadToPrcbQueue
 *     KiAdjustUserIsolationDomainThread
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiDisarmForceParkDutyCyclingIfNecessary
 *     KiJoinCooperativeIdleSearch
 *     KiLeaveCooperativeIdleSearch
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiQueueReadyThread
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiReleaseThreadStateLock
 *     KiRemoveBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiScanSharedReadyThreads
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsOnTarget
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetPriorityThread
 *     PspUpdateContainerImpersonation
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall KxWaitForLockChainValid(__int64 *a1)
{
  unsigned int v2; // ebx
  __int64 result; // rax

  v2 = 0;
  do
  {
    if ( (++v2 & HvlLongSpinCountMask) == 0
      && (HvlEnlightenments & 0x40) != 0
      && KiCheckVpBackingLongSpinWaitHypercall() )
    {
      HvlNotifyLongSpinWait(v2);
    }
    else
    {
      _mm_pause();
    }
    result = *a1;
  }
  while ( !*a1 );
  return result;
}

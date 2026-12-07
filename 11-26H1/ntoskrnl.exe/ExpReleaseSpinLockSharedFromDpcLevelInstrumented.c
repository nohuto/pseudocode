/*
 * XREFs of ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 * Callers:
 *     ?KiAbEntryGetLockedHeadEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@KPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ExpAddTagForBigPages
 *     ExpRemoveTagForBigPages
 *     ExProtectPoolEx
 *     ExpStampBigPoolEntry
 *     ExReferenceCallBackBlock
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     IopFindDiskIoAttribution
 *     IopQueueWorkItemProlog
 *     IopReferenceIoAttributionFromProcess
 *     IopSetDiskIoAttributionFromProcess
 *     IoReferenceIoAttributionFromThread
 *     IoSetDiskIoAttributionFromThread
 *     IoTryReleasePages
 *     KeQueryAffinityProcess
 *     KeQueryBasePriorityThread
 *     KiActivateWaiterQueueWithNoLocks
 *     KiReleaseProcessLockShared
 *     KiSelectCandidateProcessor
 *     MiAcquirePageListLock
 *     MiAddWorkingSetEntries
 *     MiChangePageAttribute
 *     MiCheckUserVirtualAddress
 *     MiCheckVirtualAddress
 *     MiIdentifyProtoPage
 *     MiInitializeReadInProgressPfn
 *     MiInitializeZeroFaultPacket
 *     MiInsertPageInList
 *     MiLockLowestValidPageTableEx
 *     MiProtoFaultApplyPrivateFixups
 *     MiReleaseFaultState
 *     MiReleasePageListLock
 *     MiReleasePageListSynchronization
 *     MiRemoveWsleList
 *     MiReplaceTransitionPageInList
 *     MiSetVaAgeListEx
 *     MiSynchronizeFastPageInsert
 *     MiUnlinkPageFromListEx
 *     MiUnlinkStandbyPage
 *     MiUnlockFaultPageTable
 *     MiUnlockPageTableInternal
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetCoreShared
 *     MiUpdateWorkingSetPrivateSize
 *     MiZeroFault
 *     MmAccessFault
 *     PopPepProcessEvent
 *     PopPepReleaseActivityLink
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocateSlow
 *     RtlpHpReleaseLockShared
 * Callees:
 *     PerfLogSpinLockRelease
 */

void __fastcall ExpReleaseSpinLockSharedFromDpcLevelInstrumented(volatile signed __int32 *a1, __int64 a2)
{
  _InterlockedAnd(a1, 0xBFFFFFFF);
  _InterlockedDecrement(a1);
  PerfLogSpinLockRelease((__int64)a1, a2, __rdtsc());
}

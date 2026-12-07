/*
 * XREFs of ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 * Callers:
 *     ?KiAbEntryGetLockedHeadEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@KPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?KiUpdateProcessConcurrencyCounts@@YAXXZ
 *     ?SmCompressCtxCompleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_WORK_ITEM@1@KKJ@Z
 *     ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 *     ExDeleteResourceLite
 *     ExpAddResourceToSystemResourceList
 *     ExpAddTagForBigPages
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockRegardlessFromDpcLevel
 *     KiReleaseProcessLockExclusive
 *     MiAddPageToFlushMdl
 *     MiArePagefileContentsCorrupted
 *     MiCheckVadSequential
 *     MiClearPteAccessed
 *     MiComputeAgingAmount
 *     MiComputeFlushRange
 *     MiCreateDecayPfn
 *     MiDecayNodeNowEmpty
 *     MiEmptyDecayClusterTimers
 *     MiFreeListPageContentsChanged
 *     MiGetPerfectColorHeadPage
 *     MiInsertActivePageTableLinksTail
 *     MiInsertPageInList
 *     MiLockLowestValidPageTableEx
 *     MiLockSectionControlArea
 *     MiLockStealUserVm
 *     MiMakeSystemAddressValid
 *     MiPageFreeToZero
 *     MiPerformSafePdeWrite
 *     MiPfPutPagesInTransition
 *     MiReacquireWalkLocks
 *     MiReferenceControlArea
 *     MiReferenceControlAreaPfn
 *     MiReleaseFaultState
 *     MiReleasePageFileInfo
 *     MiReleasePageListLock
 *     MiRemoveActivePageTableLinks
 *     MiRemoveDecayClusterTimer
 *     MiRemoveUnusedSegment
 *     MiRemoveUnusedSubsection
 *     MiRewritePteWithLockBit
 *     MiSynchronizeSystemVa
 *     MiTradePageReleaseLocks
 *     MiUnlockFaultPageTable
 *     MiUnlockPageTableInternal
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetCoreExclusive
 *     MiWalkLevelCompleted
 *     MmAccessFault
 *     MmDoesFileHaveUserWritableReferences
 *     PfSnGetFileInformation
 *     PfSnNameRemove
 *     PopPepProcessEvent
 *     PopPepReleaseActivityLink
 *     PopPepWork
 *     PspRevertContainerImpersonation
 *     PspUpdateContainerImpersonation
 *     RtlpHpReleaseLockExclusive
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsSlotAllocate
 * Callees:
 *     PerfLogSpinLockRelease
 */

__int64 __fastcall ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(_DWORD *a1, __int64 a2)
{
  *a1 = 0;
  return PerfLogSpinLockRelease(a1, a2, __rdtsc());
}

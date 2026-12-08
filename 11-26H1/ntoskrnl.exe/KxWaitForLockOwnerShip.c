/*
 * XREFs of KxWaitForLockOwnerShip
 * Callers:
 *     ?KiAbAcquireLocksForEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@PEAU_KI_AB_TREE_LOCK_HANDLE@1@KK@Z
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbEntryGetLockedHeadEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@KPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbpCrossThreadDelete@LegacyAutoBoost@@YAXPEAXPEAU_KTHREAD@@@Z
 *     ?KiAcquireSharedReadyQueueLocksForRescheduleContext@@YAXPEAU_KI_RESCHEDULE_CONTEXT@@@Z
 *     AlpcpLookasidePacketCallbackRoutine
 *     AlpcpQueueIoCompletionPort
 *     CcAsyncLazywriteWorker
 *     CcCachemapUninitWorkerThread
 *     CcCanIWrite
 *     CcCanIWriteStreamEx
 *     CcDeleteSharedCacheMap
 *     CcFindPrivateVolumeCacheMap
 *     CcFlushCachePostProcess
 *     CcFlushCachePreProcess
 *     CcGetDirtyPagesHelper
 *     CcGetVacbMiss
 *     CcGetVirtualAddress
 *     CcIsThereDirtyLoggedPages
 *     CcPostWorkQueueCachemapUninit
 *     CcPurgeCacheSection
 *     CcSetDirtyInMask
 *     CcSetFileSizesEx
 *     CcSetLogHandleForFileEx
 *     CcUninitializeCacheMap
 *     CcUpdateReadHistory
 *     ExAcquireResourceExclusiveLite
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAcquireResourceSharedLite
 *     ExpAllocatePoolWithTagFromNode
 *     ExpIsResourceAcquiredSharedLite
 *     ExpReleaseFastResourceExclusiveSlow
 *     ExpReleaseFastResourceShared
 *     ExpReleaseResourceForThreadLite
 *     ExpRemovePoolTrackerExpansion
 *     ExpWorkerFactoryCheckCreate
 *     ExpWorkerFactoryCompletionPacketRoutine
 *     ExReleaseFastResource
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     HalAllocateAdapterChannelV2
 *     HalBuildScatterGatherListV2
 *     HalpDmaAllocateScatterPagesFromScatterPool
 *     HalpDmaFreeMapRegisters
 *     HalpDmaReturnPageToOwner
 *     HalpDmaReturnToScatterPool
 *     HsaIommuSendCommand
 *     IoAcquireCancelSpinLock
 *     IoGetAttachedDeviceReference
 *     IoGetAttachedDeviceReferenceWithTag
 *     IopCompleteIrpInFileObjectList
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     IopDereferenceVpbAndFree
 *     IopIncrementDeviceObjectRefCount
 *     IopInterlockedDecrementUlong
 *     IopRecordIoAttribution
 *     IopVerifyDeviceObjectOnStack
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeAcquireInStackQueuedSpinLockForDpc
 *     KeAcquireQueuedSpinLock
 *     KeInsertDeviceQueue
 *     KeQueryTotalCycleTimeThread
 *     KeQueryValuesThread
 *     KeRemoveDeviceQueue
 *     KeTryToFreezeThreadStack
 *     KiAcquireThreadStateLockForWrite
 *     KiAddThreadToPrcbQueue
 *     KiAdjustUserIsolationDomainThread
 *     KiArmForceParkDutyCyclingForLocalReadyQueue
 *     KiDisarmForceParkDutyCyclingIfNecessary
 *     KiJoinCooperativeIdleSearch
 *     KiLeaveCooperativeIdleSearch
 *     KiParkCurrentProcessor
 *     KiQueueReadyThread
 *     KiScanSharedReadyThreads
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsOnTarget
 *     KiSendHeteroRescheduleIntRequestHelper
 *     KiSetPriorityThread
 *     KxAcquireQueuedSpinLock
 *     MiAcquireCachedPageLocks
 *     MiFastLockLeafPageTable
 *     MiLockLowestValidPageTableEx
 *     MiLockNestedPageTable
 *     MiLockPageLeafPageTable
 *     MiLockPageTableInternal
 *     MiMakeSystemAddressValid
 *     MiReacquireWalkLocks
 *     MiSynchronizeSystemVa
 *     MiTerminateWsle
 *     MiWalkLevelCompleted
 *     MiWalkPageTablesPrepareToDescend
 *     MmCheckCachedPageStates
 *     NtReleaseWorkerFactoryWorker
 *     NtSetInformationWorkerFactory
 *     NtWaitForWorkViaWorkerFactory
 *     PfFileInfoNotify
 *     PfpPartitionIterate
 *     PoQueryWatchdogTime
 *     SepFilterCheck
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KiHaltOnAddress
 */

__int64 __fastcall KxWaitForLockOwnerShip(__int64 a1, struct _KLOCK_ENTRY *a2)
{
  __int64 v2; // rsi
  bool v3; // si
  unsigned int v4; // edi
  char v5; // r15
  __int64 i; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  signed __int64 v11; // rcx
  signed __int64 v12; // rbp
  bool v13; // zf
  signed __int64 v14; // rax
  __int128 v15; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16; // [rsp+40h] [rbp-48h]

  v2 = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = v2 | 1;
  v3 = (v2 & 4) != 0;
  v16 = 0LL;
  v4 = 0;
  BYTE1(v16) = v3;
  v5 = 0;
  a2->LockState.0 = ($A1A49EE4C6E599293708B9EDC35F5B5E)a1;
  v15 = 0LL;
  do
  {
    if ( (++v4 & HvlLongSpinCountMask) != 0 || (HvlEnlightenments & 0x40) == 0 )
    {
      goto LABEL_3;
    }
    if ( KeGetCurrentIrql() >= 2u && KeGetCurrentPrcb()->SchedulerAssist )
    {
      for ( i = 0LL; (unsigned int)i < (unsigned int)KeNumberProcessors_0; i = (unsigned int)(i + 1) )
      {
        v9 = KiProcessorBlock[i];
        if ( (*(_BYTE *)(v9 + 35) & 1) != 0 )
        {
          v10 = *(_QWORD *)(v9 + 36728);
          if ( !v10 || !*(_BYTE *)(v10 + 65) || !*(_BYTE *)(v10 + 64) )
          {
            goto LABEL_15;
          }
        }
      }
LABEL_3:
      _mm_pause();
      continue;
    }
LABEL_15:
    ++v5;
    LOBYTE(v16) = 0;
    if ( (KiVelocityFlags & 0x10000) != 0 && KeCanUseHaltOnAddress() && (v5 & 7) == 0 )
    {
      v11 = *(_QWORD *)(a1 + 8);
      LOBYTE(v16) = 1;
      while ( (v11 & 1) != 0 )
      {
        if ( v3 )
        {
          v12 = v11 & 0xFFFFFFFFFFFFFFFBuLL;
        }
        else
        {
          v12 = v11 | 4;
        }
        v14 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 8), v12, v11);
        v13 = v11 == v14;
        v11 = v14;
        if ( v13 )
        {
          do
          {
            *((_QWORD *)&v15 + 1) = v12;
            KiHaltOnAddress(a1 + 8, (_QWORD *)&v15 + 1, 8LL);
            v11 = *(_QWORD *)(a1 + 8);
          }
          while ( v11 == v12 );
        }
      }
    }
    else
    {
      HvlNotifyLongSpinWait(v4);
    }
  }
  while ( (*(_QWORD *)(a1 + 8) & 1) != 0 );
  return v4;
}

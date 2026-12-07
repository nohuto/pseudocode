/*
 * XREFs of KiAcquireQueuedSpinLockInstrumented
 * Callers:
 *     ?KiAbAcquireLocksForEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@PEAU_KI_AB_TREE_LOCK_HANDLE@1@KK@Z
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbEntryGetLockedHeadEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@KPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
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
 *     KeRemoveDeviceQueue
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
 *     KxWaitForLockOwnerShipWithIrql
 */

void __fastcall KiAcquireQueuedSpinLockInstrumented(__int64 a1, volatile __int64 *a2)
{
  int v2; // r8d
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned int InterruptCount; // r14d
  int v6; // ebp
  char v7; // di
  _QWORD *v8; // rdx
  int v9; // eax
  unsigned __int64 v10; // r9
  _DWORD *EtwSupport; // rdx
  unsigned int v12; // ecx
  __int64 v13; // rax
  unsigned __int64 v14; // rax

  v2 = 0;
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    InterruptCount = 0;
    v6 = 0;
    v7 = 0;
  }
  else
  {
    v7 = 1;
    v14 = __rdtsc();
    InterruptCount = CurrentPrcb->InterruptCount;
    v6 = v14;
  }
  ++CurrentPrcb->SynchCounters.SpinLockAcquireCount;
  v8 = (_QWORD *)_InterlockedExchange64(a2, a1);
  if ( v8 )
  {
    v9 = KxWaitForLockOwnerShipWithIrql(a1, v8, 0LL);
    ++CurrentPrcb->SynchCounters.SpinLockContentionCount;
    v2 = v9;
    CurrentPrcb->SynchCounters.SpinLockSpinCount += v9;
  }
  if ( v7 )
  {
    v10 = __rdtsc();
    EtwSupport = KeGetCurrentPrcb()->EtwSupport;
    v12 = *((unsigned __int8 *)EtwSupport + 272);
    if ( (unsigned __int8)v12 >= 8u )
    {
      ++EtwSupport[69];
    }
    else
    {
      *((_BYTE *)EtwSupport + 272) = v12 + 1;
      v13 = 8LL * v12;
      *(_QWORD *)&EtwSupport[v13 + 4] = v10;
      EtwSupport[v13 + 8] = v10 - v6;
      EtwSupport[v13 + 9] = v2;
      *(_QWORD *)&EtwSupport[v13 + 6] = a2;
      EtwSupport[v13 + 10] = InterruptCount;
      LOBYTE(EtwSupport[v13 + 11]) = 1;
    }
  }
}

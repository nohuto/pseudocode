/*
 * XREFs of KeShouldYieldProcessor
 * Callers:
 *     IopMcShouldYield
 *     KeAlertMultipleThreadByThreadId
 *     MiAddPagesToEnclave
 *     MiArePageContentsZero
 *     MiBuildPhysicalPageFreeChain
 *     MiChangePageAttribute
 *     MiChangePageAttributeBatchOld
 *     MiClearNonPagedPtes
 *     MiCommitEnclavePages
 *     MiCommitPoolMemory
 *     MiCommitVadFillPageTables
 *     MiComputePageCommitment
 *     MiConvertActiveLargePageToSmall
 *     MiConvertLargeActivePageToChain
 *     MiConvertLargeFreePageToActive
 *     MiConvertSmallPageRangeToLarge
 *     MiCountSharedPages
 *     MiDecommitRemoveEnclaveAcquireLocks
 *     MiDecrementLargeSubsections
 *     MiDeleteStaleCacheMaps
 *     MiDemoteSlabEntriesDpc
 *     MiDereferenceIoPages
 *     MiDispatchFault
 *     MiEnableLargeSubsection
 *     MiFastTrimWorkingSet
 *     MiFillPoolCommitPageTable
 *     MiGetPageChain
 *     MiGetPageChainYield
 *     MiGetWorkingSetInfoList
 *     MiHugePurgeZeroList
 *     MiInsertViewOfPhysicalSection
 *     MiLockPagesForCacheFlush
 *     MiLockVirtualMemoryGoodCitizen
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapUserLargePages
 *     MiMarkHugeRangeIoPfnDeleted
 *     MiMoveDirtyBitsToPfns
 *     MiMoveHibernateHugeRangesFreeToZeroCallback
 *     MiPreparePhysicalPagesMdlForFree
 *     MiProbePacketContended
 *     MiProtectEnclavePages
 *     MiProtectPrivateMemory
 *     MiPruneUnusedList
 *     MiPurgeSubsection
 *     MiQueryAddressSpan
 *     MiQueryAddressState
 *     MiQueryVaPhysicalContiguity
 *     MiReferenceIoPages
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiScrubLargeMappedPage
 *     MiSectionProtectAllPtes
 *     MiSharePagesYield
 *     MiSoftFaultMappedView
 *     MiSoloZeroHugeRange
 *     MiStoreWriteIssue
 *     MiTransferPartitionPageRun
 *     MiUnlockMdlWritePages
 *     MiUpdatePrivateDemandZeroView
 *     MiVadRangeIsIoSpace
 *     MiWalkFreeZeroListHead
 *     MiWalkPtesForWriteWatchState
 *     MiWalkVaRange
 *     MiWritePageFileHash
 *     MiZeroPageCalibrateDpc
 *     MmUnlockPages
 * Callees:
 *     EtwTraceShouldYieldProcessor
 *     KiRemoveSystemWorkPriorityKick
 */

LOGICAL KeShouldYieldProcessor(void)
{
  struct _KPRCB *CurrentPrcb; // rax
  int v1; // r9d
  volatile int DpcRequestSummary; // edx
  unsigned int DpcWatchdogCount; // ebx
  unsigned int DpcTimeCount; // esi
  int v5; // r8d
  _KTHREAD *NextThread; // rcx
  __int64 v7; // rax
  int v8; // edi
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett

  CurrentPrcb = KeGetCurrentPrcb();
  v1 = 0;
  DpcRequestSummary = CurrentPrcb->DpcRequestSummary;
  DpcWatchdogCount = CurrentPrcb->DpcWatchdogCount;
  DpcTimeCount = CurrentPrcb->DpcTimeCount;
  if ( (DpcRequestSummary & 1) != 0 )
  {
    v8 = 1;
    v5 = 1;
    if ( DpcTimeCount > 7 )
    {
      if ( CurrentPrcb->QuantumEnd )
      {
        goto LABEL_9;
      }
      goto LABEL_14;
    }
    goto LABEL_6;
  }
  v5 = 0;
  if ( !CurrentPrcb->NestingLevel )
  {
    if ( (DpcRequestSummary & 0x1E) != 0 )
    {
      v8 = 2;
      goto LABEL_9;
    }
    if ( CurrentPrcb->QuantumEnd )
    {
      v8 = 3;
      goto LABEL_9;
    }
    NextThread = CurrentPrcb->NextThread;
    if ( NextThread && NextThread != CurrentPrcb->CurrentThread )
    {
      v8 = 4;
      goto LABEL_9;
    }
    goto LABEL_6;
  }
  if ( DpcWatchdogCount <= 7 )
  {
    v1 = 1;
LABEL_6:
    if ( DpcWatchdogCount <= 7 )
    {
      LODWORD(v7) = 0;
      return v7;
    }
    if ( !v5 && !v1 )
    {
      goto LABEL_23;
    }
    goto LABEL_14;
  }
  if ( CurrentPrcb->QuantumEnd )
  {
    v8 = 7;
    goto LABEL_9;
  }
LABEL_14:
  if ( (DpcRequestSummary & 0x1E) == 0 )
  {
    if ( CurrentPrcb->CurrentThread != CurrentPrcb->IdleThread )
    {
      v8 = 6;
      goto LABEL_9;
    }
LABEL_23:
    _disable();
    CurrentPrcb->DpcWatchdogCount = 0;
    CurrentPrcb->DpcTimeCount = 0;
    SchedulerAssist = (signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v10 = *SchedulerAssist;
      do
      {
        v11 = v10;
        v10 = _InterlockedCompareExchange(SchedulerAssist, v10 & 0xFFDFFFFF, v10);
      }
      while ( v11 != v10 );
      if ( (v10 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick();
      }
    }
    _enable();
    v8 = 0;
    goto LABEL_9;
  }
  v8 = 5;
LABEL_9:
  if ( (DWORD1(PerfGlobalGroupMask) & 0x4000000) != 0 )
  {
    EtwTraceShouldYieldProcessor(v8, DpcWatchdogCount, DpcTimeCount);
  }
  return v8 != 0;
}

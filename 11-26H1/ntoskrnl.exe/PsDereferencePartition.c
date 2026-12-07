/*
 * XREFs of PsDereferencePartition
 * Callers:
 *     ?SmFirstTimeInit@@YAJPEAU_SM_PARTITION@@K@Z
 *     CcGetPartitionWithCreate
 *     EtwpClearPartitionContext
 *     EtwpSetPartitionContext
 *     IopSetFileMemoryPartitionInformation
 *     MiAllocatePageFileReadResources
 *     MiCommitVadGetCharges
 *     MiContractWsSwapPageFileWorker
 *     MiCreateSection
 *     MiCreateSlabEntry
 *     MiEmptyAccessLogs
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiFinishHardFault
 *     MiGetBadPageResources
 *     MiInitializeCreateSectionPacket
 *     MiInitializePartitionSpecialPurposeMemory
 *     MiObtainFreePages
 *     MiQuarantineBadPage
 *     MiQueryMemoryRegionInfo
 *     MiQueryVadForVaAttributes
 *     MiRebalanceZeroFreeLists
 *     MiRebuildLargePages
 *     MiRevertThreadAffinity
 *     MiScanPagefileSpace
 *     MiSpecialPurposeMemoryRemoved
 *     MiSpecialPurposeMemoryTypeDereference
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     MiWaitForInPageComplete
 *     MmAllocateContiguousMemoryEx
 *     MmAllocateMemoryRanges
 *     MmAllocateNonChargedSecurePages
 *     MmAllocatePartitionNodePagesForMdlEx
 *     MmAllocateSecureKernelPages
 *     MmAllocateUserStack
 *     MmAllocateVirtualMemory
 *     MmBuildLargePages
 *     MmFreeNonChargedSecurePages
 *     MmGetNodeFastLargePageCounts
 *     MmGetPageFileInformation
 *     MmGetPhysicalMemoryRangesEx2
 *     MmIdentifyPhysicalMemory
 *     MmManagePartitionMoveMemory
 *     MmMarkPhysicalMemoryAsBad
 *     MmPerformMemoryListCommand
 *     MmQueryMemoryListInformation
 *     MmQueryMemoryRanges
 *     MmRemovePhysicalMemory
 *     NtAllocateVirtualMemory
 *     NtManagePartition
 *     PfFileInfoNotify
 *     PfLogFileDataAccess
 *     PfLogForegroundProcess
 *     PfpLogApplicationEvent
 *     PfpPartitionDereferenceParent
 *     PfpPartitionIterate
 *     PsCreatePartition
 *     PsGetNextPartition
 *     PspAllocatePartition
 *     PspClosePartitionHandle
 *     PspProcessDelete
 *     PspSetJobMemoryPartition
 *     PspTeardownPartition
 *     PsQuitNextPartition
 *     SmProcessCompressionAcceleratorRequest
 *     SmProcessCompressionInfoRequest
 *     SmProcessCompressionReadStatsRequest
 *     SmProcessConfigRequest
 *     SmProcessListRequest
 *     SmProcessStatsRequest
 *     SmProcessSystemStoreTrimRequest
 * Callees:
 *     ExQueueWorkItem
 */

void __fastcall PsDereferencePartition(__int64 a1)
{
  signed __int64 v2; // rax
  bool v3; // cc
  signed __int64 v4; // rax
  _WORK_QUEUE_ITEM *v5; // rcx

  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 40), 0xFFFFFFFFFFFFFFFFuLL);
  v3 = v2 <= 1;
  v4 = v2 - 1;
  if ( v3 )
  {
    if ( v4 )
    {
      __fastfail(0xEu);
    }
    v5 = (_WORK_QUEUE_ITEM *)(a1 + 80);
    *(_QWORD *)(a1 + 104) = a1;
    *(_QWORD *)(a1 + 96) = PspTeardownPartition;
    v5->List.Flink = 0LL;
    ExQueueWorkItem(v5, DelayedWorkQueue);
  }
}

/*
 * XREFs of ExAcquireSpinLockShared
 * Callers:
 *     ?SmCompressManagerGetIdealProcessor@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_MANAGER@1@KK@Z
 *     ?SmCompressManagerUpdateMemoryCondition@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     ExpCheckForResource
 *     ExProtectPoolEx
 *     ExQuerySystemLockInformation
 *     ExRemovePoolTag
 *     HalpBuddyAllocatorAllocateLogicalAddress
 *     HalpIommuFlushDmaDomain
 *     HalpQueryNumaRangeTableInformation
 *     InsertEventEntryInLookUpTable
 *     IommupDomainDetachPasidDevice
 *     IommupHvFlushDomainTbs
 *     IoPageReadEx
 *     IopFindDiskIoAttribution
 *     IopQueueWorkItemProlog
 *     IopReferenceIoAttributionFromProcess
 *     IopSetDiskIoAttributionFromProcess
 *     IoReferenceIoAttributionFromThread
 *     IoSetDiskIoAttributionFromThread
 *     IoSynchronousPageWriteEx
 *     IoTryReleasePages
 *     MiAbsorbPossibleEngineChanges
 *     MiAgeAweRegions
 *     MiApplyDebuggerPatches
 *     MiCheckSlabPage
 *     MiCloneWriteWatch
 *     MiComputeHardAgingPercent
 *     MiComputeUnusedSegmentReduction
 *     MiCreateCommit
 *     MiDeleteAwePageTables
 *     MiEnumerateQuarantinedBadHugeRangePages
 *     MiFaultGetFileExtents
 *     MiFindFreePageFileSpace
 *     MiFindPageFileMemoryExtent
 *     MiGenerateAccessViolation
 *     MiGetChannelInformation
 *     MiGetControlAreaPtes
 *     MiGetListOfPendingBadPages
 *     MiGetOptimalEngineMix
 *     MiGetPageFromSlabAllocator
 *     MiGetPartitionNodeInformation
 *     MiGetPrivatePageCount
 *     MiInitializeCachedExtentWalker
 *     MiIsCalibrationWorthwhile
 *     MiKernelStackVaToStackNode
 *     MiLocateCombineBlock
 *     MiNoPagesLastChance
 *     MiObtainParkedCoreMasks
 *     MiPageFileLargestBitmapsRun
 *     MiPartitionTrimmedEnough
 *     MiPfConvertFileOffsetToProto
 *     MiPurgeSlabEntries
 *     MiReferenceControlAreaFile
 *     MiReferenceControlAreaFileWithTag
 *     MiReferencePfBackedSection
 *     MiReleasePartitionHugeIoSpace
 *     MiReturnLockedVadOrNextVa
 *     MiSuitableZeroingProcessorAvailable
 *     MiTransientPageListWriter
 *     MiTrimSection
 *     MiUpdateEngineAffinities
 *     MiWorkingSetManager
 *     MmFlushSection
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapReservedMapping
 *     PfSnGetFileInformation
 *     PoFxSetComponentLatency
 *     PopFxLockDevice
 *     PopPepGetComponentVetoMasks
 *     PopPepGetDevicePlatformStateDependents
 *     PopPepGetDeviceVetoMasks
 *     PopPepGetMinimumDevicePowerState
 *     PopPepLockActivityLink
 *     PopPepPlatformStateRegistered
 *     PopPepProcessEvent
 *     PopPepRegisterComponentPerfStates
 *     PsGetEffectiveContainerId
 *     PsGetNextPartitionUnsafe
 *     PsGetWorkOnBehalfThread
 *     PspJobIoRateVolumeEntryReference
 *     RtlpCSparseBitmapPageCommit
 *     RtlpHpAcquireLockShared
 *     RtlpHpAllocVA
 *     RtlpHpLfhOwnerCompact
 *     SepGetSingletonEntryFromIndexNumber
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepValidateAndCopyGlobalEntry
 *     ViIrpDatabaseAcquireLockShared
 *     VmColdPagesHint
 *     VmpAccessFaultBatch
 *     VmpPinMemoryRanges
 *     VmpPrefetchVirtualAddresses
 *     VmpSplitMemoryRange
 *     VmpUpdateCommitStateMemoryRange
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiRaiseIrqlProcessIrqlFlags
 */

KIRQL __stdcall ExAcquireSpinLockShared(PEX_SPIN_LOCK SpinLock)
{
  unsigned __int8 CurrentIrql; // bl
  signed __int32 v3; // eax
  signed __int32 v4; // ett

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw(SpinLock);
    v3 = *SpinLock & 0x7FFFFFFF;
    while ( 1 )
    {
      v4 = v3;
      v3 = _InterlockedCompareExchange(SpinLock, v3 + 1, v3);
      if ( v4 == v3 )
      {
        break;
      }
      if ( v3 < 0 )
      {
        ExpWaitForSpinLockSharedAndAcquire(SpinLock, CurrentIrql);
        return CurrentIrql;
      }
    }
    return CurrentIrql;
  }
  else
  {
    ExpAcquireSpinLockSharedAtDpcLevelInstrumented(SpinLock, CurrentIrql);
    return CurrentIrql;
  }
}

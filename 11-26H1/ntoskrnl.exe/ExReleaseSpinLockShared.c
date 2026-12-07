/*
 * XREFs of ExReleaseSpinLockShared
 * Callers:
 *     ?SmCompressManagerGetIdealProcessor@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_MANAGER@1@KK@Z
 *     ?SmCompressManagerUpdateMemoryCondition@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     ExpAddTagForBigPages
 *     ExpCheckForResource
 *     ExQuerySystemLockInformation
 *     ExRemovePoolTag
 *     HalpBuddyAllocatorAllocateLogicalAddress
 *     HalpIommuFlushDmaDomain
 *     HalpQueryNumaRangeTableInformation
 *     InsertEventEntryInLookUpTable
 *     IommupDomainDetachPasidDevice
 *     IommupHvFlushDomainTbs
 *     IoPageReadEx
 *     IoReferenceIoAttributionFromThread
 *     IoSetDiskIoAttributionFromThread
 *     IoSynchronousPageWriteEx
 *     MiAbsorbPossibleEngineChanges
 *     MiAgeAweRegions
 *     MiApplyDebuggerPatches
 *     MiCheckSlabPage
 *     MiCloneWriteWatch
 *     MiComputeHardAgingPercent
 *     MiComputeUnusedSegmentReduction
 *     MiCreateCommit
 *     MiDeleteAwePageTables
 *     MiEndingOffsetWithLock
 *     MiEnumerateQuarantinedBadHugeRangePages
 *     MiFaultGetFileExtents
 *     MiFindFreePageFileSpace
 *     MiFindLastSubsection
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
 *     MiLocateSubsectionNode
 *     MiMarkHugeRangeTransition
 *     MiNoPagesLastChance
 *     MiObtainParkedCoreMasks
 *     MiObtainReferencedVadEx
 *     MiPageFileLargestBitmapsRun
 *     MiPartitionTrimmedEnough
 *     MiPfConvertFileOffsetToProto
 *     MiReferenceControlAreaFile
 *     MiReferenceControlAreaFileWithTag
 *     MiReferencePfBackedSection
 *     MiReleasePartitionHugeIoSpace
 *     MiReturnLockedVadOrNextVa
 *     MiSuitableZeroingProcessorAvailable
 *     MiTransientPageListWriter
 *     MiTrimSection
 *     MiUnlockIoPfnTree
 *     MiUnlockVadTree
 *     MiUnlockWorkingSetShared
 *     MiUpdateEngineAffinities
 *     MiWorkingSetManager
 *     MmFlushSection
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapReservedMapping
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
 *     RtlpCSparseBitmapUnlock
 *     SepGetSingletonEntryFromIndexNumber
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepValidateAndCopyGlobalEntry
 *     ViIrpDatabaseReleaseLockShared
 *     VmColdPagesHint
 *     VmpAccessFaultBatch
 *     VmpPinMemoryRanges
 *     VmpPrefetchVirtualAddresses
 *     VmpSplitMemoryRange
 *     VmpUpdateCommitStateMemoryRange
 * Callees:
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 */

void __stdcall ExReleaseSpinLockShared(PEX_SPIN_LOCK SpinLock, KIRQL OldIrql)
{
  unsigned __int64 v2; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = OldIrql;
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd(SpinLock, 0xBFFFFFFF);
    _InterlockedDecrement(SpinLock);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(SpinLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v2);
  }
  __writecr8(v2);
}

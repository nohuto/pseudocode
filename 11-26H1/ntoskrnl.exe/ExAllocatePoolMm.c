/*
 * XREFs of ExAllocatePoolMm
 * Callers:
 *     MiAcceptNewAccelerators
 *     MiAddPrivateFixupEntryForSystemImage
 *     MiAddRangeToPartitionTree
 *     MiAddRun
 *     MiAddSecureEntry
 *     MiAllocateAccessLog
 *     MiAllocateAweInfo
 *     MiAllocateBadPagesForMdl
 *     MiAllocateChildVads
 *     MiAllocateCrcList
 *     MiAllocateDataVad
 *     MiAllocateEnclaveVad
 *     MiAllocateEntireImageFileExtents
 *     MiAllocateExtendSubsections
 *     MiAllocateFileExtents
 *     MiAllocateHotPatchRecord
 *     MiAllocateImageVad
 *     MiAllocateImportList
 *     MiAllocateInPageSupportBlock
 *     MiAllocateMemoryBlock
 *     MiAllocateModWriterEntry
 *     MiAllocateNewSubAllocatedRegion
 *     MiAllocatePageChainHeader
 *     MiAllocatePerSessionProtos
 *     MiAllocatePfnRepurposeLogDispatch
 *     MiAllocatePrcb
 *     MiAllocateProcessExtension
 *     MiAllocateProtoPool
 *     MiAllocateReadList
 *     MiAllocateSecureImageActivePatch
 *     MiAllocateSkipPagesForMdl
 *     MiAllocateSlabEntry
 *     MiAllocateSplitVads
 *     MiAllocateTempLoaderEntry
 *     MiAllocateThreadFaultClusterContext
 *     MiAllocateUserPhysicalRanges
 *     MiAllocateVad
 *     MiAllocateVadEvent
 *     MiAllocateWorkingSetSwapSupport
 *     MiAllocateZeroPageDecisionTraceBuffer
 *     MiApplyDriverHotPatch
 *     MiApplyImageHotPatchRequest
 *     MiBuildImageControlArea
 *     MiBuildImportsForBootDrivers
 *     MiBuildMappedClusterComputeBounds
 *     MiBuildNewCloneDescriptor
 *     MiCacheImageSymbols
 *     MiCaptureHotPatchInfo
 *     MiCaptureImageCfgContext
 *     MiCaptureRetpolineImportInfo
 *     MiCaptureRetpolineRelocationTables
 *     MiCheckLostBadPageNode
 *     MiCloneCaptureVadCommit
 *     MiCombineAllPhysicalMemory
 *     MiCombineWorkingSet
 *     MiCompressRelocations
 *     MiComputeIdealFirstSubsection
 *     MiComputeMemoryNodeProcessorAssignments
 *     MiConstructLoaderEntry
 *     MiConstructNonRetpolineImageLoadRecord
 *     MiConvertInitialMemoryBlock
 *     MiConvertRunsToPages
 *     MiCopyPagesIntoEnclave
 *     MiCopyToCfgBitMap
 *     MiCopyVmReadBytes
 *     MiCreateAcceleratorDescriptor
 *     MiCreateAweInfoBitMap
 *     MiCreateCloneChain
 *     MiCreateDataFileMap
 *     MiCreateEnclaveRegions
 *     MiCreateExtendInfo
 *     MiCreateFileOnlyImageFixupExtents
 *     MiCreateFixupRecord
 *     MiCreateIoPfnNode
 *     MiCreateKernelStackNode
 *     MiCreateMdl
 *     MiCreateMemoryEventSD
 *     MiCreateNodeLists
 *     MiCreatePagefile
 *     MiCreatePagefileMemoryExtents
 *     MiCreatePageFileSpaceBitmaps
 *     MiCreatePagingFileControlArea
 *     MiCreatePerNodeZeroingConductor
 *     MiCreateProcessLargePageCacheAnchor
 *     MiCreateRetpolineRelocationInformation
 *     MiCreateTopLevelUltraMappings
 *     MiCreateZeroThreadContext
 *     MiDescribePageRun
 *     MiDuplicateUnicodeString
 *     MiEnforceWorkingSetLimit
 *     MiEnumeratePartitionBadPages
 *     MiEnumerateQuarantinedBadHugeRangePages
 *     MiExpandFlushMdl
 *     MiExpandPartitionIds
 *     MiExpandSystemCache
 *     MiFindLargePageMemory
 *     MiFormCopyExtents
 *     MiFormDllRegistryPath
 *     MiFormFullImageName
 *     MiGenerateSystemImageNames
 *     MiGetAllRegisteredPatches
 *     MiGetBackgroundHugePageToZero
 *     MiGetBadPageResources
 *     MiGetCcAccessLog
 *     MiGetFileOnlyRanges
 *     MiGetInPageAutoBoostLock
 *     MiGetInPageSupportBlock
 *     MiGetListOfPendingBadPages
 *     MiGetPagingFileHandle
 *     MiGetPhysicalMemoryRanges
 *     MiGetProcessHotPatchContext
 *     MiGetUltraMdlContext
 *     MiGetWorkingSetInfo
 *     MiHandleInsertedImageVad
 *     MiHotRemoveHugeRange
 *     MiIdentifyImageDiscardablePages
 *     MiIdentifyPatchImageDataPages
 *     MiInitializeBestCandidatesContext
 *     MiInitializeCacheFlushing
 *     MiInitializeChannelRangesPermanent
 *     MiInitializeDataVad
 *     MiInitializeDriverPtes
 *     MiInitializeFlushPacket
 *     MiInitializeHugePfnDatabase
 *     MiInitializeLockedPagesTracking
 *     MiInitializeMirrorPacket
 *     MiInitializeNonCachedMappingRegion
 *     MiInitializeNumaRangesPermanent
 *     MiInitializePartitionSpecialPurposeMemory
 *     MiInitializeRelocations
 *     MiInitializeScrubPacket
 *     MiInitializeSlabIdentities
 *     MiInitializeSystemImageRegion
 *     MiInitializeSystemSpaceMap
 *     MiInitializeUltraSpace
 *     MiInitNucleus
 *     MiInsertInSystemSpace
 *     MiInsertPteTracker
 *     MiInsertSharedCommitNode
 *     MiInSwapStore
 *     MiIssueSegmentDereferenceWork
 *     MiLoadDataIntoVsmEnclave
 *     MiLoadHotPatchForUserSid
 *     MiLoadSectionIntoVsmEnclave
 *     MiLocateSharedPageViews
 *     MiLockUnlockVmPrepare
 *     MiLockWorkingSetForLargeMapping
 *     MiLogNonStealNonPagedPoolEntries
 *     MiLogStrongCodeDriverLoadFailure
 *     MiMakePageBad
 *     MiMakePartitionMemoryBlock
 *     MiMakeRestOfImageHot
 *     MiMakeSpaceForConductorListZeroThread
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiMarkHugePfnBad
 *     MiNotifyUserOfLostData
 *     MiObtainMdlCharges
 *     MiObtainRotateProtectionRanges
 *     MiPageBootRegistry
 *     MiPfIssueCoalescedSupport
 *     MiPfPrepareSequentialReadList
 *     MiPfReferenceDataSubsection
 *     MiPrepareDriverPatchState
 *     MiPrepareToHotPatchImage
 *     MiPrepareWriteWatchPacket
 *     MiPreserveBootDecisions
 *     MiProcessCrcList
 *     MiProcessPatchImageCfg
 *     MiQueryBadAddresses
 *     MiQueryLoadedPatches
 *     MiQueryMemoryPhysicalContiguity
 *     MiQueryProcessActivePatches
 *     MiQueryPtePrepare
 *     MiQuerySingleLoadedPatch
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiReferenceNonPagedMemoryProcessList
 *     MiReleaseOutSwappedProcessCommit
 *     MiRelocateImagePrepare
 *     MiRememberUnloadedDriver
 *     MiRemoveBadPages
 *     MiReplaceRotateWithDemandZero
 *     MiReplenishTransitionPageHeatList
 *     MiReserveBootDriverPtes
 *     MiReserveDriverPtes
 *     MiReserveUserMemoryPrepare
 *     MiResolveImageReferences
 *     MiReturnMdlExcess
 *     MiRevertRelocatedImagePfn
 *     MiRotateToFrameBuffer
 *     MiSectionInitialization
 *     MiSetCloneParentForkInProgress
 *     MiShowBadMapper
 *     MiShutdownSystem
 *     MiSnapThunk
 *     MiStoreGetWriteSupport
 *     MiStoreWriteModifiedPages
 *     MiSwapStackPage
 *     MiUpdateEngineAffinities
 *     MiValidateSectionRevertRelocations
 *     MiViewMayContainPage
 *     MiZeroAllPageFiles
 *     MiZeroPageCalibrate
 *     MmAdjustWorkingSetSizeEx
 *     MmAllocateMappingAddressEx
 *     MmAllocateSecureKernelPages
 *     MmCreateMdl
 *     MmCreatePartition
 *     MmCreateProcessAddressSpace
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmEnumerateBadPages
 *     MmFlushSection
 *     MmFreeLoaderBlock
 *     MmGetChannelInformation
 *     MmGetEnclaveModuleList
 *     MmGetFileNameForAddress
 *     MmGetFileNameForSection
 *     MmGetModuleRoutineAddress
 *     MmGetNodeChannelRanges
 *     MmInitializeHandBuiltProcess
 *     MmInitializeMemoryLimits
 *     MmLinkJobProcess
 *     MmLogSystemShareablePfnInfo
 *     MmManageFaultRange
 *     MmManagePartitionCharges
 *     MmManagePartitionNodeInformation
 *     MmOutSwapWorkingSet
 *     MmPrefetchPagesEx
 *     MmProbeAndLockSelectedPages
 *     MmScrubMemory
 *     MmSetPermanentCacheAttribute
 *     MmStoreRegister
 *     MmWaitMultipleForCacheManagerPrefetch
 *     NtCreateEnclave
 *     NtInitializeEnclave
 *     NtLoadEnclaveData
 *     NtMapUserPhysicalPages
 *     NtMapUserPhysicalPagesScatter
 *     NtSetInformationVirtualMemory
 * Callees:
 *     ExpAllocatePoolWithQuotaTag
 *     ExpAllocatePoolWithTagFromNode
 *     ExpVerifyPoolFlags
 *     RtlRaiseStatus
 *     VfHandlePoolAlloc
 */

PVOID __fastcall ExAllocatePoolMm(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  ULONG_PTR v5; // rbx
  __int64 v6; // rdx
  NTSTATUS v7; // ecx
  int v8; // r10d
  ULONG_PTR v9; // r11
  ULONG v10; // r10d
  PVOID result; // rax
  char v12; // al
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+40h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  HIDWORD(ExtendedParameters.SecurePoolParams) = 0;
  v5 = a1;
  v7 = ExpVerifyPoolFlags(a1, 1);
  if ( v7 < 0 )
  {
    result = 0LL;
    goto LABEL_13;
  }
  v10 = v8 & 0x7FFFFFFF;
  if ( !v10 )
  {
    v10 = 811884866;
  }
  if ( (ExpPoolFlags & 8) != 0 )
  {
    if ( (v5 & 0x210) == 0 )
    {
      ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)v6;
      ExtendedParameters.PreferredNode = 32;
      return VfHandlePoolAlloc(
               NonPagedPool,
               v5 & 0xFFFFFFFFFFFFFFFEuLL,
               v9,
               v10,
               LowPoolPriority,
               &ExtendedParameters,
               v6,
               retaddr);
    }
    v12 = v5;
    v5 &= ~0x200uLL;
    if ( (v12 & 0x10) != 0 && ((unsigned __int8)MmVerifierData & (unsigned __int8)v6) != 0 )
    {
      v5 |= 0x100000000uLL;
    }
  }
  if ( ((unsigned __int8)v5 & (unsigned __int8)v6) != 0 )
  {
    result = (PVOID)ExpAllocatePoolWithQuotaTag(0LL, v5, v9, v10, a4 | 0x80000000);
  }
  else
  {
    result = (PVOID)ExpAllocatePoolWithTagFromNode(0LL, v5);
  }
  if ( !result )
  {
    v7 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_13:
    if ( (v5 & 0x20) != 0 )
    {
      RtlRaiseStatus(v7);
    }
  }
  return result;
}

/*
 * XREFs of MiMakeDemandZeroPte
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiAddMappedPtes
 *     MiAllocateBadPagesForMdl
 *     MiAllocateDummyPage
 *     MiAllocateKernelStackPages
 *     MiAssignNonPagedPoolPte
 *     MiBuildForkPageTable
 *     MiBuildImageControlArea
 *     MiChargeSegmentCommit
 *     MiClearDriverTablePtes
 *     MiClearMappingAndDereferenceIoSpace
 *     MiCoalesceFreeSmallPages
 *     MiCombineInitialInstance
 *     MiCommitHotPatchTable
 *     MiCommitVadFillPageTables
 *     MiCompletePrivateZeroFault
 *     MiCompleteSecureProcessFault
 *     MiConvertContiguousPages
 *     MiCopyOnWriteInitializeTargetPage
 *     MiCreatePfnTemplate
 *     MiCreateSlabEntry
 *     MiDecommitInitializePacket
 *     MiDeletePerSessionProtos
 *     MiDeleteSystemPageTable
 *     MiDiscardPtePrototype
 *     MiFillPoolCommitPageTable
 *     MiFinalizeImageHeaderPage
 *     MiFreeLargeInitializationCodePages
 *     MiFreeLargePages
 *     MiGatherMappedPages
 *     MiGetFastLargePages
 *     MiHandlePartitionCachedFault
 *     MiInitializeDummyPages
 *     MiInitializeEnclavePfn
 *     MiInitializeLargeMdlLeafPfns
 *     MiInitializePfn
 *     MiInitializePfnForOtherProcess
 *     MiInitializePrototypePtes
 *     MiInitializeSharedUserData
 *     MiInPagePageTable
 *     MiInPageSingleKernelStack
 *     MiInsertPossiblyBadPage
 *     MiInsertRegistryPageInModifiedList
 *     MiIsPdeOrAboveAccessible
 *     MiLinkPoolCommitChain
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiMakeDemandFillProtoPte
 *     MiMakeGlobalSubsectionPte
 *     MiMakeHyperPteDemandZero
 *     MiMakeHyperRangeAccessible
 *     MiMakeLargePageTable
 *     MiMakeOutswappedPageResident
 *     MiMakeSystemLeavesNonZero
 *     MiMakeVaRangePhysicallyContiguous
 *     MiOutPageSingleKernelStack
 *     MiPageFreeToZero
 *     MiParseImageSectionHeaders
 *     MiPrefetchDriverPages
 *     MiPreInitializeSystemImagePage
 *     MiPreparePfnDatabasePageForFree
 *     MiProtectDriverSectionPte
 *     MiProtectPageFilePte
 *     MiPurgeSubsection
 *     MiReleaseLargePdeMappings
 *     MiRemovePageAnyColor
 *     MiReplaceLockedPage
 *     MiReplenishPageSlist
 *     MiReservePageFileSpaceForPage
 *     MiResolveProtoPteFault
 *     MiReturnPhysicalPoolPages
 *     MiReuseStandbyPage
 *     MiSectionProtectValidPte
 *     MiSetPfnOwnedAndActive
 *     MiSplitPrivatePage
 *     MiStopPageAccessor
 *     MiStoreDiscardPoisonedPage
 *     MiSwapNumaStandbyPage
 *     MiSwitchToTransition
 *     MiSwitchValidPteToTransition
 *     MiTradePageMarkedActive
 *     MiTradePageMarkedTransition
 *     MiTradeStackPageFast
 *     MiUnlinkFreeOrZeroedPage
 *     MiUnmapMdlCommon
 *     MiUpdateLargePageSectionPfns
 *     MiUpdatePfnProtection
 *     MiUpdatePrivateDemandZeroView
 *     MiWaitForInPageComplete
 *     MiWalkImageReleasePage
 *     MiWriteSharedDemandZeroPte
 *     MiWriteUselessChildPte
 *     MiZeroAndReleasePages
 *     MiZeroFault
 *     MmFreeNonCachedMemory
 *     MmMapDriverTablePage
 *     MxCreatePfn
 *     MxInsertEnclaveBootPages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakeDemandZeroPte(char a1)
{
  __int64 result; // rax

  result = 32LL * (a1 & 0x1F);
  if ( qword_140E2DB00 )
  {
    if ( (result & qword_140E2DB00) != 0 )
    {
      return result | 0x10;
    }
    else
    {
      return qword_140E2DB00 | result;
    }
  }
  return result;
}

/*
 * XREFs of MiLockWorkingSetShared
 * Callers:
 *     MiAddLoaderHalIoMappings
 *     MiAddMappedPtes
 *     MiAddMappedPtesPadding
 *     MiAddPagesToEnclave
 *     MiAddRangeToCrashDump
 *     MiAgeTargetedWorkingSet
 *     MiAllocateKernelStackPages
 *     MiAllowProtectionChange
 *     MiBeginDeleteNonPagedPtes
 *     MiBuildForkPageTable
 *     MiBuildForkPte
 *     MiCaptureTargetedWorkingSetAccessBits
 *     MiCheckCommitReleaseFromVad
 *     MiClearDriverTablePtes
 *     MiClearMappingAndDereferenceIoSpace
 *     MiCloneVad
 *     MiCombineWorkingSet
 *     MiCommitEnclavePages
 *     MiCommitHotPatchTable
 *     MiCommitVadFillPageTables
 *     MiComparePteProtections
 *     MiComputeIdealLargePage
 *     MiComputePageCommitment
 *     MiConvertAndFlushWsleVas
 *     MiCopyToUserVa
 *     MiCopyWorkingSetFields
 *     MiCountSharedPages
 *     MiCreateInitialSystemWsles
 *     MiDecommitGetMetadataSlot
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitLockNewPageTable
 *     MiDecommitRemoveEnclaveAcquireLocks
 *     MiDeleteBootRange
 *     MiDeleteEmptyPageTableCommit
 *     MiDeleteEmptyPageTables
 *     MiDeletePagablePteRange
 *     MiDeleteShadowStackPtes
 *     MiDeleteSystemPageTables
 *     MiDeprioritizeVirtualAddresses
 *     MiDirtyPte
 *     MiDiscardVirtualMemory
 *     MiDuplicateCloneLeaf
 *     MiEmptyTargetedWorkingSet
 *     MiEmptyWorkingSetConverge
 *     MiEmptyWorkingSetInitiate
 *     MiEncodeProtoFill
 *     MiExpandSystemCache
 *     MiFastTrimWorkingSet
 *     MiFaultInPagedPool
 *     MiFaultInProbeAddress
 *     MiFinishHardFault
 *     MiFinishLastForkPageTable
 *     MiFlushDirtyBitsToPfn
 *     MiGetFileOnlyRanges
 *     MiGetPageWalkLocks
 *     MiGetWorkingSetInfoEx
 *     MiGetWorkingSetInfoList
 *     MiGetWsAndMakePageTablesNx
 *     MiHandleForkTransitionPte
 *     MiInitializeBootShadowStackPage
 *     MiInitializeDynamicBitmap
 *     MiInitializeProbePacketVm
 *     MiInitializeWorkingSetList
 *     MiInsertViewOfPhysicalSection
 *     MiIsCfgBitMapPageShared
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPageTableRange
 *     MiLockProbePacketWorkingSet
 *     MiLockProcessParentPage
 *     MiLockStealUserVm
 *     MiLockVirtualMemoryRevert
 *     MiMakeDriverPagesPrivate
 *     MiMakeHyperRangeAccessible
 *     MiMakeModifiedSystemCachePteValid
 *     MiMakeProtoLeafValid
 *     MiMakeSystemAddressValid
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMakeZeroedPageTablesEx
 *     MiMapDummyPages
 *     MiMapKernelScp
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapMdlCommon
 *     MiMapMdlWithLargePages
 *     MiMapUserLargePages
 *     MiMapWithLargePages
 *     MiMarkBootGuardPage
 *     MiMarkBootKernelStack
 *     MiMarkLargePageMappings
 *     MiMoveDirtyBitsToPfns
 *     MiObtainRotateProtectionRanges
 *     MiObtainSystemCacheView
 *     MiOutPageSingleKernelStack
 *     MiOutSwapWorkingSet
 *     MiPageBootRegistry
 *     MiPerformFaultClusterMaintenance
 *     MiPrepareImagePagesForHotPatch
 *     MiProtectAweRegion
 *     MiProtectEnclavePages
 *     MiProtectLargeKernelHalRange
 *     MiProtectPrivateMemory
 *     MiProtectSharedUserPage
 *     MiProtectValidPte
 *     MiQueryAddressSpan
 *     MiQueryAddressState
 *     MiQueryImageExtensionInformation
 *     MiQueryVadForVaAttributes
 *     MiQueryVaPhysicalContiguity
 *     MiReadyReservedView
 *     MiReleaseFaultState
 *     MiReleaseLargePdeMappings
 *     MiReleaseSystemCacheView
 *     MiRelockFaultState
 *     MiRemoveVad
 *     MiReplaceImportEntry
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiReplenishCloneLeafPage
 *     MiReturnSystemCacheRegionsToKva
 *     MiScrubLargeMappedPage
 *     MiSectionProtectAllPtes
 *     MiSetPageProtection
 *     MiSetPagesModified
 *     MiSetPagingOfDriver
 *     MiSetProtectionOnSection
 *     MiSetReadOnlyOnSectionView
 *     MiSetSystemCodeProtection
 *     MiSharePagePrepare
 *     MiSoftFaultMappedView
 *     MiSplitPrivatePage
 *     MiStoreDiscardPoisonedPage
 *     MiSwapStackPage
 *     MiSwitchToTransition
 *     MiTranslatePageForCopy
 *     MiTrimAllWorkingSets
 *     MiTrimUnlockedVirtualAddreses
 *     MiTrimViewLockProcessPte
 *     MiUnlockCodePage
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnlockPageTableRange
 *     MiUnlockVirtualAddreses
 *     MiUnlockWorkingSetExclusive
 *     MiUnmapKernelScp
 *     MiUnmapMdlCommon
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiUpdatePrivateDemandZeroView
 *     MiVadRangeIsIoSpace
 *     MiWalkAllHardLimitWorkingSets
 *     MiWalkAllWorkingSets
 *     MiWalkPageTablesRecursively
 *     MiWalkPtesForWriteWatchState
 *     MiWalkResetCommitPages
 *     MiWalkVaRange
 *     MiWriteAwePtesNewPageTable
 *     MiWriteEnclavePte
 *     MiZeroAndFlushGoodCitizen
 *     MmCheckProcessShadow
 *     MmMapViewInSystemCache
 *     MmProbeAndLockSelectedPages
 *     MmProtectDriverSection
 *     MmProtectPool
 *     MmQueryCommitReleaseState
 *     MmQuerySystemWorkingSetInformation
 *     MmQueryWorkingSetInformation
 *     MmRemoveExecuteGrants
 *     MmRemoveSystemCacheFromDump
 *     MmSetAddressRangeModifiedEx
 *     MmStoreIsVirtualAddressPoisoned
 *     MmUnlockPhysicalPagesByVa
 *     MmUnmapViewInSystemCache
 *     MmUpdateOldWorkingSetPages
 *     MmUpdateUserShadowStackValue
 *     NtLockVirtualMemory
 * Callees:
 *     ExpAcquireSpinLockSharedAtDpcLevelInstrumented
 *     ExpWaitForSpinLockSharedAndAcquire
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall MiLockWorkingSetShared(_KPROCESS *a1)
{
  unsigned __int64 *Padding; // rcx
  unsigned int v2; // eax
  _DWORD *v3; // rbx
  unsigned int v4; // esi
  unsigned __int8 v5; // di
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  _DWORD *MmInternal; // rcx
  unsigned __int8 CurrentIrql; // bl

  if ( (unsigned __int64)((__int64)a1->IdealProcessorAssignmentBlock & 0xF) >= 6 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    return CurrentIrql;
  }
  else
  {
    if ( ((__int64)a1->IdealProcessorAssignmentBlock & 0xF) == 1 )
    {
      Padding = (unsigned __int64 *)&qword_140E37BC0;
    }
    else
    {
      Padding = a1->Padding;
    }
    v2 = (KeGetPcr()->Prcb.Number >> 1) & 3;
    v3 = (_DWORD *)(*Padding + ((unsigned __int64)v2 << 6));
    v4 = v2;
    v5 = KeGetCurrentIrql();
    if ( v5 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v5, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(v3);
      v6 = *v3 & 0x7FFFFFFF;
      while ( 1 )
      {
        v7 = v6;
        v6 = _InterlockedCompareExchange(v3, v6 + 1, v6);
        if ( v7 == v6 )
        {
          break;
        }
        if ( v6 < 0 )
        {
          ExpWaitForSpinLockSharedAndAcquire(v3, v5);
          break;
        }
      }
    }
    else
    {
      ExpAcquireSpinLockSharedAtDpcLevelInstrumented(v3, v5);
    }
    MmInternal = KeGetCurrentPrcb()->MmInternal;
    if ( MmInternal )
    {
      MmInternal[81] = v4;
    }
    return v5;
  }
}

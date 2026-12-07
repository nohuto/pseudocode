/*
 * XREFs of MiUnlockWorkingSetShared
 * Callers:
 *     MiAddLoaderHalIoMappings
 *     MiAddMappedPtes
 *     MiAddMappedPtesPadding
 *     MiAddPagesToEnclave
 *     MiAddRangeToCrashDump
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAgeTargetedWorkingSet
 *     MiAllocateKernelStackPages
 *     MiAllowProtectionChange
 *     MiBuildForkPageTable
 *     MiBuildForkPte
 *     MiCaptureTargetedWorkingSetAccessBits
 *     MiCheckCommitReleaseFromVad
 *     MiClearDriverTablePtes
 *     MiCloneVad
 *     MiCombineWorkingSet
 *     MiCommitEnclavePages
 *     MiCommitHotPatchTable
 *     MiCommitVadEmptyPacket
 *     MiCommitVadFillPageTables
 *     MiComparePteProtections
 *     MiComputeIdealLargePage
 *     MiComputePageCommitment
 *     MiConvertAndFlushWsleVas
 *     MiCopyToUserVa
 *     MiCopyWorkingSetFields
 *     MiCountSharedPages
 *     MiCreateInitialSystemWsles
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitPages
 *     MiDecommitPagesTail
 *     MiDecommitRemoveEnclaveReleaseLocks
 *     MiDeleteBootRange
 *     MiDeleteEmptyPageTableCommit
 *     MiDeleteEmptyPageTables
 *     MiDeletePagablePteRange
 *     MiDeleteShadowStackPtes
 *     MiDeleteSystemPageTables
 *     MiDeleteVaTail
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
 *     MiFinishDeleteNonPagedPtes
 *     MiFinishHardFault
 *     MiFinishLastForkPageTable
 *     MiFinishPteChangesInPageTable
 *     MiFlushDirtyBitsToPfn
 *     MiGetFileOnlyRanges
 *     MiGetNextPageTablePte
 *     MiGetWorkingSetInfoEx
 *     MiGetWorkingSetInfoList
 *     MiGetWsAndMakePageTablesNx
 *     MiHandleForkTransitionPte
 *     MiInitializeBootShadowStackPage
 *     MiInitializeDynamicBitmap
 *     MiInitializeWorkingSetList
 *     MiInsertViewOfPhysicalSection
 *     MiIsCfgBitMapPageShared
 *     MiJumpStackTarget
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPageTableRange
 *     MiLockProcessParentPage
 *     MiLockVirtualMemoryGoodCitizen
 *     MiLockVirtualMemoryRevert
 *     MiMakeDriverPagesPrivate
 *     MiMakeHyperRangeAccessible
 *     MiMakeModifiedSystemCachePteValid
 *     MiMakeProtoLeafValid
 *     MiMakeProtoPrivate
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
 *     MiProtectAweUnlock
 *     MiProtectEnclavePages
 *     MiProtectInitialVaAttributes
 *     MiProtectLargeKernelHalRange
 *     MiProtectPrivateMemory
 *     MiProtectSharedUserPage
 *     MiQueryAddressSpan
 *     MiQueryAddressState
 *     MiQueryImageExtensionInformation
 *     MiQueryPteAttributes
 *     MiQueryPteCleanup
 *     MiQueryPteFaultLargeVa
 *     MiQueryVadForVaAttributes
 *     MiQueryVaPhysicalContiguity
 *     MiReacquireWalkLocks
 *     MiReadyReservedView
 *     MiReleaseCachedPageLocks
 *     MiReleaseFaultState
 *     MiReleaseLargePdeMappings
 *     MiReleaseSystemCacheView
 *     MiReleaseTrimViewResources
 *     MiReleaseWalkLocks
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
 *     MiSharePagesCleanup
 *     MiSharePagesYield
 *     MiSoftFaultMappedView
 *     MiSplitPrivatePage
 *     MiStoreDiscardPoisonedPage
 *     MiSwapStackPage
 *     MiSwitchToTransition
 *     MiTrimAllWorkingSets
 *     MiTrimUnlockedVirtualAddreses
 *     MiUnlockCodePage
 *     MiUnlockFaultWorkingSet
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnlockPageTableRange
 *     MiUnlockPoolCommitWs
 *     MiUnlockProbePacketWorkingSet
 *     MiUnlockSystemVa
 *     MiUnlockVirtualAddreses
 *     MiUnlockWorkingSetExclusive
 *     MiUnmapKernelScp
 *     MiUnmapLegacyAwePage
 *     MiUnmapMdlCommon
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiUpdatePrivateDemandZeroView
 *     MiUserFault
 *     MiVadRangeIsIoSpace
 *     MiWalkAllHardLimitWorkingSets
 *     MiWalkAllWorkingSets
 *     MiWalkLevelCompleted
 *     MiWalkPtesForWriteWatchState
 *     MiWalkResetCommitPages
 *     MiWalkVaRange
 *     MiWriteAwePtesNewPageTable
 *     MiWriteEnclavePte
 *     MiZeroAndFlushGoodCitizen
 *     MmCheckCachedPageStates
 *     MmCheckProcessShadow
 *     MmMapDriverTablePage
 *     MmMapViewInSystemCache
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
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     FirstEntrySList
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCheckProcessShadow
 *     MiDeleteDeferredCloneDescriptors
 *     MiPreUnlockWorkingSetShared
 */

void __fastcall MiUnlockWorkingSetShared(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // si
  unsigned __int8 v4; // bl
  __int64 *v5; // r14
  unsigned int *MmInternal; // rax
  __int64 v7; // rax
  LONG *v8; // rcx
  _KPROCESS *Process; // rbx
  _SLIST_HEADER *ActiveProcessors; // rcx

  v2 = 17;
  if ( (_BYTE)a2 != 2 )
  {
    v2 = a2;
  }
  v4 = *(_DWORD *)(a1 + 184) & 0xF;
  if ( v4 >= 6u )
  {
    if ( v2 != 17 )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(a2) = v2;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
      }
      __writecr8(v2);
    }
  }
  else
  {
    if ( (unsigned __int16)*(_DWORD *)(a1 + 188) )
    {
      MiPreUnlockWorkingSetShared(a1, v2);
    }
    v5 = &qword_140E37BC0;
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 1 )
    {
      v5 = (__int64 *)(a1 + 192);
    }
    MiCheckProcessShadow(a1, 1);
    MmInternal = (unsigned int *)KeGetCurrentPrcb()->MmInternal;
    if ( MmInternal )
    {
      v7 = MmInternal[81];
    }
    else
    {
      v7 = 0LL;
    }
    v8 = (LONG *)((v7 << 6) + *v5);
    if ( v2 == 17 )
    {
      ExReleaseSpinLockSharedFromDpcLevel(v8);
    }
    else
    {
      ExReleaseSpinLockShared(v8, v2);
      if ( !v4 )
      {
        if ( *(_QWORD *)(a1 + 16) )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          ActiveProcessors = (_SLIST_HEADER *)Process[2].ActiveProcessors;
          if ( ActiveProcessors != (_SLIST_HEADER *)-896LL )
          {
            if ( FirstEntrySList(ActiveProcessors + 76) )
            {
              MiDeleteDeferredCloneDescriptors((ULONG_PTR)Process);
            }
          }
        }
      }
    }
  }
}

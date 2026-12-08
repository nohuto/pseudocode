/*
 * XREFs of MiUnlockPageTableInternal
 * Callers:
 *     MiAddMappedPtes
 *     MiAddMappedPtesPadding
 *     MiAddPagesToEnclave
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAllocateKernelStackPages
 *     MiBuildForkPageTable
 *     MiCheckCommitReleaseFromVad
 *     MiCheckProcessShadow
 *     MiClearDriverTablePtes
 *     MiClearNonPagedPtes
 *     MiClearPteAccessed
 *     MiCloneVad
 *     MiCommitEnclavePages
 *     MiCommitHotPatchTable
 *     MiCommitPoolMemory
 *     MiCommitVadEmptyPacket
 *     MiCommitVadFillPageTables
 *     MiComputeIdealLargePage
 *     MiComputePageCommitment
 *     MiConvertAndFlushWsleVas
 *     MiCopyToUserVa
 *     MiCountSharedPages
 *     MiCreateSystemPageTable
 *     MiDecommitHardwareEnclavePages
 *     MiDecommitLockNewPageTable
 *     MiDecommitPages
 *     MiDecommitPagesTail
 *     MiDecommitRemoveEnclaveReleaseLocks
 *     MiDeleteBootRange
 *     MiDeleteEmptyPageTableWorker
 *     MiDeleteShadowStackPtes
 *     MiDeleteVa
 *     MiDeleteVaDirect
 *     MiDeleteVaTail
 *     MiDeprioritizeVirtualAddresses
 *     MiDirtyPte
 *     MiEncodeProtoFill
 *     MiEvictPageTableLock
 *     MiExpandSystemCache
 *     MiFastLockLeafPageTable
 *     MiFastTrimWorkingSet
 *     MiFaultInPagedPool
 *     MiFillHyperPtes
 *     MiFillPoolCommitPageTable
 *     MiFinishHardFault
 *     MiFinishLastForkPageTable
 *     MiFinishPageTableForLargePage
 *     MiFinishPteChangesInPageTable
 *     MiFlushDirtyBitsToPfn
 *     MiGetNextNonGapPfnPage
 *     MiGetNextPageTablePte
 *     MiGetWorkingSetInfoList
 *     MiGetWsAndMakePageTablesNx
 *     MiInitializeBootShadowStackPage
 *     MiInitializeDynamicBitmap
 *     MiInitializeSystemPageTable
 *     MiInitializeWorkingSetList
 *     MiInsertViewOfPhysicalSection
 *     MiIsCfgBitMapPageShared
 *     MiJumpStackTarget
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPageLeafPageTable
 *     MiLockPageTableRange
 *     MiLockPoolCommitPageTable
 *     MiLockProcessParentPage
 *     MiLockVirtualMemoryGoodCitizen
 *     MiLockVirtualMemoryRevert
 *     MiMakeDriverPagesPrivate
 *     MiMakeHyperRangeAccessible
 *     MiMakeModifiedSystemCachePteValid
 *     MiMakeProtoLeafValid
 *     MiMakeProtoPrivate
 *     MiMakeSystemAddressValid
 *     MiMakeSystemLeavesNonZero
 *     MiMakeVaRangePhysicallyContiguous
 *     MiMapDummyPages
 *     MiMapKernelScp
 *     MiMapLockedPagesInUserSpaceHelper
 *     MiMapMdlCommon
 *     MiMapMdlWithLargePages
 *     MiMapUserLargePages
 *     MiMarkBootGuardPage
 *     MiMarkBootKernelStack
 *     MiMoveDirtyBitsToPfns
 *     MiObtainSystemCacheView
 *     MiOutPageSingleKernelStack
 *     MiPageBootRegistry
 *     MiPrepareImagePagesForHotPatch
 *     MiProtectAweUnlock
 *     MiProtectEnclavePages
 *     MiProtectInitialVaAttributes
 *     MiProtectLargeKernelHalRange
 *     MiProtectPrivateMemory
 *     MiProtectSharedUserPage
 *     MiQueryAddressState
 *     MiQueryImageExtensionInformation
 *     MiQueryPteAttributes
 *     MiQueryPteCleanup
 *     MiQueryPteFaultLargeVa
 *     MiQueryVadForVaAttributes
 *     MiQueryVaPhysicalContiguity
 *     MiReadyReservedView
 *     MiReleaseLargePdeMappings
 *     MiReleaseSystemCacheView
 *     MiReleaseTrimViewResources
 *     MiRelockFaultState
 *     MiReplaceImportEntry
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiResolvePageTablePage
 *     MiReturnSystemCacheRegionsToKva
 *     MiScrubLargeMappedPage
 *     MiSectionProtectAllPtes
 *     MiSetPageProtection
 *     MiSetPagesModified
 *     MiSetPagingOfDriver
 *     MiSetReadOnlyOnSectionView
 *     MiSetSystemCodeProtection
 *     MiSetVaAgeListEx
 *     MiSharePagesCleanup
 *     MiSharePagesLockPageTable
 *     MiSharePagesYield
 *     MiSoftFaultMappedView
 *     MiSplitPrivatePage
 *     MiStoreDiscardPoisonedPage
 *     MiSwapStackPage
 *     MiSwitchToTransition
 *     MiTerminateWsle
 *     MiTrimUnlockedVirtualAddreses
 *     MiUnlockClonePageTable
 *     MiUnlockCodePage
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnlockPageTableRange
 *     MiUnlockVirtualAddreses
 *     MiUnmapKernelScp
 *     MiUnmapLegacyAwePage
 *     MiUnmapMdlCommon
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiUpdatePrivateDemandZeroView
 *     MiVadRangeIsIoSpace
 *     MiValidWriteFaultProcess
 *     MiWalkPageTablesRecursively
 *     MiWalkPtesForWriteWatchState
 *     MiWalkVaRange
 *     MiWorkingSetInfoCheckPageTable
 *     MiWriteAwePtesNewPageTable
 *     MiWriteEnclavePte
 *     MiWsleFlush
 *     MiYieldPageTableWalk
 *     MiZeroAndFlushGoodCitizen
 *     MmMapDriverTablePage
 *     MmProtectPool
 *     MmSetAddressRangeModifiedEx
 *     MmStoreIsVirtualAddressPoisoned
 *     MmUnmapViewInSystemCache
 *     MmUpdateUserShadowStackValue
 *     NtLockVirtualMemory
 * Callees:
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 */

void __fastcall MiUnlockPageTableInternal(__int64 a1, unsigned __int64 a2)
{
  struct _KPRCB *CurrentPrcb; // rdx
  char v4; // al
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  int v8; // eax
  volatile signed __int32 *v9; // rcx
  __int64 retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 == 0xFFFFF6FB7DBEDF68uLL )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    v4 = *(_DWORD *)(a1 + 184) & 0xF;
    if ( v4 )
    {
      if ( v4 == 7 )
      {
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[1]);
        return;
      }
      v5 = 3LL;
      if ( v4 == 5 )
      {
        v5 = 0LL;
      }
    }
    else
    {
      v5 = 2LL;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&CurrentPrcb->SelfmapLockHandle[v5]);
    return;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0
    || a2 < 0xFFFFF6FB7DBED000uLL
    || a2 > 0xFFFFF6FB7DBEDFFFuLL
    || (v6 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      _InterlockedAnd(
        &dword_140E2E02C[(unsigned __int64)(2 * (unsigned int)((__int64)(a2 + 0x90482413000LL) >> 3)) >> 5],
        ~(2 << ((2 * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F)) & ~(1 << ((2
                                                                               * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F)));
    }
    else
    {
      _InterlockedAnd64((volatile signed __int64 *)a2, 0xCFFFFFFFFFFFFFFFuLL);
    }
  }
  else
  {
    v7 = (a2 >> 3) & 0x1FF;
    v8 = *(_DWORD *)(v6 + 4 * v7);
    v9 = (volatile signed __int32 *)(v6 + 4 * v7);
    if ( (v8 & 0x3FFFFFFF) != 0 )
    {
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd(v9, 0xBFFFFFFF);
        _InterlockedDecrement(v9);
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v9, retaddr);
      }
    }
    else
    {
      if ( v8 >= 0 )
      {
        KeBugCheckEx(0x10u, (ULONG_PTR)v9, 0x100uLL, 0LL, 0LL);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        *v9 = 0;
      }
      else
      {
        ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v9, retaddr);
      }
    }
  }
}

/*
 * XREFs of MiSetPfnContainingFrame
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiAllocateDummyPage
 *     MiAllocateTopLevelPage
 *     MiBuildForkPageTable
 *     MiChangePagingFileMaximum
 *     MiClearAweLargePageMetadata
 *     MiClearDriverTablePtes
 *     MiCombineInitialFinish
 *     MiCopyPageTablePageTransitionPtes
 *     MiCreatePfnTemplate
 *     MiDemoteCombinedPte
 *     MiDemoteValidLargePageOneLevel
 *     MiExclusiveInsertPfnChainInList
 *     MiHandleForkTransitionPte
 *     MiHandleForkValidPrivatePte
 *     MiInitializeAwePfn
 *     MiInitializeDecayPfns
 *     MiInitializeLargeNonPagedPoolLeafFrames
 *     MiInitializeMdlPfn
 *     MiInitializeMdlSinglePage
 *     MiInitializeNewPfns
 *     MiInitializePfnForOtherProcess
 *     MiInitializeSharedUserData
 *     MiMakeLargePageTable
 *     MiQuarantineBadPage
 *     MiReplacePageTablePage
 *     MiReplaceTransitionPageInitializeTargetPfn
 *     MiReplaceTransitionPageInList
 *     MiReturnBadPagesToBadList
 *     MiSetPfnOwnedAndActive
 *     MiSwapNumaStandbyPage
 *     MiSwitchValidPteToTransition
 *     MiUnmapMdlCommon
 *     MiUpdateLargePageSectionPfns
 *     MmInSwapProcess
 *     MmMapDriverTablePage
 *     MxInsertEnclaveBootPages
 *     MxSwitchToPfns
 * Callees:
 *     <none>
 */

signed __int64 __fastcall MiSetPfnContainingFrame(__int64 a1, __int64 a2)
{
  signed __int64 v2; // r9
  signed __int64 result; // rax
  signed __int64 v5; // rcx

  v2 = *(_QWORD *)(a1 + 40);
  result = _InterlockedCompareExchange64(
             (volatile signed __int64 *)(a1 + 40),
             a2 ^ (v2 ^ a2) & 0xFFFFFF0000000000uLL,
             v2);
  if ( v2 != result )
  {
    do
    {
      v5 = result;
      result = _InterlockedCompareExchange64(
                 (volatile signed __int64 *)(a1 + 40),
                 a2 ^ (result ^ a2) & 0xFFFFFF0000000000uLL,
                 result);
    }
    while ( v5 != result );
  }
  return result;
}

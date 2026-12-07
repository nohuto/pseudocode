/*
 * XREFs of MiClearPfnReuseFields
 * Callers:
 *     MiAddExpansionNonPagedPool
 *     MiDeleteClusterPage
 *     MiDeleteSectionCluster
 *     MiDiscardTransitionPfnEx
 *     MiInsertFreeZeroPage
 *     MiPreInitializeSystemImagePage
 *     MiRelinkStandbyPage
 *     MiReplaceTransitionPageFinish
 *     MiReuseStandbyPage
 *     MiSwapNumaStandbyPage
 *     MiTradeActivePage
 *     MiTradeIsolatedThreadStackPage
 *     MiTradePageReleaseLocks
 *     MiTradeStackPageFast
 *     MiWritePteHighLevelIsr
 *     MiWsleFree
 *     MiZeroAndReleasePages
 *     MmCheckCachedPageStates
 * Callees:
 *     <none>
 */

__int64 __fastcall MiClearPfnReuseFields(__int64 a1)
{
  unsigned int v1; // edx
  __int64 result; // rax

  v1 = *(_DWORD *)(a1 + 32) & 0xD7C7FFFF;
  *(_QWORD *)(a1 + 40) &= ~0x8000000000000000uLL;
  *(_DWORD *)(a1 + 32) = v1;
  result = *(_QWORD *)(a1 + 40) >> 40;
  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 )
  {
    result = *(_DWORD *)(a1 + 36) & 0x18000000;
    *(_DWORD *)(a1 + 36) = result;
  }
  else
  {
    *(_DWORD *)(a1 + 36) = 0;
  }
  return result;
}

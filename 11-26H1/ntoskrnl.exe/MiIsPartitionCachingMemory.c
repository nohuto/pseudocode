/*
 * XREFs of MiIsPartitionCachingMemory
 * Callers:
 *     MiCopyProtoPtes
 *     MiGetCachedMemoryPartitionSource
 *     MiGetMemoryPartitionForCaching
 *     MiGetPageProtection
 *     MiInsertPageLockStandbyList
 *     MiIsPfnPartitionCachedMemory
 *     MiIsStandbyPageCorrupted
 *     MiMakePartitionActive
 *     MiPfPutPagesInTransition
 *     MiPurgeSubsection
 *     MiRemoveLowestPriorityStandbyPage
 *     MiSoftFaultMappedView
 *     MiTradePageMarkedTransition
 *     MiTryLockLeafPage
 *     MiUnlinkProtoPages
 *     MiUpdatePfnForPrefetchByPte
 *     MiUpdatePfnPriority
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 *     MmStoreRegister
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIsPartitionCachingMemory(__int64 a1)
{
  unsigned int v1; // eax

  v1 = *(_DWORD *)(a1 + 4);
  if ( (v1 & 0x20) != 0 )
  {
    return 1LL;
  }
  else
  {
    return (v1 >> 7) & 2;
  }
}

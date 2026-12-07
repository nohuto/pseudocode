/*
 * XREFs of MiProtectionToCacheAttribute
 * Callers:
 *     MiAllocateContiguousMemory
 *     MiAllocateLargeZeroPages
 *     MiAllocatePageFileReadResources
 *     MiBuildMdlForMappedFileFault
 *     MiDetermineThreadFaultCluster
 *     MiFillSystemPtes
 *     MiFindLargePageMemory
 *     MiGetClusterPage
 *     MiGetFastLargePages
 *     MiGetHardFaultPages
 *     MiInitializeTransitionPfn
 *     MiInsertPhysicalPteMapping
 *     MiMapContiguousMemory
 *     MiMapContiguousMemoryLarge
 *     MiMapViewOfPhysicalSection
 *     MiPfPrepareSequentialReadList
 *     MiPrefetchPreallocatePages
 *     MiResolveCachedPageHardFault
 *     MiSoftFaultClusterTradeGetPage
 *     MmMapLockedPagesSpecifyCache
 * Callees:
 *     <none>
 */

__int64 __fastcall MiProtectionToCacheAttribute(unsigned int a1)
{
  if ( !a1 )
  {
    return 3LL;
  }
  if ( a1 != 31 )
  {
    if ( a1 >> 3 == 3 && (a1 & 7) != 0 )
    {
      return 2LL;
    }
    if ( a1 >> 3 == 1 )
    {
      return 0LL;
    }
  }
  return 1LL;
}

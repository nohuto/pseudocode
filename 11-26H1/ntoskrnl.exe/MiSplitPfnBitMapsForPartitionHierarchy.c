/*
 * XREFs of MiSplitPfnBitMapsForPartitionHierarchy
 * Callers:
 *     MiAcquireAddMemoryResources
 *     MiActOnPartitionNodePages
 * Callees:
 *     MiSplitPfnBitMaps
 */

__int64 __fastcall MiSplitPfnBitMapsForPartitionHierarchy(ULONG_PTR *a1, unsigned __int64 a2, __int64 a3)
{
  while ( MiSplitPfnBitMaps(a1, a2, a3) )
  {
    if ( a1 == &MiSystemPartition )
    {
      return 1LL;
    }
    a1 = **(ULONG_PTR ***)(a1[32] + 72);
  }
  return 0LL;
}

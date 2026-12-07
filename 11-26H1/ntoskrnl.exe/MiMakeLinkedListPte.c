/*
 * XREFs of MiMakeLinkedListPte
 * Callers:
 *     MiConvertContiguousPages
 *     MiFreeSlabEntry
 *     MiGetFastLargePages
 *     MiGetPageChain
 *     MiGetPageChainSmallPageProcess
 *     MiInsertCachedPte
 *     MiSwitchToTransition
 *     MiUpdateCacheAttributeListsForPage
 * Callees:
 *     <none>
 */

__int64 __fastcall MiMakeLinkedListPte(__int64 a1)
{
  __int64 v1; // rcx

  v1 = (a1 & 0x7FFFFFFFFFLL) << 24;
  if ( qword_140E2DB00 )
  {
    if ( (v1 & qword_140E2DB00) != 0 )
    {
      return v1 | 0x10;
    }
    else
    {
      return qword_140E2DB00 | v1;
    }
  }
  return v1;
}

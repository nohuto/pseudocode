/*
 * XREFs of MiComputePreferredNode
 * Callers:
 *     MiAllocateLargeProcessPagesFromCache
 *     MiCommitVadFillPageTables
 *     MiCreateLargePfnList
 *     MiHandleForkValidPteCopy
 *     MiMapUserLargePages
 *     MiReplenishCloneLeafPage
 * Callees:
 *     MiThreadIdealNode
 */

__int64 __fastcall MiComputePreferredNode(__int64 a1, __int64 a2)
{
  int v2; // eax

  v2 = (*(_DWORD *)(a2 + 48) >> 10) & 0x7F;
  if ( (*(_DWORD *)(a2 + 48) & 0x1FC00) != 0 )
  {
    return (unsigned int)(v2 - 1);
  }
  if ( (*(_DWORD *)(a2 + 48) & 0x80000) == 0 )
  {
    v2 = (*(_DWORD *)(**(_QWORD **)(a2 + 80) + 56LL) >> 20) & 0x7F;
  }
  if ( v2 )
  {
    return (unsigned int)(v2 - 1);
  }
  else
  {
    return MiThreadIdealNode(a1, 0LL);
  }
}

/*
 * XREFs of MiFreePageChain
 * Callers:
 *     MiDetermineThreadFaultCluster
 *     MiGetPageTablePages
 *     MiMakeVaRangePhysicallyContiguous
 *     MiPrefetchReleasePreallocatedPages
 *     MiPrefetchVirtualMemory
 *     MiReleaseUnusedPageFileReadResources
 * Callees:
 *     MiReleaseFreshPage
 */

__int64 __fastcall MiFreePageChain(__int64 a1)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  bool v4; // zf
  __int64 result; // rax

  while ( 1 )
  {
    v2 = *(__int64 **)a1;
    if ( !*(_QWORD *)a1 )
    {
      break;
    }
    v3 = *v2;
    v4 = (*(_QWORD *)(a1 + 16))-- == 1LL;
    *(_QWORD *)a1 = v3;
    if ( v4 )
    {
      *(_QWORD *)(a1 + 8) = 0LL;
    }
    result = MiReleaseFreshPage((__int64)v2);
  }
  return result;
}

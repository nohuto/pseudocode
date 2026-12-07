/*
 * XREFs of MiSortPageFramesRemoveDuplicates
 * Callers:
 *     MiGetListOfPendingBadPages
 *     MmEnumerateBadPages
 * Callees:
 *     qsort
 */

__int64 __fastcall MiSortPageFramesRemoveDuplicates(__int64 *a1, size_t a2)
{
  __int64 *v3; // rbx
  __int64 v4; // r8
  size_t v5; // r9
  __int64 *i; // r10
  __int64 v7; // rdx

  v3 = a1;
  qsort(a1, a2, 8uLL, MiBadPageSort);
  v4 = 0LL;
  v5 = 0LL;
  for ( i = v3; v5 < a2; ++v5 )
  {
    v7 = *i;
    if ( !v5 || (v7 & 0xFFFFFFFFFFFFFLL) != (*(v3 - 1) & 0xFFFFFFFFFFFFFLL) )
    {
      *v3++ = v7;
      ++v4;
    }
    ++i;
  }
  return v4;
}

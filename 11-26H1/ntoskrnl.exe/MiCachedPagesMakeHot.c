/*
 * XREFs of MiCachedPagesMakeHot
 * Callers:
 *     MiCachedPageCandidate
 *     MmCheckCachedPageStates
 * Callees:
 *     MiAcquireCachedPageLocks
 *     MiFreeTransitionPageHeatList
 *     MiIssuePageHeatList
 *     MiMakeTransitionHeatBatch
 *     MiReleaseCachedPageLocks
 *     MiReplenishTransitionPageHeatList
 */

unsigned int *__fastcall MiCachedPagesMakeHot(__int64 a1, ULONG_PTR a2)
{
  unsigned int *result; // rax
  int *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8

  result = MiMakeTransitionHeatBatch(a2, 0LL, ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)(a1 + 176)) >> 3) + 1);
  v5 = (int *)result;
  if ( result )
  {
    if ( a2 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    MiReleaseCachedPageLocks(a1);
    if ( v5 == (int *)-1LL )
    {
      MiReplenishTransitionPageHeatList();
    }
    else
    {
      MiIssuePageHeatList(v5, v6, v7);
      MiFreeTransitionPageHeatList((PSLIST_ENTRY)v5);
    }
    MiAcquireCachedPageLocks(a1, 0LL);
    return (unsigned int *)3221226029LL;
  }
  return result;
}

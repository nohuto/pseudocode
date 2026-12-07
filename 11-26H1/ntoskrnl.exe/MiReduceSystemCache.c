/*
 * XREFs of MiReduceSystemCache
 * Callers:
 *     MiRemoveUnusedSegments
 * Callees:
 *     CcUnmapInactiveViews
 *     MiComputeProportionalSystemCacheVaReduction
 *     MiDeleteUnmappedSystemCacheViews
 */

_BOOL8 __fastcall MiReduceSystemCache(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  if ( MiComputeProportionalSystemCacheVaReduction(a1)
    && (MiDeleteUnmappedSystemCacheViews(v2), (v3 = MiComputeProportionalSystemCacheVaReduction(a1)) != 0) )
  {
    return (unsigned int)CcUnmapInactiveViews(*(_QWORD *)(a1 + 256), v3, 0, 0LL) != 0;
  }
  else
  {
    return 0LL;
  }
}

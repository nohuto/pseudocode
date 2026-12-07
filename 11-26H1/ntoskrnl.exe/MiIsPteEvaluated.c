/*
 * XREFs of MiIsPteEvaluated
 * Callers:
 *     MiExpandSharedZeroCluster
 *     MiGetClusterPage
 * Callees:
 *     MiIsPrototypePteVadLookup
 *     MiReadPteShadow
 */

_BOOL8 __fastcall MiIsPteEvaluated(__int64 *a1)
{
  unsigned __int64 PteShadow; // r8
  int v2; // eax
  unsigned __int64 v3; // r8
  __int64 v4; // r9

  PteShadow = *a1;
  if ( (unsigned __int64)a1 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a1 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    PteShadow = MiReadPteShadow((unsigned __int64)a1, *a1);
  }
  if ( !PteShadow )
  {
    return 0LL;
  }
  if ( (PteShadow & 1) == 0 && (PteShadow & 0x400) != 0 )
  {
    LOBYTE(v2) = MiIsPrototypePteVadLookup(PteShadow);
    if ( v2 )
    {
      return ((v3 >> 5) & 0x1F) != v4;
    }
  }
  return 1LL;
}

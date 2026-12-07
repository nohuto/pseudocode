/*
 * XREFs of KiIsThreadRankBiased
 * Callers:
 *     KiDeferredReadySingleThread
 *     KiSearchForNewThreadsOnTarget
 * Callees:
 *     <none>
 */

char __fastcall KiIsThreadRankBiased(__int64 a1, struct _KPRCB *CurrentPrcb)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  char result; // al

  if ( *(char *)(a1 + 195) >= 16 || !*(_QWORD *)(a1 + 104) )
  {
    return 0;
  }
  if ( !CurrentPrcb )
  {
    CurrentPrcb = KeGetCurrentPrcb();
  }
  v2 = *(_QWORD *)(a1 + 104);
  if ( !v2 )
  {
    return 0;
  }
  v3 = v2 + CurrentPrcb->ScbOffset;
  if ( !v3 )
  {
    return 0;
  }
  while ( (*(_BYTE *)(v3 + 128) & 8) == 0 )
  {
    v3 = *(_QWORD *)(v3 + 440);
    result = 0;
    if ( !v3 )
    {
      return result;
    }
  }
  return 1;
}

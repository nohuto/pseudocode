/*
 * XREFs of IsIntersectingRange @ 0x140124588
 * Callers:
 *     IsBlockedByDifferentSublayer @ 0x1400F26A4 (IsBlockedByDifferentSublayer.c)
 *     FindClosestMatchingPermitFilter @ 0x1400F2804 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByHigherWeightFilter @ 0x1400F2A90 (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x14017E5A8 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     <none>
 */

char __fastcall IsIntersectingRange(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // r8
  unsigned __int16 v3; // r9
  unsigned __int16 v4; // cx
  char v5; // dl
  unsigned __int16 v7; // ax

  v2 = *(_WORD *)(a1 + 24);
  v3 = *(_WORD *)(a1 + 8);
  v4 = *(_WORD *)(a2 + 8);
  if ( v2 >= v4 && v3 <= v4 )
    return 1;
  v7 = *(_WORD *)(a2 + 24);
  if ( v2 >= v7 && v3 <= v7 )
    return 1;
  if ( v7 >= v3 && v4 <= v3 )
    return 1;
  v5 = 0;
  if ( v7 >= v2 && v4 <= v2 )
    return 1;
  return v5;
}

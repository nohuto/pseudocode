/*
 * XREFs of IsIntersectingRange @ 0x1C014D0C8
 * Callers:
 *     FindPermittedPorts @ 0x1C0035B64 (FindPermittedPorts.c)
 *     FindClosestMatchingPermitFilter @ 0x1C014CB18 (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1C014CEB8 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1C014D004 (IsBlockedByHigherWeightFilter.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x1C014D158 (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 * Callees:
 *     <none>
 */

char __fastcall IsIntersectingRange(__m128i *a1, __int64 a2)
{
  unsigned __int16 v2; // r9
  char v3; // r8
  unsigned __int16 v4; // r9
  __m128i v5; // xmm1
  unsigned __int16 v6; // r9
  __int128 v7; // xmm0
  unsigned __int16 v8; // dx

  v2 = *(_WORD *)(a2 + 8);
  v3 = 0;
  if ( (unsigned __int16)_mm_extract_epi16(*a1, 4) <= v2 && (unsigned __int16)a1[1].m128i_i64[1] >= v2 )
    return 1;
  v4 = *(_WORD *)(a2 + 24);
  if ( (unsigned __int16)_mm_extract_epi16(*a1, 4) <= v4 && (unsigned __int16)a1[1].m128i_i64[1] >= v4 )
    return 1;
  v5 = *(__m128i *)a2;
  v6 = a1->m128i_u16[4];
  v7 = *(_OWORD *)(a2 + 16);
  if ( (unsigned __int16)_mm_extract_epi16(*(__m128i *)a2, 4) <= v6 && WORD4(v7) >= v6 )
    return 1;
  v8 = a1[1].m128i_u16[4];
  if ( (unsigned __int16)_mm_extract_epi16(v5, 4) <= v8 && WORD4(v7) >= v8 )
    return 1;
  return v3;
}

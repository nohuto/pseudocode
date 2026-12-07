/*
 * XREFs of RtlAddRange
 * Callers:
 *     ArbAddAllocation
 *     ArbAddInaccessibleAllocationRange
 *     ArbAddMmConfigRangeAsBootReserved
 *     ArbInitializeRangeList
 *     IopMemInitialize
 *     IopPortAddAllocation
 *     RtlInvertRangeListEx
 * Callees:
 *     RtlpAddRange
 *     RtlpCreateRangeListEntry
 *     RtlpFreeRangeListEntry
 */

__int64 __fastcall RtlAddRange(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        char a4,
        char a5,
        __int64 a6,
        __int64 a7)
{
  _QWORD *RangeListEntry; // rax
  void *v9; // rbx
  int v10; // edi

  if ( a3 < a2 )
  {
    return 3221225485LL;
  }
  RangeListEntry = RtlpCreateRangeListEntry(a2, a3, a4, a6, a7);
  v9 = RangeListEntry;
  if ( !RangeListEntry )
  {
    return 3221225473LL;
  }
  if ( (a5 & 2) != 0 )
  {
    *((_BYTE *)RangeListEntry + 33) |= 1u;
  }
  if ( (a5 & 0x10) != 0 )
  {
    *((_BYTE *)RangeListEntry + 33) |= 0x10u;
  }
  v10 = RtlpAddRange((__int64 *)a1, (__int64)RangeListEntry, a5);
  if ( v10 < 0 )
  {
    RtlpFreeRangeListEntry(v9);
  }
  else
  {
    *(_QWORD *)(a1 + 20) = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(a1 + 20)), (__m128i)_xmm).m128i_u64[0];
  }
  return (unsigned int)v10;
}

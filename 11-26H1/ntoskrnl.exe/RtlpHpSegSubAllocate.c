/*
 * XREFs of RtlpHpSegSubAllocate
 * Callers:
 *     RtlpHpSegLfhAllocate
 *     RtlpHpSegPgAllocate
 *     RtlpHpSegVsAllocate
 * Callees:
 *     RtlpHpSegAlloc
 *     RtlpHpSegPageRangeComputeLargePageCost
 */

_OWORD *__fastcall RtlpHpSegSubAllocate(__int64 a1, unsigned int a2, int a3, _DWORD *a4, _DWORD *a5)
{
  _OWORD *v8; // rsi
  __int64 v9; // r9

  v8 = RtlpHpSegAlloc(a1, a2, a2, 0LL, a3);
  *a4 = 0;
  *a5 = 0;
  if ( v8
    && ((unsigned int)`RtlpHpMemoryTypePageSize'::`2'::PageSize[*(unsigned __int8 *)(a1 + 41)] > 0x100000
     || (RtlpHpLfhPerfFlags & 0x10) != 0
     && (*(_BYTE *)(a1 + 13) & 7) != 0
     && (int)RtlpHpSegPageRangeComputeLargePageCost((_QWORD *)a1, (__int64)v8, a2, v9) <= 1) )
  {
    *a4 |= 1u;
  }
  return v8;
}

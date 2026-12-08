/*
 * XREFs of RtlpHpSegAlloc
 * Callers:
 *     ExAllocateHeapSpecialPool
 *     RtlpHpAllocateHeapBackend
 *     RtlpHpMetadataAlloc
 *     RtlpHpSegSubAllocate
 * Callees:
 *     RtlHeapZero
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeCommit
 *     RtlpHpSegPageRangeComputeLargePageCost
 *     RtlpHpSegPageRangeShrink
 */

_OWORD *__fastcall RtlpHpSegAlloc(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  unsigned __int64 v5; // r8
  int v9; // esi
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r9
  int v13; // r14d
  unsigned __int64 v14; // r9
  int v15; // r12d
  unsigned int v16; // eax
  _OWORD *v17; // rdi

  v5 = (unsigned __int64)(a3 + 4095) >> 12;
  v9 = v5 + 1;
  if ( (a5 & 4) == 0 )
  {
    v9 = v5;
  }
  if ( (a5 & 0x800000) != 0 && (unsigned int)-*(_DWORD *)a1 > 0x200000 )
  {
    return 0LL;
  }
  v10 = RtlpHpSegPageRangeAllocate(a1, v9, a5);
  v11 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  v12 = a4 + 4095;
  v13 = *(unsigned __int8 *)(v10 + 31);
  v14 = v12 >> 12;
  v15 = (unsigned __int16)~*(_WORD *)(v10 + 28);
  if ( (_DWORD)v14 )
  {
    v16 = a5 & 0xFFFFFFFD;
    if ( !v15 )
    {
      v16 = a5;
    }
    if ( (int)RtlpHpSegPageRangeCommit(a1, v11, 0, v14, v16, 0LL) < 0 )
    {
      RtlpHpSegPageRangeShrink(a1, v11);
      return 0LL;
    }
  }
  if ( (a5 & 4) != 0 )
  {
    RtlpHpSegPageRangeCommit(a1, v11, v9 - 1, v9 - (v13 << *(_BYTE *)(a1 + 9)) - 1, 0, 0LL);
  }
  *(_DWORD *)(v11 + 4) = (v13 << *(_BYTE *)(a1 + 8)) - a2;
  v17 = (_OWORD *)((*(_QWORD *)a1 & v11)
                 + ((unsigned int)((__int64)(v11 - (*(_QWORD *)a1 & v11)) >> 5) << *(_BYTE *)(a1 + 8)));
  if ( (a5 & 2) != 0
    && (v15
     || (unsigned int)`RtlpHpMemoryTypePageSize'::`2'::PageSize[*(unsigned __int8 *)(a1 + 41)] > 0x100000
     || (*(_BYTE *)(a1 + 13) & 7) != 0
     && (int)RtlpHpSegPageRangeComputeLargePageCost((_QWORD *)a1, (__int64)v17, a2) <= 2) )
  {
    RtlHeapZero(v17, (a2 + 15) & 0xFFFFFFFFFFFFFFF0uLL);
  }
  return v17;
}

/*
 * XREFs of RtlpHpSegContextReserve
 * Callers:
 *     RtlpHpHeapCreate
 * Callees:
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegHeapAddSegment
 *     RtlpHpSegSegmentAllocate
 *     RtlpHpSegSegmentInitialize
 */

__int64 __fastcall RtlpHpSegContextReserve(_BYTE *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // r15
  unsigned int v6; // esi
  unsigned int v7; // edi
  __int64 v8; // rax
  unsigned __int64 v9; // rbp

  v3 = (unsigned __int64)(a3 + 4095) >> 12;
  v5 = ((unsigned __int64)(unsigned int)-*(_DWORD *)a1 + a2 - 1) / (unsigned int)-*(_DWORD *)a1;
  v6 = (256 - (unsigned __int8)a1[10]) << a1[9];
  while ( v5 )
  {
    v7 = v6;
    if ( v3 <= v6 )
    {
      v7 = v3;
    }
    v3 = (v3 - v6) & -(__int64)(v6 < v3);
    v8 = RtlpHpSegSegmentAllocate((__int64)a1, v7, 0);
    v9 = v8;
    if ( !v8 )
    {
      return 3221225626LL;
    }
    RtlpHpSegSegmentInitialize(a1, v8, v7);
    RtlpHpSegFreeRangeInsert((__int64)a1, v9 + 32LL * (unsigned __int8)a1[10], 1);
    RtlpHpSegHeapAddSegment((__int64)a1, v9);
    --v5;
  }
  return 0LL;
}

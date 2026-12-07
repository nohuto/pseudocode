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
  unsigned int v8; // edi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rbp

  v3 = (unsigned __int64)(a3 + 4095) >> 12;
  v5 = ((unsigned __int64)(unsigned int)-*(_DWORD *)a1 + a2 - 1) / (unsigned int)-*(_DWORD *)a1;
  v6 = (256 - (unsigned __int8)a1[10]) << a1[9];
  while ( 1 )
  {
    if ( !v5 )
    {
      return 0LL;
    }
    v8 = v6;
    if ( v3 <= v6 )
    {
      v8 = v3;
    }
    v3 = (v3 - v6) & -(__int64)(v6 < v3);
    v9 = RtlpHpSegSegmentAllocate((__int64)a1, v8, 0);
    v10 = v9;
    if ( !v9 )
    {
      break;
    }
    RtlpHpSegSegmentInitialize(a1, v9, v8);
    RtlpHpSegFreeRangeInsert((__int64)a1, v10 + 32LL * (unsigned __int8)a1[10], 1);
    RtlpHpSegHeapAddSegment((__int64)a1, v10);
    --v5;
  }
  return 3221225626LL;
}

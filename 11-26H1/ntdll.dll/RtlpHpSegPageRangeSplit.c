/*
 * XREFs of RtlpHpSegPageRangeSplit
 * Callers:
 *     RtlpHpSegLargeRangeAllocate
 *     RtlpHpSegPageRangeAllocate
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpHpSegPageRangeSplit(__int64 a1, __int64 a2, unsigned int a3)
{
  int v3; // r10d
  int v5; // r10d
  __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rax
  __int16 v9; // dx
  unsigned __int64 v10; // r9
  __int16 v11; // cx
  unsigned __int64 result; // rax

  v3 = *(unsigned __int8 *)(a2 + 31);
  if ( v3 == a3 )
  {
    return 0LL;
  }
  v5 = v3 - a3;
  v6 = 32LL * a3;
  v7 = v6 + a2;
  *(_BYTE *)((v6 | 0x18) + a2) = *(_BYTE *)(v6 + a2 + 24) | 2;
  v8 = v7;
  *(_BYTE *)(32 * (a3 + (unsigned __int64)(unsigned int)(v5 - 1)) + a2 + 26) = v5 - 1;
  v9 = 0;
  *(_BYTE *)(v7 + 31) = v5;
  v10 = a2 + 32 * (a3 + (unsigned __int64)(unsigned __int8)v5);
  if ( v7 < v10 )
  {
    do
    {
      v11 = *(unsigned __int8 *)(v8 + 25);
      v8 += 32LL;
      v9 += v11;
    }
    while ( v8 < v10 );
  }
  *(_DWORD *)v7 = -857879331;
  result = v7;
  *(_WORD *)(v7 + 28) = ~v9;
  *(_BYTE *)(32LL * (a3 - 1) + a2 + 26) = a3 - 1;
  *(_BYTE *)(a2 + 31) = a3;
  *(_WORD *)(a2 + 28) = ~(*(_WORD *)(v7 + 28) - *(_WORD *)(a2 + 28));
  return result;
}

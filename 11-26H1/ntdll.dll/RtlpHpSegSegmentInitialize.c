/*
 * XREFs of RtlpHpSegSegmentInitialize
 * Callers:
 *     RtlpHpSegContextReserve
 *     RtlpHpSegPageRangeAllocate
 * Callees:
 *     RtlpHpVaMgrCtxQuery
 */

__int64 __fastcall RtlpHpSegSegmentInitialize(_BYTE *a1, __int64 a2, unsigned int a3)
{
  __int64 v6; // r11
  __int64 v7; // rcx
  unsigned int v8; // edx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int i; // r10d
  unsigned __int8 v12; // al
  char v13; // cl
  __int64 v14; // rax
  __int64 result; // rax
  __int128 v16; // [rsp+20h] [rbp-28h] BYREF
  __int128 v17; // [rsp+30h] [rbp-18h]

  if ( (a1[13] & 7) != 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    RtlpHpVaMgrCtxQuery((__int64)&unk_1801C4978, a2 & 0xFFFFFFFFFFE00000uLL, (__int64)&v16);
    *(_QWORD *)(a2 + 24) = v17;
  }
  v6 = (unsigned __int8)a1[10];
  v7 = 32 * v6;
  v8 = a3;
  v9 = v7 + a2;
  *(_BYTE *)(v7 + a2 + 31) = -a1[10];
  v10 = 32 * v6 + a2;
  *(_BYTE *)((v7 | 0x18) + a2) = *(_BYTE *)(v7 + a2 + 24) | 2;
  for ( i = 1 << a1[9]; v8; v8 -= v12 )
  {
    v10 += 32LL;
    v12 = i;
    if ( v8 < i )
    {
      v12 = v8;
    }
    *(_BYTE *)(v10 - 7) = v12;
  }
  v13 = *(_BYTE *)(v9 + 31) - 1;
  v14 = v6 + (unsigned int)*(unsigned __int8 *)(v9 + 31) - 1;
  *(_WORD *)(v9 + 28) = ~(_WORD)a3;
  result = 32 * v14;
  *(_BYTE *)(result + a2 + 26) = v13;
  *(_DWORD *)v9 = -857879331;
  return result;
}

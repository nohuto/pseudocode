/*
 * XREFs of MiGetHighestUltraLevel
 * Callers:
 *     MiGetUltraMapping
 * Callees:
 *     memset_0
 *     MiIssueFlushTbEntire
 *     RtlClearBitsEx
 */

unsigned __int64 __fastcall MiGetHighestUltraLevel(__int64 a1)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r11
  __int64 v4; // r14
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // rdx
  _QWORD *v7; // r8
  __int64 i; // r9
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rbx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // r9

LABEL_1:
  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = *(_QWORD *)(a1 + 32);
  v5 = v2 & -(__int64)(v2 < v3);
  v6 = v3 - 1;
  while ( 1 )
  {
    if ( v6 - v5 != -1LL )
    {
      v7 = (_QWORD *)(v4 + 8 * (v5 >> 6));
      for ( i = ~*v7 | ((1LL << v5) - 1); i == -1; i = ~*v7 )
      {
        if ( (unsigned __int64)++v7 > v4 + 8 * (v6 >> 6) )
        {
          goto LABEL_6;
        }
      }
      _BitScanForward64(&v10, ~i);
      v11 = (((__int64)v7 - v4) >> 3 << 6) + v10;
      if ( v11 <= v6 && v11 != -1LL )
      {
        break;
      }
    }
LABEL_6:
    if ( !v5 )
    {
      MiIssueFlushTbEntire(0, 2);
      v15 = 0LL;
      v16 = *(_QWORD *)(a1 + 24) >> 6;
      if ( v16 )
      {
        do
        {
          *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v15) |= *(_QWORD *)(*(_QWORD *)(a1 + 48) + 8 * v15);
          ++v15;
        }
        while ( v15 < v16 );
      }
      memset_0(*(void **)(a1 + 48), 0, 4 * (((*(_QWORD *)(a1 + 40) & 0x1F) != 0) + (*(_QWORD *)(a1 + 40) >> 5)));
      goto LABEL_1;
    }
    v9 = v2 + 1;
    if ( v2 + 1 > v3 )
    {
      v9 = *(_QWORD *)(a1 + 24);
    }
    v6 = v9 - 1;
    v5 = 0LL;
  }
  RtlClearBitsEx((_RTL_BITMAP_EX *)(a1 + 24), v11, 1uLL);
  v12 = v11 + 1;
  v13 = *(_QWORD *)(a1 + 8) + (v11 << 30);
  *(_QWORD *)(a1 + 16) = v12;
  return v13;
}

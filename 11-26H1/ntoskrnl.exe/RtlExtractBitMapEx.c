/*
 * XREFs of RtlExtractBitMapEx
 * Callers:
 *     RtlShiftLeftBitMapEx
 * Callees:
 *     memmove
 */

unsigned __int64 __fastcall RtlExtractBitMapEx(_QWORD *a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 result; // rax
  unsigned __int64 v8; // rdi
  size_t v9; // rsi
  unsigned __int64 v10; // rbx
  unsigned __int64 *v11; // r11
  __int64 v12; // r9
  unsigned __int64 v13; // rbp
  __int64 *v14; // rdi
  __int64 v15; // rsi
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r8
  __int64 v18; // r14
  __int64 v19; // r8

  v4 = *(_QWORD *)a2;
  result = *a1 - a3;
  if ( a4 > result )
  {
    a4 = *a1 - a3;
  }
  if ( a4 <= v4 )
  {
    v4 = a4;
  }
  if ( v4 )
  {
    if ( (a3 & 7) != 0 )
    {
      v11 = *(unsigned __int64 **)(a2 + 8);
      v12 = a3 & 0x3F;
      v13 = 64 - v12;
      v14 = (__int64 *)(a1[1] + 8 * (a3 >> 6));
      if ( v4 >= 0x40 )
      {
        do
        {
          v15 = 1LL << v12;
          v4 -= 64LL;
          v16 = *v14++ & ~((1LL << v12) - 1);
          v17 = v16 >> v12;
          *v11 = v17;
          result = v17 | ((((1LL << v12) - 1) & *v14) << v13);
          *v11++ = result;
        }
        while ( v4 >= 0x40 );
        if ( !v4 )
        {
          return result;
        }
      }
      else
      {
        v15 = 1LL << v12;
      }
      v18 = *v14;
      v19 = *v11 & ~((1LL << v4) - 1);
      if ( v4 > v13 )
      {
        result = (v18 & (unsigned __int64)~(v15 - 1)) >> v12;
        *v11 = result | ((v14[1] & ((1LL << ((unsigned __int8)v4 + ((unsigned __int8)v12 | 0xC0u))) - 1)) << v13) | v19;
      }
      else
      {
        result = v19 | ((v18 & (unsigned __int64)(((1LL << v4) - 1) << v12)) >> v12);
        *v11 = result;
      }
      return result;
    }
    v8 = a3 >> 3;
    v9 = v4 >> 3;
    v10 = v4 & 7;
    if ( v9 )
    {
      result = (unsigned __int64)memmove(*(void **)(a2 + 8), (const void *)(v8 + a1[1]), v9);
    }
    if ( v10 )
    {
      result = v8 + a1[1];
      *(_BYTE *)(*(_QWORD *)(a2 + 8) + v9) = *(_BYTE *)(*(_QWORD *)(a2 + 8) + v9) & -(char)(1 << v10) | *(_BYTE *)(result + v9) & ((1 << v10) - 1);
    }
  }
  return result;
}

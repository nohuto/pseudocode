/*
 * XREFs of RtlCopyBitMapEx
 * Callers:
 *     MiResizeAweBitMap
 *     MiSelectRelocationStartHint
 * Callees:
 *     memmove
 *     RtlpCopyBitMapTailToHeadEx
 */

unsigned __int64 __fastcall RtlCopyBitMapEx(unsigned __int64 *a1, _QWORD *a2, unsigned __int64 a3)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // rbx
  __int64 v7; // rdx
  __int64 *v8; // r10
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  size_t v11; // r15
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r11
  __int64 *v15; // rsi
  unsigned __int64 v16; // rdi
  __int64 v17; // rbp
  __int64 v18; // r14
  __int64 v19; // rax
  __int64 v20; // r8
  unsigned __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rbp
  __int64 v24; // r9

  result = *a1;
  v5 = *a2 - a3;
  if ( *a1 <= v5 )
  {
    v5 = *a1;
  }
  if ( v5 )
  {
    v7 = a2[1];
    v8 = (__int64 *)a1[1];
    result = a3 >> 6;
    v9 = v7 + 8 * (a3 >> 6);
    if ( (unsigned __int64)v8 <= v9 )
    {
      result = (unsigned __int64)&v8[(v5 - 1) >> 6];
      if ( v9 <= result )
      {
        return RtlpCopyBitMapTailToHeadEx((__int64)a1, (__int64)a2, a3, v5);
      }
    }
    if ( (a3 & 7) != 0 )
    {
      v14 = a3 & 0x3F;
      v15 = (__int64 *)(v7 + 8 * (a3 >> 6));
      v16 = 64 - v14;
      if ( v5 < 0x40 )
      {
        v18 = 1LL << v14;
      }
      else
      {
        v17 = (1LL << v16) - 1;
        do
        {
          v18 = 1LL << v14;
          v5 -= 64LL;
          v19 = (1LL << v14) - 1;
          v20 = ~v19;
          *v15 = ((v17 & *v8) << v14) | *v15 & v19;
          ++v15;
          v21 = *v8++ & ~v17;
          result = v21 >> v16;
          *v15 = result | *v15 & v20;
        }
        while ( v5 >= 0x40 );
        if ( !v5 )
        {
          return result;
        }
      }
      v22 = *v8;
      v23 = *v15;
      if ( v5 > v16 )
      {
        *v15 = v23 & (v18 - 1) | ((v22 & ((1LL << v16) - 1)) << v14);
        v24 = 1LL << ((unsigned __int8)v5 + ((unsigned __int8)v14 | 0xC0u));
        result = (*v8 & (unsigned __int64)((v24 - 1) << v16)) >> v16;
        v15[1] = result | v15[1] & ~(v24 - 1);
      }
      else
      {
        result = (1LL << v5) - 1;
        *v15 = v23 & ~(result << v14) | ((result & v22) << v14);
      }
      return result;
    }
    v10 = a3 >> 3;
    v11 = v5 >> 3;
    v12 = v5 & 7;
    if ( v11 )
    {
      result = (unsigned __int64)memmove((void *)(v7 + v10), v8, v11);
    }
    if ( v12 )
    {
      v13 = v10 + a2[1];
      *(_BYTE *)(v13 + v11) &= -(char)(1 << v12);
      result = a1[1];
      *(_BYTE *)(v13 + v11) |= (unsigned __int8)((1 << v12) - 1) & *(_BYTE *)(v11 + result);
    }
  }
  return result;
}

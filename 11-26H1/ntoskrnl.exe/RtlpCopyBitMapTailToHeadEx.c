/*
 * XREFs of RtlpCopyBitMapTailToHeadEx
 * Callers:
 *     RtlCopyBitMapEx
 * Callees:
 *     memmove
 */

__int64 __fastcall RtlpCopyBitMapTailToHeadEx(__int64 a1, __int64 a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // r8
  size_t v5; // r11
  int v6; // r9d
  __int64 result; // rax
  __int64 v8; // r14
  unsigned __int64 v9; // rdi
  __int64 v10; // r10
  unsigned __int64 v11; // rdx
  _QWORD *v12; // r11
  __int64 v13; // r8
  char v14; // bp
  char v15; // si
  __int64 *v16; // r14
  __int64 v17; // rdx

  if ( (a3 & 7) != 0 )
  {
    result = *(_QWORD *)(a2 + 8);
    v8 = *(_QWORD *)(a1 + 8);
    v9 = a4 >> 6;
    v10 = a3 & 0x3F;
    v11 = a4 & 0x3F;
    v12 = (_QWORD *)(result + 8 * ((a4 >> 6) + (a3 >> 6)));
    if ( (a4 & 0x3F) != 0 )
    {
      v13 = *(_QWORD *)(v8 + 8 * v9);
      v14 = 64 - v10;
      if ( v11 > 64 - v10 )
      {
        v12[1] = v12[1] & ~((1LL << (((unsigned __int8)v11 | 0xC0u) + (unsigned __int8)v10)) - 1) | ((v13 & (unsigned __int64)(((1LL << (((unsigned __int8)v11 | 0xC0u) + (unsigned __int8)v10)) - 1) << v14)) >> v14);
        result = ((*(_QWORD *)(v8 + 8 * v9) & ((1LL << v14) - 1)) << v10) | *v12 & ((1LL << v10) - 1);
        *v12 = result;
      }
      else
      {
        result = (1LL << v11) - 1;
        *v12 = *v12 & ~(result << v10) | ((result & v13) << v10);
      }
    }
    if ( a4 >= 0x40 )
    {
      v15 = 64 - v10;
      v16 = (__int64 *)(v8 + 8 * v9 - 8);
      do
      {
        *v12 = ((*v16 & (unsigned __int64)~((1LL << v15) - 1)) >> v15) | *v12 & ~((1LL << v10) - 1);
        --v12;
        v17 = *v16--;
        result = ((((1LL << v15) - 1) & v17) << v10) | *v12 & ((1LL << v10) - 1);
        *v12 = result;
        --v9;
      }
      while ( v9 );
    }
  }
  else
  {
    v4 = a3 >> 3;
    v5 = a4 >> 3;
    v6 = a4 & 7;
    if ( v6 )
    {
      result = *(_QWORD *)(a1 + 8);
      *(_BYTE *)(v4 + *(_QWORD *)(a2 + 8) + v5) = ((1 << v6) - 1) & *(_BYTE *)(v5 + result) | *(_BYTE *)(v4 + *(_QWORD *)(a2 + 8) + v5) & -(char)(1 << v6);
    }
    if ( v5 )
    {
      return (__int64)memmove((void *)(v4 + *(_QWORD *)(a2 + 8)), *(const void **)(a1 + 8), v5);
    }
  }
  return result;
}

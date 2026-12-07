/*
 * XREFs of RtlpCopyBitMapTailToHead
 * Callers:
 *     RtlCopyBitMap
 * Callees:
 *     memmove
 */

_BYTE *__fastcall RtlpCopyBitMapTailToHead(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 v5; // rbx
  _BYTE *result; // rax
  __int64 v7; // rsi
  unsigned __int64 v8; // r11
  __int64 v9; // r8
  unsigned __int64 v10; // rdx
  unsigned int *v11; // r9
  int v12; // ebp
  char v13; // bl
  int v14; // eax
  int v15; // edx
  _DWORD *v16; // rbx
  int v17; // edx
  unsigned __int64 v18; // rbx
  size_t v19; // r8

  v5 = a3;
  if ( (a3 & 7) != 0 )
  {
    result = *(_BYTE **)(a2 + 8);
    v7 = *(_QWORD *)(a1 + 8);
    v8 = (unsigned __int64)a4 >> 5;
    v9 = a3 & 0x1F;
    v10 = a4 & 0x1F;
    v11 = (unsigned int *)&result[4 * v8 + 4 * (v5 >> 5)];
    if ( v10 )
    {
      v12 = *(_DWORD *)(v7 + 4 * v8);
      v13 = 32 - v9;
      if ( v10 > 32 - v9 )
      {
        v11[1] = v11[1] & -(1 << ((v10 | 0xE0) + v9)) | ((v12 & (unsigned int)(((1 << ((v10 | 0xE0) + v9)) - 1) << v13)) >> v13);
        result = (_BYTE *)(((*(_DWORD *)(v7 + 4 * v8) & ((1 << v13) - 1)) << v9) | *v11 & ((1 << v9) - 1));
        *v11 = (unsigned int)result;
      }
      else
      {
        v14 = (1 << v10) - 1;
        v15 = v12 & v14;
        result = (_BYTE *)(*v11 & ~(v14 << v9));
        *v11 = (unsigned int)result | (v15 << v9);
      }
    }
    if ( a4 >= 0x20 )
    {
      v16 = (_DWORD *)(v7 - 4 + 4 * v8);
      do
      {
        *v11 = ((*v16 & (unsigned int)-(1 << (32 - v9))) >> (32 - v9)) | *v11 & -(1 << v9);
        --v11;
        v17 = *v16-- & ((1 << (32 - v9)) - 1);
        result = (_BYTE *)((v17 << v9) | *v11 & ((1 << v9) - 1));
        *v11 = (unsigned int)result;
        --v8;
      }
      while ( v8 );
    }
  }
  else
  {
    v18 = (unsigned __int64)a3 >> 3;
    v19 = (unsigned __int64)a4 >> 3;
    if ( (a4 & 7) != 0 )
    {
      result = *(_BYTE **)(a1 + 8);
      *(_BYTE *)(v18 + *(_QWORD *)(a2 + 8) + v19) = ((1 << (a4 & 7)) - 1) & result[v19] | *(_BYTE *)(v18 + *(_QWORD *)(a2 + 8) + v19) & -(char)(1 << (a4 & 7));
    }
    if ( v19 )
    {
      return memmove((void *)(v18 + *(_QWORD *)(a2 + 8)), *(const void **)(a1 + 8), v19);
    }
  }
  return result;
}

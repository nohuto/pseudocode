/*
 * XREFs of RtlpCopyBitMapTailToHead
 * Callers:
 *     RtlCopyBitMap
 * Callees:
 *     memmove
 */

_BYTE *__fastcall RtlpCopyBitMapTailToHead(PRTL_BITMAP a1, PRTL_BITMAP a2, unsigned int a3, unsigned int a4)
{
  unsigned __int64 v5; // rbx
  _BYTE *result; // rax
  unsigned int *Buffer; // rsi
  unsigned __int64 v8; // r11
  __int64 v9; // r8
  unsigned __int64 v10; // rdx
  unsigned int *v11; // r9
  char v12; // bl
  int v13; // eax
  int v14; // edx
  unsigned int *v15; // rbx
  int v16; // edx
  unsigned __int64 v17; // rbx
  size_t v18; // r8

  v5 = a3;
  if ( (a3 & 7) != 0 )
  {
    result = a2->Buffer;
    Buffer = a1->Buffer;
    v8 = (unsigned __int64)a4 >> 5;
    v9 = a3 & 0x1F;
    v10 = a4 & 0x1F;
    v11 = (unsigned int *)&result[4 * v8 + 4 * (v5 >> 5)];
    if ( v10 )
    {
      v12 = 32 - v9;
      if ( v10 > 32 - v9 )
      {
        v11[1] = v11[1] & -(1 << ((v10 | 0xE0) + v9)) | ((Buffer[v8] & (((1 << ((v10 | 0xE0) + v9)) - 1) << v12)) >> v12);
        result = (_BYTE *)(((Buffer[v8] & ((1 << v12) - 1)) << v9) | *v11 & ((1 << v9) - 1));
        *v11 = (unsigned int)result;
      }
      else
      {
        v13 = (1 << v10) - 1;
        v14 = Buffer[v8] & v13;
        result = (_BYTE *)(*v11 & ~(v13 << v9));
        *v11 = (unsigned int)result | (v14 << v9);
      }
    }
    if ( a4 >= 0x20 )
    {
      v15 = &Buffer[v8 - 1];
      do
      {
        *v11 = ((*v15 & -(1 << (32 - v9))) >> (32 - v9)) | *v11 & -(1 << v9);
        --v11;
        v16 = *v15-- & ((1 << (32 - v9)) - 1);
        result = (_BYTE *)((v16 << v9) | *v11 & ((1 << v9) - 1));
        *v11 = (unsigned int)result;
        --v8;
      }
      while ( v8 );
    }
  }
  else
  {
    v17 = (unsigned __int64)a3 >> 3;
    v18 = (unsigned __int64)a4 >> 3;
    if ( (a4 & 7) != 0 )
    {
      result = a1->Buffer;
      *((_BYTE *)a2->Buffer + v17 + v18) = ((1 << (a4 & 7)) - 1) & result[v18] | *((_BYTE *)a2->Buffer + v17 + v18) & -(char)(1 << (a4 & 7));
    }
    if ( v18 )
    {
      return memmove((char *)a2->Buffer + v17, a1->Buffer, v18);
    }
  }
  return result;
}

/*
 * XREFs of RtlCompressBufferLZNT1
 * Callers:
 *     <none>
 * Callees:
 *     LZNT1CompressChunk
 */

__int64 __fastcall RtlCompressBufferLZNT1(
        __int16 a1,
        char *a2,
        int a3,
        _WORD *a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  int v8; // r13d
  char *v9; // rbx
  void *v10; // r15
  char v11; // si
  _WORD *v12; // rdi
  __int64 v13; // r12
  unsigned __int64 v14; // rbp
  unsigned __int64 v15; // r14
  __int64 result; // rax
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF

  v17 = 0;
  v8 = (int)a4;
  v9 = a2;
  if ( a1 )
  {
    if ( a1 != 256 )
    {
      return 3221225659LL;
    }
    v10 = LZNT1FindMatchMaximum;
  }
  else
  {
    v10 = LZNT1FindMatchStandard;
  }
  v11 = 1;
  v12 = a4;
  v13 = a8;
  v14 = (unsigned __int64)&a2[a3];
  v15 = (unsigned __int64)a4 + a5;
  while ( (unsigned __int64)v9 < v14 )
  {
    result = LZNT1CompressChunk((__int64)v10, v9, v14, v12, v15, (int *)&v17, v13);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( v11 && (_DWORD)result == 279 )
    {
      v9 += 4096;
      v12 = (_WORD *)((char *)v12 + v17);
      v11 = 1;
    }
    else
    {
      v11 = 0;
      v9 += 4096;
      v12 = (_WORD *)((char *)v12 + v17);
    }
  }
  if ( (unsigned __int64)v12 <= v15 - 2 )
  {
    *v12 = 0;
  }
  *a7 = (_DWORD)v12 - v8;
  return v11 != 0 ? 0x117 : 0;
}

/*
 * XREFs of RtlCompressBufferLZNT1
 * Callers:
 *     <none>
 * Callees:
 *     LZNT1CompressChunk
 */

__int64 __fastcall RtlCompressBufferLZNT1(
        __int16 a1,
        _BYTE *a2,
        int a3,
        _WORD *a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  _BYTE *v8; // rsi
  int v9; // r12d
  __int64 (__fastcall *v10)(unsigned __int64, unsigned __int64 *); // r15
  char v11; // di
  __int64 v12; // r13
  _WORD *v13; // rbx
  unsigned __int64 v14; // r14
  unsigned __int64 v15; // rbp
  __int64 result; // rax
  unsigned int v17; // [rsp+90h] [rbp+8h] BYREF

  v8 = a2;
  v9 = (int)a4;
  v17 = 0;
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
    v10 = (__int64 (__fastcall *)(unsigned __int64, unsigned __int64 *))LZNT1FindMatchStandard;
  }
  v11 = 1;
  v12 = a8;
  v13 = a4;
  v14 = (unsigned __int64)&a2[a3];
  v15 = (unsigned __int64)a4 + a5;
  while ( (unsigned __int64)v8 < v14 )
  {
    result = LZNT1CompressChunk((__int64 (__fastcall *)(_BYTE *, __int64))v10, v8, v14, v13, v15, (int *)&v17, v12);
    if ( (int)result < 0 )
    {
      return result;
    }
    if ( !v11 || (v11 = 1, (_DWORD)result != 279) )
    {
      v11 = 0;
    }
    v8 += 4096;
    v13 = (_WORD *)((char *)v13 + v17);
  }
  if ( (unsigned __int64)v13 <= v15 - 2 )
  {
    *v13 = 0;
  }
  *a7 = (_DWORD)v13 - v9;
  return v11 != 0 ? 0x117 : 0;
}

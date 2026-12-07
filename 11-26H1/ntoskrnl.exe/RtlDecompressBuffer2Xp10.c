/*
 * XREFs of RtlDecompressBuffer2Xp10
 * Callers:
 *     RtlDecompressBufferXp10
 * Callees:
 *     Xp10ExecuteHuffmanDecode
 *     Xp10ReadAndValidateCrc
 *     Xp10ReadMtfHeader
 *     Xp10ScatteredCopyBits
 *     Xp10ScatteredReadBytes
 *     Xp10ValidateFrameHeaderAndFillParameters
 */

__int64 __fastcall RtlDecompressBuffer2Xp10(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int a4,
        int a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 result; // rax
  __int64 v8; // r14
  int v9; // ebx
  unsigned int v10; // eax
  int v11; // ecx
  int Bytes; // eax
  unsigned __int64 v13; // r8
  unsigned int v14; // edi
  __int64 v15; // [rsp+20h] [rbp-89h] BYREF
  int v16; // [rsp+28h] [rbp-81h] BYREF
  __int16 v17; // [rsp+2Ch] [rbp-7Dh]
  __int64 v18; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int64 v19; // [rsp+38h] [rbp-71h]
  __int64 v20; // [rsp+40h] [rbp-69h]
  _QWORD v21[7]; // [rsp+48h] [rbp-61h] BYREF
  _BYTE *v22[2]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v23; // [rsp+90h] [rbp-19h]
  __int64 v24; // [rsp+98h] [rbp-11h]
  __int64 v25; // [rsp+A0h] [rbp-9h]
  __int64 v26; // [rsp+A8h] [rbp-1h]
  unsigned int v27; // [rsp+108h] [rbp+5Fh] BYREF

  v27 = a4;
  v21[4] = a3;
  WORD2(v15) = 0;
  LODWORD(v15) = 0;
  v21[0] = *a3;
  v21[1] = a3[1] + v21[0];
  v22[0] = *(_BYTE **)a1;
  v22[1] = &v22[0][*(_QWORD *)(a1 + 8)];
  v25 = a1;
  v16 = 0;
  v17 = 0;
  v20 = 0LL;
  v21[5] = 1LL;
  v21[3] = 0LL;
  v21[2] = 0LL;
  v19 = 0LL;
  v18 = -1LL;
  v26 = 1LL;
  v24 = 0LL;
  v23 = 0LL;
  if ( (unsigned int)Xp10ScatteredReadBytes((__int64)v21, (char *)&v16, 6) == 6 )
  {
    result = Xp10ValidateFrameHeaderAndFillParameters((__int64)&v16, &v15);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = (__int64)a7;
    v9 = 0;
    *a7 = &v15;
    do
    {
      *(_OWORD *)(v8 + 8) = 0LL;
      while ( 1 )
      {
        v18 = -1LL;
        if ( v9 < 0 )
        {
          result = Xp10ReadAndValidateCrc((unsigned __int16 *)&v15, (__int64 *)v22, (__int64)&v18);
          *a6 = &v22[0][v23 - *(_QWORD *)(16 * v24 + v25)];
          return result;
        }
        v10 = v20;
        v11 = 32;
        v27 = 0;
        if ( (unsigned int)v20 >= 0x20 )
        {
          v13 = v19;
        }
        else
        {
          Bytes = Xp10ScatteredReadBytes((__int64)v21, (char *)&v27, 4);
          v10 = v20 + 8 * Bytes;
          v13 = ((unsigned __int64)v27 << v20) | v19;
          v11 = 32;
          if ( v10 < 0x20 )
          {
            v11 = v10;
          }
        }
        LODWORD(v20) = v10 - v11;
        v9 = v13 & ((1LL << v11) - 1);
        v19 = v13 >> v11;
        if ( v11 != 32 || (v9 & 0xFFFFFE0) == 0 || (v9 & 0x10000000) != 0 )
        {
          return 3221226050LL;
        }
        v14 = (v9 & 0xFFFFFFF) - 32;
        v18 = v14;
        if ( (v9 & 0x20000000) == 0 )
        {
          break;
        }
        if ( (v9 & 0x40000000) == 0
          || (result = Xp10ReadMtfHeader(&v15, (_OWORD *)(v8 + 8), (__int64)&v18), (int)result >= 0) )
        {
          result = Xp10ExecuteHuffmanDecode((__int16 **)v8, (__int64)&v18, (__int64)v22);
          if ( (int)result >= 0 )
          {
            continue;
          }
        }
        return result;
      }
    }
    while ( (v14 & 7) == 0 && (unsigned int)Xp10ScatteredCopyBits(v22, (int *)&v18, v14) == v14 );
  }
  return 3221226050LL;
}

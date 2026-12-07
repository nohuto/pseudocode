/*
 * XREFs of RtlDecompressBuffer2Xp10
 * Callers:
 *     RtlDecompressBufferXp10
 * Callees:
 *     memmove
 *     Xp10ExecuteHuffmanDecode
 *     Xp10ReadAndValidateCrc
 *     Xp10ReadMtfHeader
 *     Xp10ScatteredCopyBits
 *     Xp10ScatteredNextBuffer
 *     Xp10ScatteredReadBytes
 *     Xp10ValidateFrameHeaderAndFillParameters
 */

__int64 __fastcall RtlDecompressBuffer2Xp10(
        __int64 a1,
        __int64 a2,
        char **a3,
        unsigned int a4,
        int a5,
        _QWORD *a6,
        _QWORD *a7)
{
  int *v7; // rsi
  char *v8; // rdi
  char *v9; // r8
  char *v10; // r8
  int v11; // r14d
  size_t v12; // r8
  size_t v13; // rbx
  __int64 result; // rax
  __int64 v15; // r14
  int v16; // ebx
  unsigned int v17; // eax
  int v18; // ecx
  int Bytes; // eax
  unsigned __int64 v20; // r8
  unsigned int v21; // edi
  __int64 v22; // [rsp+20h] [rbp-89h] BYREF
  int v23; // [rsp+28h] [rbp-81h] BYREF
  __int16 v24; // [rsp+2Ch] [rbp-7Dh]
  __int64 v25; // [rsp+30h] [rbp-79h] BYREF
  unsigned __int64 v26; // [rsp+38h] [rbp-71h]
  __int64 v27; // [rsp+40h] [rbp-69h]
  char *v28; // [rsp+48h] [rbp-61h] BYREF
  char *v29; // [rsp+50h] [rbp-59h]
  __int64 v30; // [rsp+58h] [rbp-51h]
  __int64 v31; // [rsp+60h] [rbp-49h]
  char **v32; // [rsp+68h] [rbp-41h]
  __int64 v33; // [rsp+70h] [rbp-39h]
  _BYTE *v34[2]; // [rsp+80h] [rbp-29h] BYREF
  __int64 v35; // [rsp+90h] [rbp-19h]
  __int64 v36; // [rsp+98h] [rbp-11h]
  __int64 v37; // [rsp+A0h] [rbp-9h]
  __int64 v38; // [rsp+A8h] [rbp-1h]
  unsigned int v39; // [rsp+108h] [rbp+5Fh] BYREF

  v39 = a4;
  v32 = a3;
  WORD2(v22) = 0;
  v7 = &v23;
  LODWORD(v22) = 0;
  v8 = *a3;
  v9 = a3[1];
  v33 = 1LL;
  v10 = &v9[(_QWORD)v8];
  v38 = 1LL;
  v34[0] = *(_BYTE **)a1;
  v34[1] = &v34[0][*(_QWORD *)(a1 + 8)];
  v11 = 0;
  v23 = 0;
  v24 = 0;
  v27 = 0LL;
  v31 = 0LL;
  v29 = v10;
  v30 = 0LL;
  v26 = 0LL;
  v25 = -1LL;
  v37 = a1;
  v36 = 0LL;
  v35 = 0LL;
  while ( 1 )
  {
    v12 = v10 - v8;
    v13 = (unsigned int)(6 - v11);
    if ( v12 <= v13 )
    {
      v13 = v12;
    }
    memmove(v7, v8, v13);
    v11 += v13;
    v28 = &v8[v13];
    if ( v11 == 6 )
    {
      break;
    }
    v7 = (int *)((char *)v7 + v13);
    if ( !(unsigned int)Xp10ScatteredNextBuffer(&v28) )
    {
      return 3221226050LL;
    }
    v10 = v29;
    v8 = v28;
  }
  result = Xp10ValidateFrameHeaderAndFillParameters((__int64)&v23, &v22);
  if ( (int)result < 0 )
  {
    return result;
  }
  v15 = (__int64)a7;
  v16 = 0;
  *a7 = &v22;
  do
  {
    *(_OWORD *)(v15 + 8) = 0LL;
    while ( 1 )
    {
      v25 = -1LL;
      if ( v16 < 0 )
      {
        result = Xp10ReadAndValidateCrc((unsigned __int16 *)&v22, (__int64 *)v34, (__int64)&v25);
        *a6 = &v34[0][v35 - *(_QWORD *)(16 * v36 + v37)];
        return result;
      }
      v17 = v27;
      v18 = 32;
      v39 = 0;
      if ( (unsigned int)v27 >= 0x20 )
      {
        v20 = v26;
      }
      else
      {
        Bytes = Xp10ScatteredReadBytes((__int64)&v28, (char *)&v39, 4);
        v17 = v27 + 8 * Bytes;
        v20 = ((unsigned __int64)v39 << v27) | v26;
        v18 = 32;
        if ( v17 < 0x20 )
        {
          v18 = v17;
        }
      }
      LODWORD(v27) = v17 - v18;
      v16 = v20 & ((1LL << v18) - 1);
      v26 = v20 >> v18;
      if ( v18 != 32 || (v16 & 0xFFFFFE0) == 0 || (v16 & 0x10000000) != 0 )
      {
        return 3221226050LL;
      }
      v21 = (v16 & 0xFFFFFFF) - 32;
      v25 = v21;
      if ( (v16 & 0x20000000) == 0 )
      {
        break;
      }
      if ( (v16 & 0x40000000) == 0
        || (result = Xp10ReadMtfHeader(&v22, (_OWORD *)(v15 + 8), (__int64)&v25), (int)result >= 0) )
      {
        result = Xp10ExecuteHuffmanDecode((__int16 **)v15, (__int64)&v25, (__int64)v34);
        if ( (int)result >= 0 )
        {
          continue;
        }
      }
      return result;
    }
  }
  while ( (v21 & 7) == 0 && (unsigned int)Xp10ScatteredCopyBits(v34, (int *)&v25, v21) == v21 );
  return 3221226050LL;
}

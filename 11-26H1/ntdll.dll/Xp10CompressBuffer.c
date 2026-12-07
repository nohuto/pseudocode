/*
 * XREFs of Xp10CompressBuffer
 * Callers:
 *     RtlCompressBufferXp10
 * Callees:
 *     memset$thunk$772440563353939046
 *     Xp10ComputeAndWriteCrc
 *     Xp10ExecuteHuffmanEncode
 *     Xp10ExecuteLz77PassMinMatchLen3
 *     Xp10ExecuteLz77PassMinMatchLen4
 *     Xp10ValidateParametersAndFillFrameHeader
 */

__int64 __fastcall Xp10CompressBuffer(
        __int16 *a1,
        __int64 a2,
        unsigned int a3,
        _WORD *a4,
        unsigned int Size,
        unsigned int *a6,
        __int64 a7)
{
  __int64 v7; // r14
  __int16 v10; // r12
  int v11; // edi
  __int64 result; // rax
  int v13; // esi
  unsigned int v14; // r13d
  unsigned __int64 v15; // rdi
  unsigned int v16; // ebx
  __int64 v17; // r12
  unsigned int v18; // r10d
  __int64 v19; // rdx
  unsigned __int64 v20; // r8
  int matched; // eax
  unsigned int v22; // r10d
  unsigned int v23; // r11d
  int v24; // ecx
  unsigned __int64 v25; // r9
  __int64 v26; // rax
  __int64 v27; // rax
  unsigned int v28; // r10d
  _BYTE *v29; // rdx
  unsigned int v30; // ecx
  unsigned int v31; // ebx
  unsigned __int64 v32; // r9
  int v33; // ecx
  unsigned __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rbx
  unsigned int v37; // r10d
  _BYTE *v38; // rdx
  _WORD *v39; // [rsp+40h] [rbp-40h]
  unsigned int v40; // [rsp+40h] [rbp-40h]
  int v41; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v42; // [rsp+4Ch] [rbp-34h]
  int v43; // [rsp+50h] [rbp-30h] BYREF
  __int16 v44; // [rsp+54h] [rbp-2Ch]
  _WORD *v45; // [rsp+58h] [rbp-28h] BYREF
  unsigned int v46; // [rsp+60h] [rbp-20h]
  int v47; // [rsp+64h] [rbp-1Ch]
  __int128 v48; // [rsp+68h] [rbp-18h] BYREF
  unsigned int Sizea; // [rsp+E0h] [rbp+60h]

  v7 = a7;
  v41 = 0;
  v43 = 0;
  v44 = 0;
  v48 = 0LL;
  memset_thunk_772440563353939046((void *)(a7 + 24), 0, 0x12508uLL);
  *(_QWORD *)v7 = a1;
  *(_OWORD *)(v7 + 8) = 0LL;
  v10 = *a1;
  LODWORD(a7) = 0;
  memset_thunk_772440563353939046(a4, 0, Size);
  v11 = 0x1FFFFFFF;
  if ( Size <= 0x1FFFFFFF )
  {
    v11 = Size;
  }
  result = Xp10ValidateParametersAndFillFrameHeader(a1, (__int64)&v43);
  v13 = result;
  if ( (int)result < 0 )
  {
    return result;
  }
  v45 = a4;
  v46 = 48;
  v14 = 8 * v11;
  v39 = 0LL;
  v47 = 8 * v11;
  LODWORD(v15) = 0;
  v42 = 1 << (v10 & 0x1F);
  v16 = 0;
  Sizea = 2 << (v10 & 0x1F);
  v17 = 0LL;
  *(_DWORD *)a4 = v43;
  a4[2] = v44;
  while ( 1 )
  {
    v43 = v17;
    if ( (unsigned int)v17 >= a3 )
    {
      break;
    }
    memset_thunk_772440563353939046((void *)(v7 + 28), 0, 0xB00uLL);
    memset_thunk_772440563353939046((void *)(v7 + 2844), 0, 0x400uLL);
    v18 = v42;
    v19 = a2;
    if ( a3 - (unsigned int)v17 < v42 )
    {
      v18 = a3 - v17;
    }
    v40 = v18;
    v20 = a2 + v17 + v18;
    if ( (((unsigned __int16)*a1 >> 5) & 7) == 3 )
    {
      matched = Xp10ExecuteLz77PassMinMatchLen3(
                  (__int16 **)v7,
                  (unsigned __int8 *)(v17 + a2),
                  v20,
                  (_WORD *)(v7 + 75040),
                  v7 + 75040 + Sizea,
                  &a7);
    }
    else
    {
      if ( (((unsigned __int16)*a1 >> 5) & 7) != 4 )
      {
        goto LABEL_13;
      }
      matched = Xp10ExecuteLz77PassMinMatchLen4(
                  (__int16 **)v7,
                  (unsigned __int8 *)(v17 + a2),
                  v20,
                  (_WORD *)(v7 + 75040),
                  v7 + 75040 + Sizea,
                  &a7);
    }
    v18 = v40;
    v13 = matched;
    v19 = a2;
LABEL_13:
    if ( v13 < 0 )
    {
      return (unsigned int)v13;
    }
    v15 = v46;
    v16 = v14;
    if ( v46 + 32 > v14 )
    {
      return 3221225507LL;
    }
    v46 += 32;
    v39 = a4;
    result = Xp10ExecuteHuffmanEncode(
               v7,
               (unsigned int *)(v17 + v19),
               v18,
               (unsigned __int16 *)(v7 + 75040),
               a7,
               (unsigned __int64)&v45,
               &v41);
    v13 = result;
    if ( (int)result < 0 )
    {
      return result;
    }
    v22 = ((v41 & 1) << 29) | (v46 - v15) & 0xFFFFFFF;
    if ( (int)v15 + 32 <= v14 )
    {
      v23 = 32;
    }
    else
    {
      v23 = v14 - v15;
      if ( v14 == (_DWORD)v15 )
      {
        goto LABEL_28;
      }
    }
    v24 = v15 & 7;
    v25 = v15 >> 3;
    v26 = (unsigned int)(8 - v24);
    if ( 8 - v24 >= v23 )
    {
      v26 = v23;
    }
    *((_BYTE *)a4 + v25) |= ((unsigned __int8)(v46 - v15) & (unsigned __int8)byte_180185CB0[4 * v26]) << v24;
    v27 = v23 - (unsigned int)v26;
    v28 = v22 >> (8 - v24);
    v29 = (char *)a4 + v25 + 1;
    while ( (unsigned int)v27 >= 8 )
    {
      *v29 = v28;
      v27 = (unsigned int)(v27 - 8);
      v28 >>= 8;
      ++v29;
    }
    if ( (_DWORD)v27 )
    {
      *v29 |= (unsigned __int8)v28 & byte_180185CB0[4 * v27];
    }
    LODWORD(v15) = v23 + v15;
LABEL_28:
    v17 = v42 + v43;
    v14 = v47;
    a4 = v45;
  }
  v30 = v15 - 1;
  if ( (unsigned int)v15 <= v16 )
  {
    v31 = 1;
    goto LABEL_35;
  }
  v31 = v16 - v30;
  if ( v31 )
  {
LABEL_35:
    v32 = v30;
    v33 = v30 & 7;
    v34 = v32 >> 3;
    v35 = (unsigned int)(8 - v33);
    if ( 8 - v33 >= v31 )
    {
      v35 = v31;
    }
    v36 = v31 - (unsigned int)v35;
    *((_BYTE *)v39 + v34) |= (byte_180185CB0[4 * v35] & 1) << v33;
    v37 = 1u >> (8 - v33);
    v38 = (char *)v39 + v34 + 1;
    while ( (unsigned int)v36 >= 8 )
    {
      *v38 = v37;
      v36 = (unsigned int)(v36 - 8);
      v37 >>= 8;
      ++v38;
    }
    if ( (_DWORD)v36 )
    {
      *v38 |= (unsigned __int8)v37 & byte_180185CB0[4 * v36];
    }
  }
  *(_QWORD *)&v48 = a2;
  HIDWORD(v48) = a3;
  DWORD2(v48) = 0;
  result = Xp10ComputeAndWriteCrc((unsigned __int16 *)a1, (__int64)&v48, (__int64 *)&v45);
  if ( (int)result >= 0 )
  {
    *a6 = v46 >> 3;
    return (unsigned int)result;
  }
  return result;
}

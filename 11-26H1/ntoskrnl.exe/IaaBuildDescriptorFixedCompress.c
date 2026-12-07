/*
 * XREFs of IaaBuildDescriptorFixedCompress
 * Callers:
 *     AccelpSiovIaaCompressionDecompression
 * Callees:
 *     IaaBuildDescriptorCommon
 *     memset_0
 */

__int64 __fastcall IaaBuildDescriptorFixedCompress(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        unsigned __int8 a8,
        int a9,
        char a10,
        char a11)
{
  __int64 v12; // rdx
  char v13; // al
  __int64 v14; // r10
  __int16 v15; // ax
  __int64 v16; // rdx
  _OWORD *v17; // rcx
  __int64 *v18; // rax
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int64 v32; // rax
  __int64 result; // rax

  IaaBuildDescriptorCommon(67, a1, a2, a8, a9, a10, a11);
  v13 = *(_BYTE *)(v12 + 6) & 0xFD;
  *(_QWORD *)(v12 + 16) = v14;
  *(_QWORD *)(v12 + 40) = a3;
  *(_BYTE *)(v12 + 6) = v13 | 1;
  v15 = *(_WORD *)(v12 + 38) | 2;
  *(_DWORD *)(v12 + 52) = 1568;
  *(_WORD *)(v12 + 38) = v15 & 0xFFF3 | 4;
  *(_DWORD *)(v12 + 32) = a5;
  *(_QWORD *)(v12 + 24) = a6;
  *(_DWORD *)(v12 + 48) = a7;
  memset_0((void *)a3, 0, 0x620uLL);
  v16 = 8LL;
  v17 = (_OWORD *)(a3 + 288);
  v18 = FixedLiteralLengthCodes;
  do
  {
    v19 = *((_OWORD *)v18 + 1);
    *v17 = *(_OWORD *)v18;
    v20 = *((_OWORD *)v18 + 2);
    v17[1] = v19;
    v21 = *((_OWORD *)v18 + 3);
    v17[2] = v20;
    v22 = *((_OWORD *)v18 + 4);
    v17[3] = v21;
    v23 = *((_OWORD *)v18 + 5);
    v17[4] = v22;
    v24 = *((_OWORD *)v18 + 6);
    v17[5] = v23;
    v25 = *((_OWORD *)v18 + 7);
    v18 += 16;
    v17[6] = v24;
    v17[7] = v25;
    v17 += 8;
    --v16;
  }
  while ( v16 );
  v26 = *((_OWORD *)v18 + 1);
  *v17 = *(_OWORD *)v18;
  v27 = *((_OWORD *)v18 + 2);
  v17[1] = v26;
  v28 = *((_OWORD *)v18 + 3);
  v17[2] = v27;
  v29 = *((_OWORD *)v18 + 4);
  v17[3] = v28;
  v30 = *((_OWORD *)v18 + 5);
  v17[4] = v29;
  v31 = *((_OWORD *)v18 + 6);
  v32 = v18[14];
  v17[5] = v30;
  v17[6] = v31;
  *((_QWORD *)v17 + 14) = v32;
  result = 3LL;
  *(_OWORD *)(a3 + 1440) = FixedDistanceCodes;
  *(_WORD *)(a3 + 28) = 3;
  *(_OWORD *)(a3 + 1456) = xmmword_14003D0E0;
  *(_OWORD *)(a3 + 1472) = xmmword_14003D0F0;
  *(_OWORD *)(a3 + 1488) = xmmword_14003D100;
  *(_OWORD *)(a3 + 1504) = xmmword_14003D110;
  *(_OWORD *)(a3 + 1520) = xmmword_14003D120;
  *(_OWORD *)(a3 + 1536) = xmmword_14003D130;
  *(_QWORD *)(a3 + 1552) = 0x2801D0002801CLL;
  *(_BYTE *)(a3 + 32) = 3;
  return result;
}

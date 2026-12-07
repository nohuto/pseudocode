/*
 * XREFs of IaapSetAecsDecompressionHuffmanTable
 * Callers:
 *     AccelpSiovIaaCompressionDecompression
 * Callees:
 *     memset_0
 *     qsort
 */

_OWORD *__fastcall IaapSetAecsDecompressionHuffmanTable(__int64 a1, __int64 a2, _WORD *a3, __int64 a4, _WORD *a5)
{
  unsigned int v8; // ebx
  unsigned int i; // edx
  __int64 v10; // rcx
  char v11; // al
  __int64 j; // rcx
  unsigned int v13; // eax
  unsigned int k; // ebp
  unsigned int v15; // r15d
  __int64 m; // rdx
  __int64 v17; // rcx
  unsigned int v18; // edx
  unsigned int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // rax
  _DWORD *v22; // r13
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  int v26; // ecx
  int v27; // edx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // eax
  int v33; // ecx
  int v34; // eax
  int v35; // ecx
  int v36; // edx
  int v37; // ecx
  int v38; // ecx
  int v39; // ecx
  int v40; // ecx
  int v41; // eax
  int v42; // ecx
  int v43; // eax
  __m128i si128; // xmm0
  int v45; // ecx
  int v46; // edx
  int v47; // ecx
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // eax
  int v52; // ecx
  int v53; // eax
  int v54; // ecx
  int v55; // edx
  int v56; // eax
  __int64 v57; // rdx
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // eax
  _OWORD *v63; // rcx
  _OWORD *result; // rax
  __int128 v65; // xmm1

  memset_0((void *)a2, 0, 0x1500uLL);
  memset_0(a5, 0, 0x178uLL);
  v8 = 0;
  for ( i = 0; i < 0x100; ++i )
  {
    v10 = i;
    *(_WORD *)(a4 + 4LL * i) = *(_WORD *)(a1 + 4LL * i) & 0x7FFF;
    v11 = (*(_DWORD *)(a1 + 4LL * i) >> 15) & 0xF;
    *(_BYTE *)(a4 + 4LL * i + 3) = i;
    *(_BYTE *)(a4 + 4 * v10 + 2) = v11;
  }
  for ( j = 0LL; j != 256; ++j )
  {
    v13 = *(_DWORD *)(a1 + 4 * j);
    if ( (v13 & 0x78000) != 0 )
    {
      ++a5[((v13 >> 15) & 0xF) + 14];
    }
  }
  for ( k = 0; k < 0xF; ++k )
  {
    memset_0(a3, 0, 0x400uLL);
    if ( a5[k + 15] )
    {
      v15 = 0;
      for ( m = 0LL; m != 256; ++m )
      {
        if ( *(unsigned __int8 *)(a4 + 4 * m + 2) == k + 1 )
        {
          v17 = v15++;
          HIBYTE(a3[2 * v17 + 1]) = *(_BYTE *)(a4 + 4 * m + 3);
          a3[2 * v17] = *(_WORD *)(a4 + 4 * m);
          LOBYTE(a3[2 * v17 + 1]) = *(_BYTE *)(a4 + 4 * m + 2);
        }
      }
      qsort(a3, v15, 4uLL, IaaCodeValuesSort);
      v18 = v8 + v15;
      a5[k + 30] = *a3;
      v19 = v8;
      a5[k] = v8;
      while ( v8 < v18 )
      {
        v20 = v8;
        v21 = v8 - v19;
        ++v8;
        *((_BYTE *)a5 + v20 + 120) = HIBYTE(a3[2 * v21 + 1]);
      }
    }
  }
  v22 = (_DWORD *)a2;
  *(_OWORD *)(a2 + 480) = 0LL;
  *(_DWORD *)(a2 + 496) = 0;
  v23 = *a5 & 3;
  *(_DWORD *)(a2 + 480) = v23;
  v24 = v23 | (4 * (a5[1] & 7));
  *(_DWORD *)(a2 + 480) = v24;
  v25 = v24 | (32 * (a5[2] & 0xF));
  *(_DWORD *)(a2 + 480) = v25;
  v26 = v25 | ((a5[3] & 0x1F) << 9);
  *(_DWORD *)(a2 + 480) = v26;
  v27 = v26 | ((a5[4] & 0x3F) << 14);
  *(_DWORD *)(a2 + 480) = v27;
  *(_DWORD *)(a2 + 480) = v27 | ((a5[5] & 0x7F) << 20);
  *(_BYTE *)(a2 + 484) = *((_BYTE *)a5 + 12);
  v28 = v22[121] ^ (v22[121] ^ ((unsigned __int16)a5[7] << 8)) & 0x1FF00;
  *(_DWORD *)(a2 + 484) = v28;
  *(_DWORD *)(a2 + 484) = v28 ^ (v28 ^ ((unsigned __int16)a5[8] << 17)) & 0x7FE0000;
  v29 = a5[9] & 0x7FF;
  *(_DWORD *)(a2 + 488) = v29;
  *(_DWORD *)(a2 + 488) = v29 ^ ((unsigned __int16)a5[10] << 11) & 0x7FF800;
  v30 = a5[11] & 0x1FFF;
  *(_DWORD *)(a2 + 492) = v30;
  *(_DWORD *)(a2 + 492) = v30 ^ ((unsigned __int16)a5[12] << 13) & 0x7FFE000;
  v31 = a5[13] & 0x7FFF;
  *(_DWORD *)(a2 + 496) = v31;
  *(_DWORD *)(a2 + 496) = v31 | ((unsigned __int16)a5[14] << 15);
  *(_OWORD *)(a2 + 500) = 0LL;
  *(_DWORD *)(a2 + 516) = 0;
  v32 = a5[15] & 3;
  *(_DWORD *)(a2 + 500) = v32;
  v33 = v32 | (4 * (a5[16] & 7));
  *(_DWORD *)(a2 + 500) = v33;
  v34 = v33 | (32 * (a5[17] & 0xF));
  *(_DWORD *)(a2 + 500) = v34;
  v35 = v34 | ((a5[18] & 0x1F) << 9);
  *(_DWORD *)(a2 + 500) = v35;
  v36 = v35 | ((a5[19] & 0x3F) << 14);
  *(_DWORD *)(a2 + 500) = v36;
  *(_DWORD *)(a2 + 500) = v36 | ((a5[20] & 0x7F) << 20);
  *(_BYTE *)(a2 + 504) = *((_BYTE *)a5 + 42);
  v37 = v22[126] ^ (v22[126] ^ ((unsigned __int16)a5[22] << 8)) & 0x1FF00;
  *(_DWORD *)(a2 + 504) = v37;
  *(_DWORD *)(a2 + 504) = v37 ^ (v37 ^ ((unsigned __int16)a5[23] << 17)) & 0x7FE0000;
  v38 = a5[24] & 0x7FF;
  *(_DWORD *)(a2 + 508) = v38;
  *(_DWORD *)(a2 + 508) = v38 ^ ((unsigned __int16)a5[25] << 11) & 0x7FF800;
  v39 = a5[26] & 0x1FFF;
  *(_DWORD *)(a2 + 512) = v39;
  *(_DWORD *)(a2 + 512) = v39 ^ ((unsigned __int16)a5[27] << 13) & 0x7FFE000;
  v40 = a5[28] & 0x7FFF;
  *(_DWORD *)(a2 + 516) = v40;
  *(_DWORD *)(a2 + 516) = v40 | ((unsigned __int16)a5[29] << 15);
  *(_OWORD *)(a2 + 520) = 0LL;
  *(_DWORD *)(a2 + 536) = 0;
  v41 = a5[30] & 3;
  *(_DWORD *)(a2 + 520) = v41;
  v42 = v41 | (4 * (a5[31] & 7));
  *(_DWORD *)(a2 + 520) = v42;
  v43 = v42 | (32 * (a5[32] & 0xF));
  *(_DWORD *)(a2 + 520) = v43;
  si128 = _mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
  v45 = v43 | ((a5[33] & 0x1F) << 9);
  *(_DWORD *)(a2 + 520) = v45;
  v46 = v45 | ((a5[34] & 0x3F) << 14);
  *(_DWORD *)(a2 + 520) = v46;
  *(_DWORD *)(a2 + 520) = v46 | ((a5[35] & 0x7F) << 20);
  *(_BYTE *)(a2 + 524) = *((_BYTE *)a5 + 72);
  v47 = v22[131] ^ (v22[131] ^ ((unsigned __int16)a5[37] << 8)) & 0x1FF00;
  *(_DWORD *)(a2 + 524) = v47;
  *(_DWORD *)(a2 + 524) = v47 ^ (v47 ^ ((unsigned __int16)a5[38] << 17)) & 0x7FE0000;
  v48 = a5[39] & 0x7FF;
  *(_DWORD *)(a2 + 528) = v48;
  *(_DWORD *)(a2 + 528) = v48 ^ ((unsigned __int16)a5[40] << 11) & 0x7FF800;
  v49 = a5[41] & 0x1FFF;
  *(_DWORD *)(a2 + 532) = v49;
  *(_DWORD *)(a2 + 532) = v49 ^ ((unsigned __int16)a5[42] << 13) & 0x7FFE000;
  v50 = a5[43] & 0x7FFF;
  *(_DWORD *)(a2 + 536) = v50;
  *(_DWORD *)(a2 + 536) = v50 | ((unsigned __int16)a5[44] << 15);
  *(__m128i *)(a5 + 45) = si128;
  *(__m128i *)(a5 + 52) = si128;
  *(_OWORD *)(a2 + 540) = 0LL;
  *(_DWORD *)(a2 + 556) = 0;
  v51 = a5[45] & 3;
  *(_DWORD *)(a2 + 540) = v51;
  v52 = v51 | (4 * (a5[46] & 7));
  *(_DWORD *)(a2 + 540) = v52;
  v53 = v52 | (32 * (a5[47] & 0xF));
  *(_DWORD *)(a2 + 540) = v53;
  v54 = v53 | ((a5[48] & 0x1F) << 9);
  *(_DWORD *)(a2 + 540) = v54;
  v55 = v54 | ((a5[49] & 0x3F) << 14);
  *(_DWORD *)(a2 + 540) = v55;
  v56 = v55 | ((a5[50] & 0x7F) << 20);
  v57 = 2LL;
  *(_DWORD *)(a2 + 540) = v56;
  *(_BYTE *)(a2 + 544) = *((_BYTE *)a5 + 102);
  v58 = v22[136] ^ (v22[136] ^ ((unsigned __int16)a5[52] << 8)) & 0x1FF00;
  *(_DWORD *)(a2 + 544) = v58;
  *(_DWORD *)(a2 + 544) = v58 ^ (v58 ^ ((unsigned __int16)a5[53] << 17)) & 0x7FE0000;
  v59 = a5[54] & 0x7FF;
  *(_DWORD *)(a2 + 548) = v59;
  *(_DWORD *)(a2 + 548) = v59 ^ ((unsigned __int16)a5[55] << 11) & 0x7FF800;
  v60 = a5[56] & 0x1FFF;
  *(_DWORD *)(a2 + 552) = v60;
  *(_DWORD *)(a2 + 552) = v60 ^ ((unsigned __int16)a5[57] << 13) & 0x7FFE000;
  v61 = a5[58] & 0x7FFF;
  *(_DWORD *)(a2 + 556) = v61;
  v62 = v61 | ((unsigned __int16)a5[59] << 15);
  v63 = a5 + 60;
  *(_DWORD *)(a2 + 556) = v62;
  result = (_OWORD *)(a2 + 808);
  do
  {
    *result = *v63;
    result[1] = v63[1];
    result[2] = v63[2];
    result[3] = v63[3];
    result[4] = v63[4];
    result[5] = v63[5];
    result[6] = v63[6];
    v65 = v63[7];
    v63 += 8;
    result[7] = v65;
    result += 8;
    --v57;
  }
  while ( v57 );
  return result;
}

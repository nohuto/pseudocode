/*
 * XREFs of RtlpComputeCrcInternal
 * Callers:
 *     IopLiveDumpBufferDumpData
 *     IopLiveDumpWriteDumpFile
 *     MdlInvariantPostProcessing1
 *     MdlInvariantPreProcessing1
 *     PopEnsureErratumSubscribed
 *     RtlCrc64
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall RtlpComputeCrcInternal(unsigned __int64 a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdx
  char v8; // al
  __int64 v10; // rdx
  __int64 v11; // r9
  __int64 v12; // r12
  unsigned __int64 v13; // r13
  unsigned __int64 j; // r13
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r11
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdi
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // r8
  unsigned __int64 v22; // r8
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rdx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rdx
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // r8
  unsigned __int64 v43; // r8
  unsigned __int64 v44; // r8
  unsigned __int64 v45; // r8
  unsigned __int64 v46; // r8
  unsigned __int64 v47; // r8
  unsigned __int64 v48; // r8
  unsigned __int64 v49; // r8
  unsigned __int64 i; // r9
  char v51; // al

  v4 = a1;
  v5 = ~a3;
  v6 = -(int)a1 & 7;
  if ( (-(int)a1 & 7) != 0 )
  {
    if ( v6 > a2 )
    {
      v6 = a2;
    }
    if ( v6 )
    {
      for ( i = 0LL; i < v6; ++i )
      {
        v51 = *(_BYTE *)(i + a1);
        v5 = crc64Map1_[(unsigned __int8)(v5 ^ v51)] ^ (v5 >> 8);
      }
    }
    a2 -= v6;
    v4 = v6 + a1;
  }
  if ( (a2 & 0xFFFFFFFFFFFFFFC0uLL) != 0 )
  {
    v10 = 0LL;
    v11 = 0LL;
    v12 = 0LL;
    v13 = a2 & 0xFFFFFFFFFFFFFFE0uLL;
    a2 &= 0x1Fu;
    for ( j = v4 + v13 - 32;
          v4 < j;
          v12 = crc64Map32_[(unsigned __int8)v18 + 1792] ^ crc64Map32_[BYTE6(v18) + 256] ^ crc64Map32_[HIBYTE(v18)] ^ crc64Map32_[BYTE5(v18) + 512] ^ crc64Map32_[BYTE4(v18) + 768] ^ crc64Map32_[BYTE3(v18) + 1024] ^ crc64Map32_[BYTE2(v18) + 1280] ^ crc64Map32_[BYTE1(v18) + 1536] )
    {
      _mm_prefetch((const char *)(v4 + 256), 2);
      v15 = *(_QWORD *)v4 ^ v5;
      v16 = *(_QWORD *)(v4 + 8) ^ v10;
      v17 = *(_QWORD *)(v4 + 16) ^ v11;
      v18 = *(_QWORD *)(v4 + 24) ^ v12;
      v5 = crc64Map32_[(unsigned __int8)v15 + 1792] ^ crc64Map32_[BYTE6(v15) + 256] ^ crc64Map32_[HIBYTE(v15)] ^ crc64Map32_[BYTE5(v15) + 512] ^ crc64Map32_[BYTE4(v15) + 768] ^ crc64Map32_[((*(_DWORD *)v4 ^ (unsigned int)v5) >> 24) + 1024] ^ crc64Map32_[(unsigned __int8)((*(_DWORD *)v4 ^ (unsigned int)v5) >> 16) + 1280] ^ crc64Map32_[(unsigned __int8)((unsigned __int16)(*(_WORD *)v4 ^ v5) >> 8) + 1536];
      v10 = crc64Map32_[(unsigned __int8)v16 + 1792] ^ crc64Map32_[BYTE6(v16) + 256] ^ crc64Map32_[HIBYTE(v16)] ^ crc64Map32_[BYTE5(v16) + 512] ^ crc64Map32_[BYTE4(v16) + 768] ^ crc64Map32_[((*(_DWORD *)(v4 + 8) ^ (unsigned int)v10) >> 24) + 1024] ^ crc64Map32_[(unsigned __int8)((*(_DWORD *)(v4 + 8) ^ (unsigned int)v10) >> 16) + 1280] ^ crc64Map32_[(unsigned __int8)((unsigned __int16)(*(_WORD *)(v4 + 8) ^ v10) >> 8) + 1536];
      v4 += 32LL;
      v11 = crc64Map32_[(unsigned __int8)v17 + 1792] ^ crc64Map32_[BYTE6(v17) + 256] ^ crc64Map32_[HIBYTE(v17)] ^ crc64Map32_[BYTE5(v17) + 512] ^ crc64Map32_[BYTE4(v17) + 768] ^ crc64Map32_[BYTE3(v17) + 1024] ^ crc64Map32_[BYTE2(v17) + 1280] ^ crc64Map32_[BYTE1(v17) + 1536];
    }
    v19 = crc64Map1_[(unsigned __int8)(*(_BYTE *)v4 ^ v5)] ^ ((*(_QWORD *)v4 ^ v5) >> 8);
    v20 = crc64Map1_[(unsigned __int8)v19] ^ (v19 >> 8);
    v21 = crc64Map1_[(unsigned __int8)v20] ^ (v20 >> 8);
    v22 = crc64Map1_[(unsigned __int8)v21] ^ (v21 >> 8);
    v23 = crc64Map1_[(unsigned __int8)v22] ^ (v22 >> 8);
    v24 = crc64Map1_[(unsigned __int8)v23] ^ (v23 >> 8);
    v25 = crc64Map1_[(unsigned __int8)v24] ^ (v24 >> 8);
    v26 = v10 ^ (v25 >> 8) ^ *(_QWORD *)(v4 + 8) ^ crc64Map1_[(unsigned __int8)v25];
    v27 = crc64Map1_[(unsigned __int8)v26] ^ (v26 >> 8);
    v28 = crc64Map1_[(unsigned __int8)v27] ^ (v27 >> 8);
    v29 = crc64Map1_[(unsigned __int8)v28] ^ (v28 >> 8);
    v30 = crc64Map1_[(unsigned __int8)v29] ^ (v29 >> 8);
    v31 = crc64Map1_[(unsigned __int8)v30] ^ (v30 >> 8);
    v32 = crc64Map1_[(unsigned __int8)v31] ^ (v31 >> 8);
    v33 = crc64Map1_[(unsigned __int8)v32] ^ (v32 >> 8);
    v34 = v11 ^ (v33 >> 8) ^ *(_QWORD *)(v4 + 16) ^ crc64Map1_[(unsigned __int8)v33];
    v35 = crc64Map1_[(unsigned __int8)v34] ^ (v34 >> 8);
    v36 = crc64Map1_[(unsigned __int8)v35] ^ (v35 >> 8);
    v37 = crc64Map1_[(unsigned __int8)v36] ^ (v36 >> 8);
    v38 = crc64Map1_[(unsigned __int8)v37] ^ (v37 >> 8);
    v39 = crc64Map1_[(unsigned __int8)v38] ^ (v38 >> 8);
    v40 = crc64Map1_[(unsigned __int8)v39] ^ (v39 >> 8);
    v41 = crc64Map1_[(unsigned __int8)v40] ^ (v40 >> 8);
    v42 = v12 ^ (v41 >> 8) ^ *(_QWORD *)(v4 + 24) ^ crc64Map1_[(unsigned __int8)v41];
    v43 = crc64Map1_[(unsigned __int8)v42] ^ (v42 >> 8);
    v44 = crc64Map1_[(unsigned __int8)v43] ^ (v43 >> 8);
    v45 = crc64Map1_[(unsigned __int8)v44] ^ (v44 >> 8);
    v46 = crc64Map1_[(unsigned __int8)v45] ^ (v45 >> 8);
    v47 = crc64Map1_[(unsigned __int8)v46] ^ (v46 >> 8);
    v48 = crc64Map1_[(unsigned __int8)v47] ^ (v47 >> 8);
    v49 = crc64Map1_[(unsigned __int8)v48] ^ (v48 >> 8);
    v5 = crc64Map1_[(unsigned __int8)v49] ^ (v49 >> 8);
    v4 += 32LL;
  }
  if ( a2 )
  {
    v7 = 0LL;
    do
    {
      v8 = *(_BYTE *)(v7 + v4);
      ++v7;
      v5 = crc64Map1_[(unsigned __int8)(v5 ^ v8)] ^ (v5 >> 8);
    }
    while ( v7 < a2 );
  }
  return ~v5;
}

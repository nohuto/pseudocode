/*
 * XREFs of SymCryptParallelSha256AppendBlocks_xmm
 * Callers:
 *     SymCryptParallelSha256Append
 * Callees:
 *     <none>
 */

__m128i *__fastcall SymCryptParallelSha256AppendBlocks_xmm(__m128i **a1, __int64 a2, unsigned __int64 a3, __m128i *a4)
{
  unsigned __int64 v4; // r10
  __m128i v5; // xmm12
  __m128i v6; // xmm0
  __m128i v7; // xmm14
  __m128i v8; // xmm12
  __m128i v9; // xmm2
  __m128i v10; // xmm1
  __m128i v11; // xmm0
  __m128i v12; // xmm11
  __m128i v13; // xmm14
  __m128i v14; // xmm2
  __m128i v15; // xmm13
  __m128i v16; // xmm12
  __m128i v17; // xmm5
  __m128i v18; // xmm0
  __m128i v19; // xmm3
  __m128i v20; // xmm5
  __m128i v21; // xmm4
  __m128i v22; // xmm1
  __m128i v23; // xmm2
  __m128i v24; // xmm4
  __int64 v25; // r8
  __m128i v26; // xmm4
  __m128i v27; // xmm4
  __m128i v28; // xmm1
  __m128i v29; // xmm1
  __m128i v30; // xmm2
  __m128i v31; // xmm3
  __m128i v32; // xmm4
  __m128i v33; // xmm0
  __m128i v34; // xmm0
  __int64 v35; // rax
  __m128i v36; // xmm1
  __m128i v37; // xmm3
  __m128i v38; // xmm4
  __m128i v39; // xmm6
  __m128i v40; // xmm5
  __int64 v41; // rax
  __m128i v42; // xmm3
  __m128i v43; // xmm4
  __m128 v44; // xmm11
  int v45; // ebx
  __m128 v46; // xmm14
  unsigned __int64 v47; // r11
  __m128 v48; // xmm13
  __int64 v49; // r8
  __m128 v50; // xmm12
  __int64 v51; // rax
  __m128 v52; // xmm10
  __m128 v53; // xmm8
  __m128 v54; // xmm9
  __m128i v55; // xmm7
  __m128 v56; // xmm5
  __m128i v57; // xmm2
  __m128 v58; // xmm4
  __m128i v59; // xmm2
  __m128 v60; // xmm3
  __m128i v61; // xmm2
  __m128i v62; // xmm2
  __m128i v63; // xmm2
  __m128i v64; // xmm1
  __m128i v65; // xmm11
  __m128i v66; // xmm13
  __m128i v67; // xmm0
  __m128i v68; // xmm5
  __m128i v69; // xmm3
  __m128i v70; // xmm4
  __m128i v71; // xmm5
  __m128i v72; // xmm0
  __m128i v73; // xmm1
  __m128i v74; // xmm3
  __m128i *result; // rax

  v4 = a3;
  v5 = _mm_loadu_si128(*a1);
  v6 = _mm_loadu_si128(a1[1]);
  v7 = _mm_unpacklo_epi32(v5, v6);
  v8 = _mm_unpackhi_epi32(v5, v6);
  v9 = _mm_loadu_si128(a1[2]);
  v10 = _mm_loadu_si128(a1[3]);
  v11 = _mm_unpacklo_epi32(v9, v10);
  v12 = _mm_unpacklo_epi64(v7, v11);
  a4[11] = v12;
  v13 = _mm_unpackhi_epi64(v7, v11);
  a4[10] = v13;
  v14 = _mm_unpackhi_epi32(v9, v10);
  v15 = _mm_unpacklo_epi64(v8, v14);
  a4[9] = v15;
  v16 = _mm_unpackhi_epi64(v8, v14);
  a4[8] = v16;
  v17 = _mm_loadu_si128(*a1 + 1);
  v18 = _mm_loadu_si128(a1[1] + 1);
  v19 = _mm_unpacklo_epi32(v17, v18);
  v20 = _mm_unpackhi_epi32(v17, v18);
  v21 = _mm_loadu_si128(a1[2] + 1);
  v22 = _mm_loadu_si128(a1[3] + 1);
  v23 = _mm_unpacklo_epi32(v21, v22);
  a4[7] = _mm_unpacklo_epi64(v19, v23);
  v24 = _mm_unpackhi_epi32(v21, v22);
  a4[5] = _mm_unpacklo_epi64(v20, v24);
  a4[6] = _mm_unpackhi_epi64(v19, v23);
  a4[4] = _mm_unpackhi_epi64(v20, v24);
  *a4 = v16;
  a4[1] = v15;
  a4[2] = v13;
  for ( a4[3] = v12; v4 >= 0x40; a4[4] = _mm_add_epi32(_mm_loadu_si128(a4 + 68), a4[4]) )
  {
    v25 = 0LL;
    do
    {
      v26 = _mm_loadu_si128((const __m128i *)*(_QWORD *)a2);
      *(_QWORD *)a2 += 16LL;
      v27 = _mm_shuffle_epi8(v26, (__m128i)_xmm);
      v28 = _mm_loadu_si128((const __m128i *)*(_QWORD *)(a2 + 8));
      *(_QWORD *)(a2 + 8) += 16LL;
      v29 = _mm_shuffle_epi8(v28, (__m128i)_xmm);
      v30 = _mm_unpacklo_epi32(v27, v29);
      v31 = _mm_shuffle_epi8(_mm_loadu_si128((const __m128i *)*(_QWORD *)(a2 + 16)), (__m128i)_xmm);
      *(_QWORD *)(a2 + 16) += 16LL;
      v32 = _mm_unpackhi_epi32(v27, v29);
      v33 = _mm_loadu_si128((const __m128i *)*(_QWORD *)(a2 + 24));
      *(_QWORD *)(a2 + 24) += 16LL;
      v34 = _mm_shuffle_epi8(v33, (__m128i)_xmm);
      v35 = v25;
      v25 += 4LL;
      v36 = _mm_unpacklo_epi32(v31, v34);
      v37 = _mm_unpackhi_epi32(v31, v34);
      a4[v35 + 12] = _mm_unpacklo_epi64(v30, v36);
      a4[v35 + 14] = _mm_unpacklo_epi64(v32, v37);
      a4[v35 + 13] = _mm_unpackhi_epi64(v30, v36);
      a4[v35 + 15] = _mm_unpackhi_epi64(v32, v37);
    }
    while ( v25 != 16 );
    v38 = _mm_loadu_si128(a4 + 26);
    v39 = _mm_loadu_si128(a4 + 12);
    v40 = _mm_loadu_si128(a4 + 27);
    do
    {
      v41 = v25;
      v25 += 2LL;
      v42 = _mm_loadu_si128(&a4[v41 - 3]);
      v43 = _mm_add_epi32(
              (__m128i)_mm_xor_ps(
                         _mm_xor_ps(
                           _mm_xor_ps(
                             _mm_xor_ps((__m128)_mm_srli_epi32(v38, 0x11u), (__m128)_mm_slli_epi32(v38, 0xFu)),
                             (__m128)_mm_slli_epi32(v38, 0xDu)),
                           (__m128)_mm_srli_epi32(v38, 0x13u)),
                         (__m128)_mm_srli_epi32(v38, 0xAu)),
              v39);
      v39 = _mm_loadu_si128(&a4[v41 - 2]);
      v38 = _mm_add_epi32(
              _mm_add_epi32(v43, a4[v41 + 5]),
              (__m128i)_mm_xor_ps(
                         _mm_xor_ps(
                           _mm_xor_ps(
                             _mm_xor_ps((__m128)_mm_slli_epi32(v42, 0x19u), (__m128)_mm_srli_epi32(v42, 7u)),
                             (__m128)_mm_slli_epi32(v42, 0xEu)),
                           (__m128)_mm_srli_epi32(v42, 0x12u)),
                         (__m128)_mm_srli_epi32(v42, 3u)));
      a4[v41 + 12] = v38;
      v40 = _mm_add_epi32(
              _mm_add_epi32(
                _mm_add_epi32(
                  (__m128i)_mm_xor_ps(
                             _mm_xor_ps(
                               _mm_xor_ps(
                                 _mm_xor_ps((__m128)_mm_srli_epi32(v40, 0x11u), (__m128)_mm_slli_epi32(v40, 0xFu)),
                                 (__m128)_mm_slli_epi32(v40, 0xDu)),
                               (__m128)_mm_srli_epi32(v40, 0x13u)),
                             (__m128)_mm_srli_epi32(v40, 0xAu)),
                  v42),
                a4[v41 + 6]),
              (__m128i)_mm_xor_ps(
                         _mm_xor_ps(
                           _mm_xor_ps(
                             _mm_xor_ps((__m128)_mm_slli_epi32(v39, 0x19u), (__m128)_mm_srli_epi32(v39, 7u)),
                             (__m128)_mm_slli_epi32(v39, 0xEu)),
                           (__m128)_mm_srli_epi32(v39, 0x12u)),
                         (__m128)_mm_srli_epi32(v39, 3u)));
      a4[v41 + 13] = v40;
    }
    while ( v25 != 64 );
    v44 = (__m128)_mm_loadu_si128(a4 + 11);
    v45 = 16;
    v46 = (__m128)_mm_loadu_si128(a4 + 10);
    v47 = 0LL;
    v48 = (__m128)_mm_loadu_si128(a4 + 9);
    v49 = 0LL;
    v50 = (__m128)_mm_loadu_si128(a4 + 8);
    do
    {
      v51 = v47;
      v52 = (__m128)_mm_loadu_si128(&a4[v47 + 7]);
      v53 = (__m128)_mm_loadu_si128(&a4[v47 + 5]);
      v54 = (__m128)_mm_loadu_si128(&a4[v47 + 6]);
      v55 = _mm_add_epi32(
              _mm_add_epi32(
                _mm_add_epi32(
                  _mm_add_epi32(
                    (__m128i)_mm_xor_ps(
                               _mm_xor_ps(
                                 _mm_xor_ps(
                                   _mm_xor_ps(
                                     _mm_xor_ps(
                                       (__m128)_mm_slli_epi32((__m128i)v52, 0x1Au),
                                       (__m128)_mm_srli_epi32((__m128i)v52, 6u)),
                                     (__m128)_mm_slli_epi32((__m128i)v52, 0x15u)),
                                   (__m128)_mm_srli_epi32((__m128i)v52, 0xBu)),
                                 (__m128)_mm_slli_epi32((__m128i)v52, 7u)),
                               (__m128)_mm_srli_epi32((__m128i)v52, 0x19u)),
                    a4[v47 + 12]),
                  a4[v47 + 4]),
                (__m128i)_mm_xor_ps(_mm_and_ps(_mm_xor_ps(v53, v54), v52), v53)),
              _mm_shuffle_epi32(_mm_cvtsi32_si128(SymCryptSha256K[v47 / 4]), 0));
      v56 = (__m128)_mm_add_epi32(v55, (__m128i)v50);
      a4[v51 + 8] = (__m128i)v56;
      v50 = (__m128)_mm_add_epi32(
                      _mm_add_epi32(
                        (__m128i)_mm_xor_ps(
                                   _mm_xor_ps(
                                     _mm_xor_ps(
                                       _mm_xor_ps(
                                         _mm_xor_ps(
                                           (__m128)_mm_slli_epi32((__m128i)v44, 0x1Eu),
                                           (__m128)_mm_srli_epi32((__m128i)v44, 2u)),
                                         (__m128)_mm_slli_epi32((__m128i)v44, 0x13u)),
                                       (__m128)_mm_srli_epi32((__m128i)v44, 0xDu)),
                                     (__m128)_mm_slli_epi32((__m128i)v44, 0xAu)),
                                   (__m128)_mm_srli_epi32((__m128i)v44, 0x16u)),
                        v55),
                      (__m128i)_mm_or_ps(_mm_and_ps(_mm_or_ps(v46, v44), v48), _mm_and_ps(v46, v44)));
      v57 = _mm_add_epi32(
              _mm_add_epi32(
                _mm_add_epi32(
                  _mm_add_epi32(
                    (__m128i)_mm_xor_ps(
                               _mm_xor_ps(
                                 _mm_xor_ps(
                                   _mm_xor_ps(
                                     _mm_xor_ps(
                                       (__m128)_mm_slli_epi32((__m128i)v56, 0x1Au),
                                       (__m128)_mm_srli_epi32((__m128i)v56, 6u)),
                                     (__m128)_mm_slli_epi32((__m128i)v56, 0x15u)),
                                   (__m128)_mm_srli_epi32((__m128i)v56, 0xBu)),
                                 (__m128)_mm_slli_epi32((__m128i)v56, 7u)),
                               (__m128)_mm_srli_epi32((__m128i)v56, 0x19u)),
                    a4[v47 + 13]),
                  (__m128i)v53),
                (__m128i)_mm_xor_ps(_mm_and_ps(_mm_xor_ps(v54, v52), v56), v54)),
              _mm_shuffle_epi32(_mm_cvtsi32_si128(DWORD1(SymCryptSha256K[v49])), 0));
      v58 = (__m128)_mm_add_epi32(v57, (__m128i)v48);
      a4[v51 + 9] = (__m128i)v58;
      v48 = (__m128)_mm_add_epi32(
                      _mm_add_epi32(
                        (__m128i)_mm_xor_ps(
                                   _mm_xor_ps(
                                     _mm_xor_ps(
                                       _mm_xor_ps(
                                         _mm_xor_ps(
                                           (__m128)_mm_slli_epi32((__m128i)v50, 0x1Eu),
                                           (__m128)_mm_srli_epi32((__m128i)v50, 2u)),
                                         (__m128)_mm_slli_epi32((__m128i)v50, 0x13u)),
                                       (__m128)_mm_srli_epi32((__m128i)v50, 0xDu)),
                                     (__m128)_mm_slli_epi32((__m128i)v50, 0xAu)),
                                   (__m128)_mm_srli_epi32((__m128i)v50, 0x16u)),
                        v57),
                      (__m128i)_mm_or_ps(_mm_and_ps(_mm_or_ps(v50, v44), v46), _mm_and_ps(v50, v44)));
      v59 = _mm_add_epi32(
              _mm_add_epi32(
                _mm_add_epi32(
                  _mm_add_epi32(
                    (__m128i)_mm_xor_ps(
                               _mm_xor_ps(
                                 _mm_xor_ps(
                                   _mm_xor_ps(
                                     _mm_xor_ps(
                                       (__m128)_mm_slli_epi32((__m128i)v58, 0x1Au),
                                       (__m128)_mm_srli_epi32((__m128i)v58, 6u)),
                                     (__m128)_mm_slli_epi32((__m128i)v58, 0x15u)),
                                   (__m128)_mm_srli_epi32((__m128i)v58, 0xBu)),
                                 (__m128)_mm_slli_epi32((__m128i)v58, 7u)),
                               (__m128)_mm_srli_epi32((__m128i)v58, 0x19u)),
                    a4[v47 + 14]),
                  (__m128i)v54),
                (__m128i)_mm_xor_ps(_mm_and_ps(_mm_xor_ps(v52, v56), v58), v52)),
              _mm_shuffle_epi32(_mm_cvtsi32_si128(DWORD2(SymCryptSha256K[v49])), 0));
      v60 = (__m128)_mm_add_epi32(v59, (__m128i)v46);
      a4[v51 + 10] = (__m128i)v60;
      ++v49;
      v46 = (__m128)_mm_add_epi32(
                      _mm_add_epi32(
                        (__m128i)_mm_xor_ps(
                                   _mm_xor_ps(
                                     _mm_xor_ps(
                                       _mm_xor_ps(
                                         _mm_xor_ps(
                                           (__m128)_mm_slli_epi32((__m128i)v48, 0x1Eu),
                                           (__m128)_mm_srli_epi32((__m128i)v48, 2u)),
                                         (__m128)_mm_slli_epi32((__m128i)v48, 0x13u)),
                                       (__m128)_mm_srli_epi32((__m128i)v48, 0xDu)),
                                     (__m128)_mm_slli_epi32((__m128i)v48, 0xAu)),
                                   (__m128)_mm_srli_epi32((__m128i)v48, 0x16u)),
                        v59),
                      (__m128i)_mm_or_ps(_mm_and_ps(_mm_or_ps(v50, v48), v44), _mm_and_ps(v50, v48)));
      v61 = _mm_add_epi32(
              _mm_add_epi32(
                (__m128i)_mm_xor_ps(
                           _mm_xor_ps(
                             _mm_xor_ps(
                               _mm_xor_ps(
                                 _mm_xor_ps(
                                   (__m128)_mm_slli_epi32((__m128i)v60, 0x1Au),
                                   (__m128)_mm_srli_epi32((__m128i)v60, 6u)),
                                 (__m128)_mm_slli_epi32((__m128i)v60, 0x15u)),
                               (__m128)_mm_srli_epi32((__m128i)v60, 0xBu)),
                             (__m128)_mm_slli_epi32((__m128i)v60, 7u)),
                           (__m128)_mm_srli_epi32((__m128i)v60, 0x19u)),
                a4[v47 + 15]),
              (__m128i)v52);
      v47 += 4LL;
      v62 = _mm_add_epi32(
              _mm_add_epi32(v61, (__m128i)_mm_xor_ps(_mm_and_ps(_mm_xor_ps(v56, v58), v60), v56)),
              _mm_shuffle_epi32(_mm_cvtsi32_si128(HIDWORD(SymCryptSha256K[v49 - 1])), 0));
      a4[v51 + 11] = _mm_add_epi32(v62, (__m128i)v44);
      v44 = (__m128)_mm_add_epi32(
                      _mm_add_epi32(
                        (__m128i)_mm_xor_ps(
                                   _mm_xor_ps(
                                     _mm_xor_ps(
                                       _mm_xor_ps(
                                         _mm_xor_ps(
                                           (__m128)_mm_slli_epi32((__m128i)v46, 0x1Eu),
                                           (__m128)_mm_srli_epi32((__m128i)v46, 2u)),
                                         (__m128)_mm_slli_epi32((__m128i)v46, 0x13u)),
                                       (__m128)_mm_srli_epi32((__m128i)v46, 0xDu)),
                                     (__m128)_mm_slli_epi32((__m128i)v46, 0xAu)),
                                   (__m128)_mm_srli_epi32((__m128i)v46, 0x16u)),
                        v62),
                      (__m128i)_mm_or_ps(_mm_and_ps(_mm_or_ps(v48, v46), v50), _mm_and_ps(v48, v46)));
      --v45;
    }
    while ( v45 );
    v12 = _mm_add_epi32((__m128i)v44, a4[3]);
    v4 -= 64LL;
    a4[11] = v12;
    v13 = _mm_add_epi32((__m128i)v46, a4[2]);
    a4[3] = v12;
    a4[10] = v13;
    v15 = _mm_add_epi32((__m128i)v48, a4[1]);
    a4[2] = v13;
    a4[9] = v15;
    v16 = _mm_add_epi32((__m128i)v50, *a4);
    a4[1] = v15;
    a4[8] = v16;
    *a4 = v16;
    a4[7] = _mm_add_epi32(_mm_loadu_si128(a4 + 71), a4[7]);
    a4[6] = _mm_add_epi32(_mm_loadu_si128(a4 + 70), a4[6]);
    a4[5] = _mm_add_epi32(_mm_loadu_si128(a4 + 69), a4[5]);
  }
  v63 = _mm_unpacklo_epi32(v12, v13);
  v64 = _mm_unpacklo_epi32(v15, v16);
  **a1 = _mm_unpacklo_epi64(v63, v64);
  v65 = _mm_unpackhi_epi32(v12, v13);
  *a1[1] = _mm_unpackhi_epi64(v63, v64);
  v66 = _mm_unpackhi_epi32(v15, v16);
  *a1[2] = _mm_unpacklo_epi64(v65, v66);
  *a1[3] = _mm_unpackhi_epi64(v65, v66);
  v67 = _mm_loadu_si128(a4 + 6);
  v68 = _mm_loadu_si128(a4 + 7);
  v69 = _mm_loadu_si128(a4 + 5);
  v70 = _mm_unpacklo_epi32(v68, v67);
  v71 = _mm_unpackhi_epi32(v68, v67);
  v72 = _mm_loadu_si128(a4 + 4);
  v73 = _mm_unpacklo_epi32(v69, v72);
  v74 = _mm_unpackhi_epi32(v69, v72);
  (*a1)[1] = _mm_unpacklo_epi64(v70, v73);
  a1[1][1] = _mm_unpackhi_epi64(v70, v73);
  a1[2][1] = _mm_unpacklo_epi64(v71, v74);
  result = a1[3];
  result[1] = _mm_unpackhi_epi64(v71, v74);
  return result;
}

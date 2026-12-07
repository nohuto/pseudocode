/*
 * XREFs of adler32_simd_
 * Callers:
 *     adler32_z
 * Callees:
 *     <none>
 */

__int64 __fastcall adler32_simd_(unsigned int a1, const __m128i *a2, unsigned __int64 a3)
{
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // r10
  unsigned int v6; // r8d
  unsigned int v7; // r9d
  __m128i si128; // xmm8
  unsigned int v9; // ebx
  __m128i v10; // xmm6
  __m128i v11; // xmm0
  __m128i v12; // xmm5
  __m128i v13; // xmm4
  __m128i v14; // xmm2
  __m128i v15; // xmm3
  __m128i v16; // xmm1
  __m128i v17; // xmm4
  int v18; // eax
  __m128i v19; // xmm1
  int v20; // r13d
  int v21; // r15d
  int v22; // r14d
  int v23; // edi
  unsigned int v24; // r12d
  int v25; // r11d
  int v26; // ebp
  int v27; // esi
  int v28; // ebx
  int v29; // r10d
  int v30; // r9d
  int v31; // r8d
  int v32; // edx
  int v33; // ecx
  int v34; // eax
  int v35; // ecx
  unsigned int v36; // eax
  unsigned int v38; // [rsp+90h] [rbp+8h]
  unsigned __int8 *v39; // [rsp+98h] [rbp+10h]
  unsigned __int64 v40; // [rsp+A0h] [rbp+18h]

  v39 = (unsigned __int8 *)a2;
  v4 = a3 >> 5;
  v5 = a3 & 0x1F;
  v6 = HIWORD(a1);
  v7 = (unsigned __int16)a1;
  v38 = HIWORD(a1);
  v40 = v5;
  if ( a3 >= 0x20 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    do
    {
      v9 = 173;
      if ( v4 < 0xAD )
      {
        v9 = v4;
      }
      v4 -= v9;
      v10 = 0LL;
      v11 = _mm_cvtsi32_si128(0);
      v12 = _mm_unpacklo_epi32(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v6), v11), (__m128i)0LL);
      v13 = _mm_unpacklo_epi32(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v7 * v9), v11), (__m128i)0LL);
      do
      {
        v14 = _mm_loadu_si128(a2);
        v15 = _mm_loadu_si128(a2 + 1);
        a2 += 2;
        v13 = _mm_add_epi32(v13, v10);
        v10 = _mm_add_epi32(_mm_add_epi32(v10, _mm_sad_epu8(v14, (__m128i)0LL)), _mm_sad_epu8(v15, (__m128i)0LL));
        v12 = _mm_add_epi32(
                _mm_add_epi32(v12, _mm_madd_epi16(_mm_maddubs_epi16(v14, (__m128i)_xmm), si128)),
                _mm_madd_epi16(_mm_maddubs_epi16(v15, (__m128i)_xmm), si128));
        --v9;
      }
      while ( v9 );
      v39 = (unsigned __int8 *)a2;
      v16 = _mm_add_epi32(_mm_shuffle_epi32(v10, 177), v10);
      v17 = _mm_add_epi32(_mm_slli_epi32(v13, 5u), v12);
      v18 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v16, 78), v16));
      v19 = _mm_add_epi32(_mm_shuffle_epi32(v17, 177), v17);
      v7 = (v18 + v7) % 0xFFF1;
      v6 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v19, 78), v19)) % 0xFFF1u;
    }
    while ( v4 );
    v38 = v6;
  }
  if ( v5 )
  {
    if ( (a3 & 0x10) == 0 )
    {
      goto LABEL_19;
    }
    v20 = a2->m128i_u8[5];
    v21 = a2->m128i_u8[7];
    v22 = a2->m128i_u8[9];
    v23 = a2->m128i_u8[11];
    v24 = v7 + a2->m128i_u8[0];
    v25 = a2->m128i_u8[13];
    v26 = v24 + a2->m128i_u8[1] + a2->m128i_u8[2];
    v27 = v26 + a2->m128i_u8[3] + a2->m128i_u8[4];
    v28 = v27 + v20 + a2->m128i_u8[6];
    v29 = v21 + v28 + a2->m128i_u8[8];
    v30 = v22 + v29 + a2->m128i_u8[10];
    v31 = v23 + v30 + a2->m128i_u8[12];
    v32 = v25 + v31 + a2->m128i_u8[14];
    v33 = v39[15];
    v34 = v29 + v30 + v32 + v31;
    v5 = v40 - 16;
    v7 = v33 + v32;
    a2 = (const __m128i *)(v39 + 16);
    v6 = v39[1] + v39[3] + v20 + v21 + v22 + v23 + v25 + v33 + 2 * (v24 + v26 + v27 + v28 + v34) + v38;
    if ( v40 != 16 )
    {
LABEL_19:
      do
      {
        v35 = a2->m128i_u8[0];
        a2 = (const __m128i *)((char *)a2 + 1);
        v7 += v35;
        v6 += v7;
        --v5;
      }
      while ( v5 );
    }
    v6 %= 0xFFF1u;
    v36 = v7 - 65521;
    if ( v7 < 0xFFF1 )
    {
      v36 = v7;
    }
    v7 = v36;
  }
  return v7 | (v6 << 16);
}

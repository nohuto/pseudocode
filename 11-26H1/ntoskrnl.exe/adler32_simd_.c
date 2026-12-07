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
  unsigned int v6; // r9d
  unsigned int v7; // r8d
  unsigned int v8; // ebx
  __m128i v9; // xmm6
  __m128i v10; // xmm0
  __m128i v11; // xmm5
  __m128i v12; // xmm4
  __m128i v13; // xmm2
  __m128i v14; // xmm3
  __m128i v15; // xmm1
  __m128i v16; // xmm4
  int v17; // eax
  __m128i v18; // xmm1
  int v19; // r13d
  int v20; // r15d
  int v21; // r14d
  int v22; // edi
  unsigned int v23; // r12d
  int v24; // r11d
  int v25; // ebp
  int v26; // esi
  int v27; // ebx
  int v28; // r10d
  int v29; // r9d
  int v30; // r8d
  int v31; // edx
  int v32; // ecx
  int v33; // eax
  int v34; // ecx
  unsigned int v35; // eax
  int v37; // [rsp+0h] [rbp-88h]
  int v38; // [rsp+4h] [rbp-84h]
  unsigned int v39; // [rsp+90h] [rbp+8h]
  const __m128i *v40; // [rsp+98h] [rbp+10h]
  unsigned __int64 v41; // [rsp+A0h] [rbp+18h]

  v40 = a2;
  v4 = a3 >> 5;
  v5 = a3 & 0x1F;
  v6 = (unsigned __int16)a1;
  v7 = HIWORD(a1);
  v39 = HIWORD(a1);
  v41 = v5;
  if ( a3 >= 0x20 )
  {
    do
    {
      v8 = 173;
      if ( v4 < 0xAD )
      {
        v8 = v4;
      }
      v4 -= v8;
      v9 = 0LL;
      v10 = _mm_cvtsi32_si128(0);
      v11 = _mm_unpacklo_epi32(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v7), v10), (__m128i)0LL);
      v12 = _mm_unpacklo_epi32(_mm_unpacklo_epi32(_mm_cvtsi32_si128(v6 * v8), v10), (__m128i)0LL);
      do
      {
        v13 = _mm_loadu_si128(a2);
        v14 = _mm_loadu_si128(a2 + 1);
        a2 += 2;
        v12 = _mm_add_epi32(v12, v9);
        v9 = _mm_add_epi32(_mm_add_epi32(v9, _mm_sad_epu8(v13, (__m128i)0LL)), _mm_sad_epu8(v14, (__m128i)0LL));
        v11 = _mm_add_epi32(
                _mm_add_epi32(v11, _mm_madd_epi16(_mm_maddubs_epi16(v13, (__m128i)_xmm), (__m128i)_xmm)),
                _mm_madd_epi16(_mm_maddubs_epi16(v14, (__m128i)_xmm), (__m128i)_xmm));
        --v8;
      }
      while ( v8 );
      v40 = a2;
      v15 = _mm_add_epi32(_mm_shuffle_epi32(v9, 177), v9);
      v16 = _mm_add_epi32(_mm_slli_epi32(v12, 5u), v11);
      v17 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v15, 78), v15));
      v18 = _mm_add_epi32(_mm_shuffle_epi32(v16, 177), v16);
      v6 = (v17 + v6) % 0xFFF1;
      v7 = _mm_cvtsi128_si32(_mm_add_epi32(_mm_shuffle_epi32(v18, 78), v18)) % 0xFFF1u;
    }
    while ( v4 );
    v39 = v7;
  }
  if ( v5 )
  {
    if ( (a3 & 0x10) == 0 )
    {
      goto LABEL_18;
    }
    v19 = a2->m128i_u8[5];
    v20 = a2->m128i_u8[7];
    v21 = a2->m128i_u8[9];
    v22 = a2->m128i_u8[11];
    v23 = v6 + a2->m128i_u8[0];
    v24 = a2->m128i_u8[13];
    v25 = a2->m128i_u8[1] + v23 + a2->m128i_u8[2];
    v38 = a2->m128i_u8[1];
    v37 = a2->m128i_u8[3];
    v26 = v37 + v25 + a2->m128i_u8[4];
    v27 = v26 + v19 + a2->m128i_u8[6];
    v28 = v20 + v27 + a2->m128i_u8[8];
    v29 = v21 + v28 + a2->m128i_u8[10];
    v30 = v22 + v29 + a2->m128i_u8[12];
    v31 = v24 + v30 + a2->m128i_u8[14];
    v32 = v40->m128i_u8[15];
    v33 = v28 + v29 + v31 + v30;
    v5 = v41 - 16;
    v6 = v32 + v31;
    a2 = v40 + 1;
    v7 = v38 + v37 + v19 + v20 + v21 + v22 + v24 + v32 + 2 * (v23 + v25 + v26 + v27 + v33) + v39;
    if ( v41 != 16 )
    {
LABEL_18:
      do
      {
        v34 = a2->m128i_u8[0];
        a2 = (const __m128i *)((char *)a2 + 1);
        v6 += v34;
        v7 += v6;
        --v5;
      }
      while ( v5 );
    }
    v7 %= 0xFFF1u;
    v35 = v6 - 65521;
    if ( v6 < 0xFFF1 )
    {
      v35 = v6;
    }
    v6 = v35;
  }
  return v6 | (v7 << 16);
}

/*
 * XREFs of crc32_z
 * Callers:
 *     crc32
 * Callees:
 *     crc32_avx512_simd_
 *     crc32_sse42_simd_
 *     crc_word
 */

__int64 __fastcall crc32_z(unsigned int a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  const __m128i *v4; // rdi
  unsigned int v5; // r10d
  __int64 v6; // r9
  __int64 v8; // r9
  unsigned int v9; // r10d
  __int64 v10; // rax
  int v11; // esi
  int v12; // ebp
  int v13; // r14d
  int v14; // r15d
  unsigned int v15; // r10d
  int v16; // r12d
  unsigned int v17; // esi
  unsigned int v18; // ebp
  unsigned int v19; // r15d
  unsigned int v20; // ecx
  unsigned __int64 v21; // r13
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // rdi
  char v25; // r8
  unsigned __int64 v26; // r9
  char v27; // cl
  bool v28; // zf
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  int v33; // edx
  __int64 v34; // rax
  __int64 v35; // rax
  unsigned __int64 v36; // [rsp+28h] [rbp-40h]
  const __m128i *v37; // [rsp+78h] [rbp+10h]
  unsigned __int64 v38; // [rsp+80h] [rbp+18h]
  unsigned __int64 v39; // [rsp+88h] [rbp+20h]

  v3 = a3;
  v4 = (const __m128i *)a2;
  v5 = a1;
  if ( a2 )
  {
    if ( x86_cpu_enable_avx512 && a3 >= 0x100 )
    {
      v5 = ~(unsigned int)crc32_avx512_simd_(a2, a3 & 0xFFFFFFFFFFFFFFC0uLL, ~a1, a3 & 0xFFFFFFFFFFFFFFC0uLL);
      v3 &= 0x3Fu;
      if ( !(_DWORD)v3 )
      {
        return v5;
      }
      v4 = (const __m128i *)((char *)v4 + v6);
    }
    if ( x86_cpu_enable_simd && v3 >= 0x40 )
    {
      v5 = ~(unsigned int)crc32_sse42_simd_(v4, v3 & 0xFFFFFFFFFFFFFFF0uLL, ~v5);
      v3 &= 0xFu;
      if ( !(_DWORD)v3 )
      {
        return v5;
      }
      v4 = (const __m128i *)((char *)v4 + v8);
    }
    v9 = ~v5;
    if ( v3 >= 0x17 )
    {
      do
      {
        if ( ((unsigned __int8)v4 & 3) == 0 )
        {
          break;
        }
        v10 = (unsigned __int8)(v9 ^ v4->m128i_i8[0]);
        v4 = (const __m128i *)((char *)v4 + 1);
        v9 = dword_180186050[v10] ^ (v9 >> 8);
        --v3;
      }
      while ( v3 );
      v11 = 0;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v39 = v3 / 0x14 - 1;
      v3 %= 0x14uLL;
      v38 = v3;
      if ( v39 )
      {
        do
        {
          v15 = v4->m128i_i32[0] ^ v9;
          v16 = 1;
          v17 = v4->m128i_i32[1] ^ v11;
          v18 = v4->m128i_i32[2] ^ v12;
          v19 = v4[1].m128i_i32[0] ^ v14;
          v20 = v4->m128i_i32[3] ^ v13;
          v21 = v15;
          v22 = v17;
          v9 = dword_1801934E0[(unsigned __int8)v15];
          v23 = v18;
          v37 = (const __m128i *)((char *)v4 + 20);
          v24 = v20;
          v11 = dword_1801934E0[(unsigned __int8)v17];
          v36 = v19;
          v12 = dword_1801934E0[(unsigned __int8)v18];
          v13 = dword_1801934E0[(unsigned __int8)v20];
          v14 = dword_1801934E0[(unsigned __int8)v19];
          do
          {
            v25 = 8 * v16;
            v26 = (unsigned __int64)(unsigned int)v16 << 8;
            v27 = 8 * v16++;
            v9 ^= dword_1801934E0[v26 + (unsigned __int8)(v21 >> v27)];
            v11 ^= dword_1801934E0[v26 + (unsigned __int8)(v22 >> v25)];
            v12 ^= dword_1801934E0[v26 + (unsigned __int8)(v23 >> v25)];
            v13 ^= dword_1801934E0[v26 + (unsigned __int8)(v24 >> v25)];
            v14 ^= dword_1801934E0[v26 + (unsigned __int8)(v36 >> v25)];
          }
          while ( v16 < 4 );
          v28 = v39-- == 1;
          v4 = v37;
        }
        while ( !v28 );
        v3 = v38;
      }
      v29 = crc_word(v4->m128i_i32[0] ^ v9);
      v30 = crc_word(v11 ^ v4->m128i_i32[1] ^ v29);
      v31 = crc_word(v12 ^ v4->m128i_i32[2] ^ v30);
      v32 = crc_word(v13 ^ v4->m128i_i32[3] ^ v31);
      v9 = crc_word(v14 ^ v4[1].m128i_i32[0] ^ v32);
      v4 = (const __m128i *)((char *)v4 + 20);
    }
    while ( v3 >= 8 )
    {
      v3 -= 8LL;
      v33 = 8;
      do
      {
        v34 = (unsigned __int8)(v9 ^ v4->m128i_i8[0]);
        v4 = (const __m128i *)((char *)v4 + 1);
        v9 = dword_180186050[v34] ^ (v9 >> 8);
        --v33;
      }
      while ( v33 );
    }
    for ( ; v3; --v3 )
    {
      v35 = (unsigned __int8)(v9 ^ v4->m128i_i8[0]);
      v4 = (const __m128i *)((char *)v4 + 1);
      v9 = dword_180186050[v35] ^ (v9 >> 8);
    }
    return ~v9;
  }
  return 0LL;
}

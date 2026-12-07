/*
 * XREFs of crc32_z
 * Callers:
 *     crc32
 * Callees:
 *     crc32_sse42_simd_
 *     crc_word
 */

__int64 __fastcall crc32_z(unsigned int a1, const __m128i *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r11
  const __m128i *v4; // rbx
  unsigned int v5; // r10d
  unsigned int v6; // r10d
  __int64 v7; // rax
  int v8; // esi
  int v9; // ebp
  int v10; // r14d
  int v11; // r15d
  unsigned int v12; // r10d
  int v13; // r12d
  unsigned int v14; // esi
  unsigned int v15; // ebp
  unsigned int v16; // r15d
  unsigned int v17; // ecx
  unsigned __int64 v18; // r13
  unsigned __int64 v19; // r11
  unsigned __int64 v20; // rdi
  unsigned __int64 v21; // rbx
  char v22; // r8
  unsigned __int64 v23; // r9
  char v24; // cl
  bool v25; // zf
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  int v30; // edx
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v34; // r9
  char v35; // r11
  unsigned __int64 v36; // [rsp+28h] [rbp-40h]
  const __m128i *v37; // [rsp+78h] [rbp+10h]
  unsigned __int64 v38; // [rsp+88h] [rbp+20h]

  v3 = a3;
  v4 = a2;
  v5 = a1;
  if ( a2 )
  {
    if ( a3 >= 0x40 && x86_cpu_enable_simd )
    {
      v5 = ~(unsigned int)crc32_sse42_simd_(a2, a3 & 0xFFFFFFFFFFFFFFF0uLL, ~a1);
      v3 = v35 & 0xF;
      if ( !(_DWORD)v3 )
      {
        return v5;
      }
      v4 = (const __m128i *)((char *)v4 + v34);
    }
    v6 = ~v5;
    if ( v3 >= 0x17 )
    {
      do
      {
        if ( ((unsigned __int8)v4 & 3) == 0 )
        {
          break;
        }
        v7 = (unsigned __int8)(v6 ^ v4->m128i_i8[0]);
        v4 = (const __m128i *)((char *)v4 + 1);
        v6 = dword_14001B1A0[v7] ^ (v6 >> 8);
        --v3;
      }
      while ( v3 );
      v8 = 0;
      v9 = 0;
      v10 = 0;
      v11 = 0;
      v38 = v3 / 0x14 - 1;
      if ( v3 / 0x14 != 1 )
      {
        do
        {
          v12 = v4->m128i_i32[0] ^ v6;
          v13 = 1;
          v14 = v4->m128i_i32[1] ^ v8;
          v15 = v4->m128i_i32[2] ^ v9;
          v16 = v4[1].m128i_i32[0] ^ v11;
          v17 = v4->m128i_i32[3] ^ v10;
          v18 = v12;
          v19 = v14;
          v6 = dword_140037610[(unsigned __int8)v12];
          v20 = v15;
          v37 = (const __m128i *)((char *)v4 + 20);
          v21 = v17;
          v8 = dword_140037610[(unsigned __int8)v14];
          v36 = v16;
          v9 = dword_140037610[(unsigned __int8)v15];
          v10 = dword_140037610[(unsigned __int8)v17];
          v11 = dword_140037610[(unsigned __int8)v16];
          do
          {
            v22 = 8 * v13;
            v23 = (unsigned __int64)(unsigned int)v13 << 8;
            v24 = 8 * v13++;
            v6 ^= dword_140037610[v23 + (unsigned __int8)(v18 >> v24)];
            v8 ^= dword_140037610[v23 + (unsigned __int8)(v19 >> v22)];
            v9 ^= dword_140037610[v23 + (unsigned __int8)(v20 >> v22)];
            v10 ^= dword_140037610[v23 + (unsigned __int8)(v21 >> v22)];
            v11 ^= dword_140037610[v23 + (unsigned __int8)(v36 >> v22)];
          }
          while ( v13 < 4 );
          v25 = v38-- == 1;
          v4 = v37;
        }
        while ( !v25 );
      }
      v26 = crc_word(v4->m128i_i32[0] ^ v6);
      v27 = crc_word(v8 ^ v4->m128i_i32[1] ^ v26);
      v28 = crc_word(v9 ^ v4->m128i_i32[2] ^ v27);
      v29 = crc_word(v10 ^ v4->m128i_i32[3] ^ v28);
      v6 = crc_word(v11 ^ v4[1].m128i_i32[0] ^ v29);
      v4 = (const __m128i *)((char *)v4 + 20);
    }
    while ( v3 >= 8 )
    {
      v3 -= 8LL;
      v30 = 8;
      do
      {
        v31 = (unsigned __int8)(v6 ^ v4->m128i_i8[0]);
        v4 = (const __m128i *)((char *)v4 + 1);
        v6 = dword_14001B1A0[v31] ^ (v6 >> 8);
        --v30;
      }
      while ( v30 );
    }
    for ( ; v3; --v3 )
    {
      v32 = (unsigned __int8)(v6 ^ v4->m128i_i8[0]);
      v4 = (const __m128i *)((char *)v4 + 1);
      v6 = dword_14001B1A0[v32] ^ (v6 >> 8);
    }
    return ~v6;
  }
  return 0LL;
}

/*
 * XREFs of adler32_z
 * Callers:
 *     deflate
 *     deflateResetKeep
 *     inflate
 *     read_buf
 * Callees:
 *     adler32_simd_
 */

__int64 __fastcall adler32_z(unsigned int a1, const __m128i *a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // r10
  unsigned int v5; // r9d
  unsigned int v6; // r8d
  unsigned int v7; // ecx
  unsigned int v8; // edx
  int v9; // eax
  int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // r12d
  int v13; // r13d
  int v14; // r15d
  int v15; // ebp
  int v16; // r14d
  int v17; // edi
  int v18; // r11d
  int v19; // esi
  int v20; // ebx
  int v21; // r10d
  int v22; // r9d
  int v23; // r8d
  int v24; // edx
  int v25; // ecx
  int v26; // eax
  unsigned int v27; // r8d
  bool v28; // zf
  unsigned int v29; // r8d
  int v30; // r13d
  int v31; // r15d
  int v32; // r14d
  int v33; // edi
  unsigned int v34; // r12d
  int v35; // r11d
  int v36; // ebp
  int v37; // esi
  int v38; // ebx
  int v39; // r10d
  int v40; // r9d
  int v41; // r8d
  int v42; // edx
  int v43; // ecx
  int v44; // eax
  int v45; // eax
  int v46; // [rsp+24h] [rbp-54h]
  int v47; // [rsp+28h] [rbp-50h]
  int v48; // [rsp+28h] [rbp-50h]
  int v49; // [rsp+2Ch] [rbp-4Ch]
  int v50; // [rsp+2Ch] [rbp-4Ch]
  const __m128i *v51; // [rsp+88h] [rbp+10h]
  unsigned __int64 v52; // [rsp+90h] [rbp+18h]
  unsigned __int64 v53; // [rsp+90h] [rbp+18h]
  unsigned int v54; // [rsp+98h] [rbp+20h]

  v51 = a2;
  v3 = a3;
  if ( a2 && a3 >= 0x40 && x86_cpu_enable_ssse3 )
  {
    return adler32_simd_(a1, a2, a3);
  }
  v5 = (unsigned __int16)a1;
  v6 = HIWORD(a1);
  v54 = HIWORD(a1);
  if ( v3 == 1 )
  {
    v7 = (unsigned __int16)a1 + a2->m128i_u8[0];
    v8 = v7 - 65521;
    if ( v7 < 0xFFF1 )
    {
      v8 = v7;
    }
    v9 = v6 + v8 - 65521;
    if ( v6 + v8 < 0xFFF1 )
    {
      v9 = v6 + v8;
    }
    return v8 | (v9 << 16);
  }
  if ( !a2 )
  {
    return 1LL;
  }
  if ( v3 >= 0x10 )
  {
    if ( v3 >= 0x15B0 )
    {
      do
      {
        v46 = 347;
        v52 = v3 - 5552;
        do
        {
          v12 = v5 + a2->m128i_u8[0];
          v13 = a2->m128i_u8[5];
          v14 = a2->m128i_u8[7];
          v15 = a2->m128i_u8[1] + v12 + a2->m128i_u8[2];
          v16 = a2->m128i_u8[9];
          v17 = a2->m128i_u8[11];
          v18 = a2->m128i_u8[13];
          v49 = a2->m128i_u8[1];
          v47 = a2->m128i_u8[3];
          v19 = v47 + v15 + a2->m128i_u8[4];
          v20 = v19 + v13 + a2->m128i_u8[6];
          v21 = v14 + v20 + a2->m128i_u8[8];
          v22 = v16 + v21 + a2->m128i_u8[10];
          v23 = v17 + v22 + a2->m128i_u8[12];
          v24 = v18 + v23 + a2->m128i_u8[14];
          v25 = v51->m128i_u8[15];
          v26 = v22 + v24 + v23;
          v5 = v25 + v24;
          v27 = v49 + v47 + v13 + v14 + v16 + v17 + v18 + v25 + 2 * (v12 + v15 + v19 + v20 + v21 + v26) + v54;
          a2 = v51 + 1;
          v54 = v27;
          v28 = v46-- == 1;
          ++v51;
        }
        while ( !v28 );
        v3 = v52;
        v5 %= 0xFFF1u;
        a2 = v51;
        v29 = v27 % 0xFFF1;
        v54 = v29;
      }
      while ( v52 >= 0x15B0 );
      if ( !v52 )
      {
        return v5 | (v29 << 16);
      }
      v54 = v29;
      if ( v52 < 0x10 )
      {
        goto LABEL_32;
      }
    }
    do
    {
      v30 = a2->m128i_u8[5];
      v31 = a2->m128i_u8[7];
      v32 = a2->m128i_u8[9];
      v33 = a2->m128i_u8[11];
      v34 = v5 + a2->m128i_u8[0];
      v35 = a2->m128i_u8[13];
      v36 = a2->m128i_u8[1] + v34 + a2->m128i_u8[2];
      v48 = a2->m128i_u8[1];
      v50 = a2->m128i_u8[3];
      v53 = v3 - 16;
      v37 = v50 + v36 + a2->m128i_u8[4];
      v38 = v37 + v30 + a2->m128i_u8[6];
      v39 = v31 + v38 + a2->m128i_u8[8];
      v40 = v32 + v39 + a2->m128i_u8[10];
      v41 = v33 + v40 + a2->m128i_u8[12];
      v42 = v35 + v41 + a2->m128i_u8[14];
      v43 = v51->m128i_u8[15];
      v44 = v39 + v40 + v42 + v41;
      v3 = v53;
      v5 = v43 + v42;
      a2 = ++v51;
      v29 = v48 + v50 + v30 + v31 + v32 + v33 + v35 + v43 + 2 * (v34 + v36 + v37 + v38 + v44) + v54;
      v54 = v29;
    }
    while ( v53 >= 0x10 );
    if ( v53 )
    {
LABEL_32:
      do
      {
        v45 = a2->m128i_u8[0];
        a2 = (const __m128i *)((char *)a2 + 1);
        v5 += v45;
        v29 += v5;
        --v3;
      }
      while ( v3 );
    }
    v5 %= 0xFFF1u;
    v29 %= 0xFFF1u;
    return v5 | (v29 << 16);
  }
  for ( ; v3; --v3 )
  {
    v10 = a2->m128i_u8[0];
    a2 = (const __m128i *)((char *)a2 + 1);
    v5 += v10;
    v6 += v5;
  }
  v11 = v5 - 65521;
  if ( v5 < 0xFFF1 )
  {
    v11 = v5;
  }
  return v11 | ((v6 + 15 * (v6 / 0xFFF1)) << 16);
}

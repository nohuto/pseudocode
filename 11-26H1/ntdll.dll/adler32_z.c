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
  unsigned __int8 *v4; // r11
  unsigned int v6; // r9d
  unsigned int v7; // r8d
  unsigned int v8; // ecx
  unsigned int v9; // edx
  int v10; // eax
  int v11; // eax
  unsigned int v12; // ecx
  int v13; // r13d
  int v14; // r15d
  int v15; // r14d
  int v16; // edi
  unsigned int v17; // r12d
  int v18; // ebp
  int v19; // ebx
  int v20; // r10d
  int v21; // esi
  int v22; // r9d
  int v23; // r8d
  int v24; // r11d
  int v25; // ebx
  int v26; // r10d
  int v27; // r9d
  int v28; // r8d
  int v29; // edx
  int v30; // ecx
  int v31; // eax
  int v32; // edx
  unsigned int v33; // r8d
  bool v34; // zf
  unsigned int v35; // r8d
  int v36; // r13d
  int v37; // r15d
  int v38; // r14d
  int v39; // edi
  unsigned int v40; // r12d
  int v41; // ebp
  int v42; // ebx
  int v43; // r9d
  int v44; // esi
  int v45; // r8d
  int v46; // r10d
  int v47; // r11d
  int v48; // ebx
  int v49; // r10d
  int v50; // r9d
  int v51; // r8d
  int v52; // edx
  int v53; // ecx
  int v54; // eax
  int v55; // eax
  int v56; // ecx
  int v57; // eax
  int v58; // [rsp+24h] [rbp-44h]
  unsigned __int8 *v59; // [rsp+78h] [rbp+10h]
  unsigned __int64 v60; // [rsp+80h] [rbp+18h]
  unsigned __int64 v61; // [rsp+80h] [rbp+18h]
  unsigned int v62; // [rsp+88h] [rbp+20h]

  v59 = (unsigned __int8 *)a2;
  v3 = a3;
  v4 = (unsigned __int8 *)a2;
  if ( a2 && a3 >= 0x40 && x86_cpu_enable_ssse3 )
  {
    return adler32_simd_(a1, a2, a3);
  }
  v6 = (unsigned __int16)a1;
  v7 = HIWORD(a1);
  v62 = HIWORD(a1);
  if ( v3 == 1 )
  {
    v8 = (unsigned __int16)a1 + a2->m128i_u8[0];
    v9 = v8 - 65521;
    if ( v8 < 0xFFF1 )
    {
      v9 = v8;
    }
    v10 = v7 + v9 - 65521;
    if ( v7 + v9 < 0xFFF1 )
    {
      v10 = v7 + v9;
    }
    return v9 | (v10 << 16);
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
        v58 = 347;
        v60 = v3 - 5552;
        do
        {
          v13 = v4[5];
          v14 = v4[7];
          v15 = v4[9];
          v16 = v4[11];
          v17 = v6 + *v4;
          v18 = v17 + v4[1] + v4[2];
          v19 = v4[6];
          v20 = v4[8];
          v21 = v18 + v4[3] + v4[4];
          v22 = v4[10];
          v23 = v4[12];
          v24 = v4[13];
          v25 = v21 + v13 + v19;
          v26 = v14 + v25 + v20;
          v27 = v15 + v26 + v22;
          v28 = v16 + v27 + v23;
          v29 = v24 + v28 + v59[14];
          v30 = v59[15];
          v31 = v27 + v29 + v28;
          v6 = v30 + v29;
          v32 = v59[1] + v59[3] + v13 + v14 + v15 + v16 + v24 + v30 + 2 * (v17 + v18 + v21 + v25 + v26 + v31);
          v4 = v59 + 16;
          v33 = v32 + v62;
          v59 += 16;
          v34 = v58-- == 1;
          v62 += v32;
        }
        while ( !v34 );
        v3 = v60;
        v6 %= 0xFFF1u;
        v35 = v33 % 0xFFF1;
        v62 = v35;
      }
      while ( v60 >= 0x15B0 );
      if ( !v60 )
      {
        return v6 | (v35 << 16);
      }
      v62 = v35;
      v59 = v4;
      if ( v60 < 0x10 )
      {
        goto LABEL_32;
      }
    }
    do
    {
      v36 = v4[5];
      v37 = v4[7];
      v38 = v4[9];
      v39 = v4[11];
      v40 = v6 + *v4;
      v41 = v40 + v4[1] + v4[2];
      v42 = v4[6];
      v43 = v4[10];
      v44 = v41 + v4[3] + v4[4];
      v45 = v4[12];
      v61 = v3 - 16;
      v46 = v4[8];
      v47 = v4[13];
      v48 = v44 + v36 + v42;
      v49 = v37 + v48 + v46;
      v50 = v38 + v49 + v43;
      v51 = v39 + v50 + v45;
      v52 = v47 + v51 + v59[14];
      v53 = v59[15];
      v54 = v50 + v52 + v51;
      v6 = v53 + v52;
      v55 = v49 + v54;
      v3 = v61;
      v56 = v59[1] + v59[3] + v36 + v37 + v38 + v39 + v47 + v53 + 2 * (v40 + v41 + v44 + v48 + v55);
      v4 = v59 + 16;
      v35 = v56 + v62;
      v59 += 16;
      v62 += v56;
    }
    while ( v61 >= 0x10 );
    if ( v61 )
    {
LABEL_32:
      do
      {
        v57 = *v4++;
        v6 += v57;
        v35 += v6;
        --v3;
      }
      while ( v3 );
    }
    v6 %= 0xFFF1u;
    v35 %= 0xFFF1u;
    return v6 | (v35 << 16);
  }
  for ( ; v3; --v3 )
  {
    v11 = *v4++;
    v6 += v11;
    v7 += v6;
  }
  v12 = v6 - 65521;
  if ( v6 < 0xFFF1 )
  {
    v12 = v6;
  }
  return v12 | ((v7 + 15 * (v7 / 0xFFF1)) << 16);
}

/*
 * XREFs of XpressBuildHuffmanEncodings
 * Callers:
 *     RtlCompressBufferXpressHuffMax
 *     RtlCompressBufferXpressHuffStandard
 * Callees:
 *     memset_0
 */

unsigned __int64 __fastcall XpressBuildHuffmanEncodings(__int64 a1)
{
  unsigned __int64 *v2; // r15
  unsigned __int64 *v3; // rdi
  unsigned __int64 i; // rdx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  _QWORD *v9; // r14
  unsigned __int64 j; // rdx
  __int16 v11; // cx
  __int16 v12; // cx
  unsigned __int64 v13; // r8
  int v14; // eax
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r11
  __int64 v17; // r8
  unsigned __int64 v18; // r9
  __int64 v19; // rcx
  unsigned __int64 *v20; // rcx
  unsigned __int64 *v21; // rdx
  unsigned __int64 *v22; // r8
  unsigned __int64 *v23; // r9
  unsigned __int64 *v24; // r10
  unsigned __int64 *v25; // r11
  unsigned __int64 *v26; // rax
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // rax
  unsigned __int64 v29; // r9
  __int64 k; // r8
  __int64 v31; // rcx
  unsigned __int64 v32; // r12
  unsigned __int64 v33; // r9
  __int64 v34; // r10
  __int64 m; // rsi
  __int64 v36; // r11
  _BYTE *v37; // r8
  unsigned __int64 n; // rcx
  __int64 v39; // rdx
  __int64 v40; // rax
  unsigned __int64 v41; // r11
  unsigned __int64 *v43; // rcx
  unsigned __int64 v44; // rax
  __int64 v45; // r9
  char v46; // cl

  memset_0((void *)(a1 + 26648), 0, 0x202uLL);
  memset_0((void *)(a1 + 27162), 0, 0x202uLL);
  v2 = (unsigned __int64 *)(a1 + 2048);
  v3 = (unsigned __int64 *)(a1 + 2048);
  memset_0((void *)(a1 + 28704), 0, 0x200uLL);
  for ( i = 0LL; i < 0x200; i += 4LL )
  {
    v5 = *(unsigned int *)(a1 + 4 * i + 29216);
    if ( (_DWORD)v5 )
    {
      *v3 = v5;
      ++*(_WORD *)(a1 + 2LL * (unsigned __int8)v5 + 26650);
      ++*(_WORD *)(a1 + 2 * ((unsigned __int64)(unsigned int)v5 >> 8) + 27164);
      v3[1] = 0LL;
      v3[2] = i;
      v3 += 3;
    }
    v6 = *(unsigned int *)(a1 + 4 * i + 29220);
    if ( (_DWORD)v6 )
    {
      *v3 = v6;
      ++*(_WORD *)(a1 + 2LL * (unsigned __int8)v6 + 26650);
      ++*(_WORD *)(a1 + 27164);
      v3[1] = 0LL;
      v3[2] = i + 1;
      v3 += 3;
    }
    v7 = *(unsigned int *)(a1 + 4 * i + 29224);
    if ( (_DWORD)v7 )
    {
      *v3 = v7;
      ++*(_WORD *)(a1 + 2LL * (unsigned __int8)v7 + 26650);
      ++*(_WORD *)(a1 + 27164);
      v3[1] = 0LL;
      v3[2] = i + 2;
      v3 += 3;
    }
    v8 = *(unsigned int *)(a1 + 4 * i + 29228);
    if ( (_DWORD)v8 )
    {
      *v3 = v8;
      ++*(_WORD *)(a1 + 2LL * (unsigned __int8)v8 + 26650);
      ++*(_WORD *)(a1 + 27164);
      v3[1] = 0LL;
      v3[2] = i + 3;
      v3 += 3;
    }
  }
  memset_0((void *)(a1 + 31264), 0, 0x100uLL);
  v9 = (_QWORD *)(a1 + 2072);
  if ( (unsigned __int64)v3 <= a1 + 2072 )
  {
    if ( v3 == v2 )
    {
      return 0LL;
    }
    else
    {
      v45 = *(_QWORD *)(a1 + 2064);
      v46 = 16;
      if ( (v45 & 1) == 0 )
      {
        v46 = 1;
      }
      *(_BYTE *)((*(_QWORD *)(a1 + 2064) >> 1) + a1 + 31264) = v46;
      *(_DWORD *)(a1 + 4 * v45) = 1;
      return *v2;
    }
  }
  else
  {
    for ( j = 1LL; j < 0x100; j += 5LL )
    {
      *(_WORD *)(a1 + 2 * j + 26648) += *(_WORD *)(a1 + 2 * j + 26646);
      *(_WORD *)(a1 + 2 * j + 27162) += *(_WORD *)(a1 + 2 * j + 27160);
      *(_WORD *)(a1 + 2 * j + 27164) += *(_WORD *)(a1 + 2 * j + 27162);
      *(_WORD *)(a1 + 2 * j + 26650) += *(_WORD *)(a1 + 2 * j + 26648);
      *(_WORD *)(a1 + 2 * j + 27166) += *(_WORD *)(a1 + 2 * j + 27164);
      *(_WORD *)(a1 + 2 * j + 26652) += *(_WORD *)(a1 + 2 * j + 26650);
      v11 = *(_WORD *)(a1 + 2 * j + 26652);
      *(_WORD *)(a1 + 2 * j + 27168) += *(_WORD *)(a1 + 2 * j + 27166);
      *(_WORD *)(a1 + 2 * j + 26654) += v11;
      v12 = *(_WORD *)(a1 + 2 * j + 26654);
      *(_WORD *)(a1 + 2 * j + 27170) += *(_WORD *)(a1 + 2 * j + 27168);
      *(_WORD *)(a1 + 2 * j + 26656) += v12;
    }
    v13 = a1 + 2048;
    if ( v2 < v3 )
    {
      do
      {
        *(_WORD *)(a1 + 2LL * *(unsigned __int16 *)(a1 + 2LL * (unsigned __int8)*(_DWORD *)v13 + 26648) + 27676) = *(_WORD *)(v13 + 16);
        v14 = *(_DWORD *)v13;
        v13 += 24LL;
        ++*(_WORD *)(a1 + 2LL * (unsigned __int8)v14 + 26648);
      }
      while ( v13 < (unsigned __int64)v3 );
    }
    v15 = 0LL;
    v16 = ((__int64)v3 - a1 - 2048) / 24;
    if ( v16 )
    {
      do
      {
        v17 = *(unsigned __int16 *)(a1 + 2 * v15++ + 27676);
        v18 = *(unsigned int *)(a1 + 4 * v17 + 29216);
        v19 = *(unsigned __int16 *)(a1 + 2 * (v18 >> 8) + 27162);
        *(_WORD *)(a1 + 2 * (v18 >> 8) + 27162) = v19 + 1;
        v19 *= 3LL;
        *(_QWORD *)(a1 + 8 * v19 + 2064) = v17;
        *(_QWORD *)(a1 + 8 * v19 + 2048) = v18;
      }
      while ( v15 < v16 );
    }
    while ( 1 )
    {
      v3[1] = (unsigned __int64)v2;
      v20 = (unsigned __int64 *)(a1 + 2096);
      v3[2] = (unsigned __int64)v9;
      v21 = v3;
      v22 = v3;
      *v3 = *v2 + *v9;
      while ( v20 != v3 || v22 != v21 )
      {
        v23 = v21;
        v24 = v21;
        v25 = v21;
        v21 += 3;
        if ( v20 == v3 || v22 < v21 && *v22 < *v20 )
        {
          v26 = v22;
          v22 += 3;
        }
        else
        {
          v26 = v20;
          v20 += 3;
        }
        v23[4] = (unsigned __int64)v26;
        v27 = *v26;
        *v21 = *v26;
        if ( v20 == v3 || v22 < v21 && *v22 < *v20 )
        {
          v24[5] = (unsigned __int64)v22;
          v28 = *v22;
          v22 += 3;
        }
        else
        {
          v25[5] = (unsigned __int64)v20;
          v28 = *v20;
          v20 += 3;
        }
        *v21 = v27 + v28;
      }
      v29 = 0LL;
      for ( k = 0LL; ; --k )
      {
        while ( v21[1] )
        {
          ++v29;
          v31 = 2 * k;
          *(_QWORD *)(a1 + 8 * v31 + 26656) = v29;
          *(_QWORD *)(a1 + 8 * v31 + 26648) = v21[1];
          v21 = (unsigned __int64 *)v21[2];
          ++k;
        }
        v21[1] = v29;
        *(_BYTE *)(a1 + v21[2] + 28704) = v29;
        if ( !k )
        {
          break;
        }
        v21 = *(unsigned __int64 **)(a1 + 16 * (k - 1) + 26648);
        v29 = *(_QWORD *)(a1 + 16 * (k - 1) + 26656);
      }
      v32 = *(_QWORD *)(a1 + 2056);
      if ( v32 <= 0xF )
      {
        break;
      }
      v43 = (unsigned __int64 *)(a1 + 2048);
      if ( v2 < v3 )
      {
        do
        {
          v44 = *v43 + 1;
          v43[1] = 0LL;
          *v43 = v44 >> 1;
          v43 += 3;
        }
        while ( v43 < v3 );
      }
    }
    v33 = *(v3 - 2);
    v34 = 0LL;
    for ( m = 0LL; v33 <= v32; m += v41 )
    {
      v36 = 0LL;
      v37 = (_BYTE *)(a1 + 31264);
      for ( n = 0LL; n < 0x200; n += 2LL )
      {
        v39 = 4 * n;
        if ( *(unsigned __int8 *)(a1 + n + 28704) == v33 )
        {
          v40 = *(unsigned int *)(a1 + v39 + 29216);
          *v37 |= v33;
          v36 += v40;
          *(_WORD *)(a1 + v39 + 2) = v34++;
          *(_WORD *)(a1 + 4 * n) = v33;
        }
        if ( *(unsigned __int8 *)(a1 + n + 28705) == v33 )
        {
          v36 += *(unsigned int *)(a1 + v39 + 29220);
          *v37 |= 16 * (_BYTE)v33;
          *(_WORD *)(a1 + v39 + 6) = v34++;
          *(_WORD *)(a1 + v39 + 4) = v33;
        }
        ++v37;
      }
      v41 = v33 * v36;
      v34 *= 2LL;
      ++v33;
    }
    return m;
  }
}

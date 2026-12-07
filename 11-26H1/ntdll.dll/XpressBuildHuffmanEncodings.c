/*
 * XREFs of XpressBuildHuffmanEncodings
 * Callers:
 *     RtlCompressBufferXpressHuffMax
 *     RtlCompressBufferXpressHuffStandard
 * Callees:
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall XpressBuildHuffmanEncodings(__int64 a1)
{
  unsigned __int8 *v2; // r15
  unsigned __int8 *v3; // rdi
  unsigned __int64 i; // rdx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // r14
  unsigned __int64 j; // rdx
  __int16 v11; // cx
  __int16 v12; // cx
  unsigned __int8 *v13; // rdx
  __int64 v14; // rax
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r11
  __int64 v17; // r8
  unsigned __int64 v18; // r9
  __int64 v19; // rcx
  unsigned __int8 *v20; // rcx
  unsigned __int8 *v21; // rdx
  unsigned __int8 *v22; // r8
  unsigned __int8 *v23; // r9
  unsigned __int8 *v24; // r10
  unsigned __int8 *v25; // r11
  unsigned __int8 *v26; // rax
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // r12
  unsigned __int64 v34; // r9
  __int64 v35; // r10
  __int64 k; // rsi
  __int64 v37; // r11
  _BYTE *v38; // r8
  unsigned __int64 m; // rcx
  __int64 v40; // rdx
  __int64 v41; // rax
  unsigned __int64 v42; // r11
  unsigned __int64 *v44; // rcx
  unsigned __int64 v45; // rax
  __int64 v46; // r9
  char v47; // cl

  memset_thunk_772440563353939046((void *)(a1 + 26648), 0, 0x202uLL);
  memset_thunk_772440563353939046((void *)(a1 + 27162), 0, 0x202uLL);
  v2 = (unsigned __int8 *)(a1 + 2048);
  v3 = (unsigned __int8 *)(a1 + 2048);
  memset_thunk_772440563353939046((void *)(a1 + 28704), 0, 0x200uLL);
  for ( i = 0LL; i < 0x200; i += 4LL )
  {
    v5 = *(unsigned int *)(a1 + 4 * i + 29216);
    if ( (_DWORD)v5 )
    {
      *(_QWORD *)v3 = v5;
      ++*(_WORD *)(a1 + 2LL * (unsigned __int8)v5 + 26650);
      ++*(_WORD *)(a1 + 2 * ((unsigned __int64)(unsigned int)v5 >> 8) + 27164);
      *((_QWORD *)v3 + 1) = 0LL;
      *((_QWORD *)v3 + 2) = i;
      v3 += 24;
    }
    v6 = *(unsigned int *)(a1 + 4 * i + 29220);
    if ( (_DWORD)v6 )
    {
      *(_QWORD *)v3 = v6;
      ++*(_WORD *)(a1 + 2LL * (unsigned __int8)v6 + 26650);
      ++*(_WORD *)(a1 + 27164);
      *((_QWORD *)v3 + 1) = 0LL;
      *((_QWORD *)v3 + 2) = i + 1;
      v3 += 24;
    }
    v7 = *(unsigned int *)(a1 + 4 * i + 29224);
    if ( (_DWORD)v7 )
    {
      *(_QWORD *)v3 = v7;
      ++*(_WORD *)(a1 + 2LL * (unsigned __int8)v7 + 26650);
      ++*(_WORD *)(a1 + 27164);
      *((_QWORD *)v3 + 1) = 0LL;
      *((_QWORD *)v3 + 2) = i + 2;
      v3 += 24;
    }
    v8 = *(unsigned int *)(a1 + 4 * i + 29228);
    if ( (_DWORD)v8 )
    {
      *(_QWORD *)v3 = v8;
      ++*(_WORD *)(a1 + 2LL * (unsigned __int8)v8 + 26650);
      ++*(_WORD *)(a1 + 27164);
      *((_QWORD *)v3 + 1) = 0LL;
      *((_QWORD *)v3 + 2) = i + 3;
      v3 += 24;
    }
  }
  memset_thunk_772440563353939046((void *)(a1 + 31264), 0, 0x100uLL);
  v9 = (_QWORD *)(a1 + 2072);
  if ( (unsigned __int64)v3 <= a1 + 2072 )
  {
    if ( v3 == v2 )
    {
      return 0LL;
    }
    v46 = *(_QWORD *)(a1 + 2064);
    v47 = 16;
    if ( (v46 & 1) == 0 )
    {
      v47 = 1;
    }
    *(_BYTE *)((*(_QWORD *)(a1 + 2064) >> 1) + a1 + 31264) = v47;
    *(_DWORD *)(a1 + 4 * v46) = 1;
    return *(_QWORD *)v2;
  }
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
  v13 = (unsigned __int8 *)(a1 + 2048);
  if ( v2 < v3 )
  {
    do
    {
      *(_WORD *)(a1 + 2LL * *(unsigned __int16 *)(a1 + 2LL * *v13 + 26648) + 27676) = *((_WORD *)v13 + 8);
      v14 = *v13;
      v13 += 24;
      ++*(_WORD *)(a1 + 2 * v14 + 26648);
    }
    while ( v13 < v3 );
  }
  v15 = 0LL;
  v16 = (__int64)&v3[-a1 - 2048] / 24;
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
  while ( 2 )
  {
    *((_QWORD *)v3 + 1) = v2;
    v20 = (unsigned __int8 *)(a1 + 2096);
    *((_QWORD *)v3 + 2) = v9;
    v21 = v3;
    v22 = v3;
    *(_QWORD *)v3 = *(_QWORD *)v2 + *v9;
    while ( v20 != v3 || v22 != v21 )
    {
      v23 = v21;
      v24 = v21;
      v25 = v21;
      v21 += 24;
      if ( v20 == v3 || v22 < v21 && *(_QWORD *)v22 < *(_QWORD *)v20 )
      {
        v26 = v22;
        v22 += 24;
      }
      else
      {
        v26 = v20;
        v20 += 24;
      }
      *((_QWORD *)v23 + 4) = v26;
      v27 = *(_QWORD *)v26;
      *(_QWORD *)v21 = *(_QWORD *)v26;
      if ( v20 == v3 || v22 < v21 && *(_QWORD *)v22 < *(_QWORD *)v20 )
      {
        *((_QWORD *)v24 + 5) = v22;
        v28 = *(_QWORD *)v22;
        v22 += 24;
      }
      else
      {
        *((_QWORD *)v25 + 5) = v20;
        v28 = *(_QWORD *)v20;
        v20 += 24;
      }
      *(_QWORD *)v21 = v27 + v28;
    }
    v29 = 0LL;
    v30 = 0LL;
    while ( *((_QWORD *)v21 + 1) )
    {
      ++v29;
      v32 = 2 * v30;
      *(_QWORD *)(a1 + 8 * v32 + 26656) = v29;
      *(_QWORD *)(a1 + 8 * v32 + 26648) = *((_QWORD *)v21 + 1);
      v31 = 1LL;
      v21 = (unsigned __int8 *)*((_QWORD *)v21 + 2);
LABEL_36:
      v30 += v31;
    }
    *((_QWORD *)v21 + 1) = v29;
    *(_BYTE *)(a1 + *((_QWORD *)v21 + 2) + 28704) = v29;
    if ( v30 )
    {
      v21 = *(unsigned __int8 **)(a1 + 16 * (v30 - 1) + 26648);
      v29 = *(_QWORD *)(a1 + 16 * (v30 - 1) + 26656);
      v31 = -1LL;
      goto LABEL_36;
    }
    v33 = *(_QWORD *)(a1 + 2056);
    if ( v33 > 0xF )
    {
      v44 = (unsigned __int64 *)(a1 + 2048);
      if ( v2 < v3 )
      {
        do
        {
          v45 = *v44 + 1;
          v44[1] = 0LL;
          *v44 = v45 >> 1;
          v44 += 3;
        }
        while ( v44 < (unsigned __int64 *)v3 );
      }
      continue;
    }
    break;
  }
  v34 = *((_QWORD *)v3 - 2);
  v35 = 0LL;
  for ( k = 0LL; v34 <= v33; k += v42 )
  {
    v37 = 0LL;
    v38 = (_BYTE *)(a1 + 31264);
    for ( m = 0LL; m < 0x200; m += 2LL )
    {
      v40 = 4 * m;
      if ( *(unsigned __int8 *)(a1 + m + 28704) == v34 )
      {
        v41 = *(unsigned int *)(a1 + v40 + 29216);
        *v38 |= v34;
        v37 += v41;
        *(_WORD *)(a1 + v40 + 2) = v35++;
        *(_WORD *)(a1 + 4 * m) = v34;
      }
      if ( *(unsigned __int8 *)(a1 + m + 28705) == v34 )
      {
        v37 += *(unsigned int *)(a1 + v40 + 29220);
        *v38 |= 16 * (_BYTE)v34;
        *(_WORD *)(a1 + v40 + 6) = v35++;
        *(_WORD *)(a1 + v40 + 4) = v34;
      }
      ++v38;
    }
    v42 = v34 * v37;
    v35 *= 2LL;
    ++v34;
  }
  return k;
}

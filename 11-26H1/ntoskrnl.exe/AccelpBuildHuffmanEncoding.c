/*
 * XREFs of AccelpBuildHuffmanEncoding
 * Callers:
 *     AccelCompressBuffer
 * Callees:
 *     memset_0
 *     qsort
 */

__int64 __fastcall AccelpBuildHuffmanEncoding(__int64 a1)
{
  unsigned __int64 *v1; // rbx
  size_t v2; // rsi
  unsigned __int64 *v3; // rdi
  unsigned __int64 i; // rcx
  unsigned __int64 v5; // rax
  _QWORD *v7; // rsi
  unsigned __int64 *v8; // r8
  unsigned __int64 *v9; // rdx
  unsigned __int64 *v10; // rcx
  unsigned __int64 *v11; // r9
  unsigned __int64 *v12; // r10
  unsigned __int64 *v13; // r11
  unsigned __int64 *v14; // rax
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rcx
  unsigned __int64 v21; // r10
  unsigned __int64 *j; // rcx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // rdx
  __int64 k; // r9
  unsigned __int64 m; // r8

  v1 = *(unsigned __int64 **)(a1 + 72);
  v2 = 0LL;
  v3 = v1;
  memset_0(v1 + 1865, 0, 0x100uLL);
  for ( i = 0LL; i < 0x100; ++i )
  {
    v5 = *((unsigned int *)v1 + i + 3410);
    if ( (_DWORD)v5 )
    {
      *v3 = v5;
      v3[1] = 0LL;
      v3[2] = i;
      v3 += 3;
      ++v2;
    }
  }
  if ( !v2 )
  {
    return 3221225485LL;
  }
  if ( v2 == 1 )
  {
    *((_DWORD *)v1 + v1[2] + 3154) = *((_DWORD *)v1 + v1[2] + 3154) & 0xFFF80000 | 0x8000;
    return 0LL;
  }
  qsort(v1, v2, 0x18uLL, AccelpCodeSort);
  v7 = v1 + 3;
  while ( 2 )
  {
    v3[1] = (unsigned __int64)v1;
    v8 = v1 + 6;
    v3[2] = (unsigned __int64)v7;
    v9 = v3;
    v10 = v3;
    *v3 = *v1 + *v7;
    while ( v8 != v3 || v10 != v9 )
    {
      v11 = v9;
      v12 = v9;
      v13 = v9;
      v9 += 3;
      if ( v8 == v3 || v10 < v9 && *v10 < *v8 )
      {
        v14 = v10;
        v10 += 3;
      }
      else
      {
        v14 = v8;
        v8 += 3;
      }
      v11[4] = (unsigned __int64)v14;
      v15 = *v14;
      *v9 = *v14;
      if ( v8 == v3 || v10 < v9 && *v10 < *v8 )
      {
        v12[5] = (unsigned __int64)v10;
        v16 = *v10;
        v10 += 3;
      }
      else
      {
        v13[5] = (unsigned __int64)v8;
        v16 = *v8;
        v8 += 3;
      }
      *v9 = v15 + v16;
    }
    v17 = 0LL;
    v18 = 0LL;
    while ( v9[1] )
    {
      ++v17;
      v20 = 2 * v18;
      v1[v20 + 1540] = v17;
      v1[v20 + 1539] = v9[1];
      v19 = 1LL;
      v9 = (unsigned __int64 *)v9[2];
LABEL_29:
      v18 += v19;
    }
    v9[1] = v17;
    *((_BYTE *)v1 + v9[2] + 14920) = v17;
    if ( v18 )
    {
      v9 = (unsigned __int64 *)v1[2 * v18 + 1537];
      v17 = v1[2 * v18 + 1538];
      v19 = -1LL;
      goto LABEL_29;
    }
    v21 = v1[1];
    if ( v21 > 0xF )
    {
      for ( j = v1; j < v3; j += 3 )
      {
        v23 = *j + 1;
        j[1] = 0LL;
        *j = v23 >> 1;
      }
      continue;
    }
    break;
  }
  v24 = *(v3 - 2);
  for ( k = 0LL; v24 <= v21; ++v24 )
  {
    for ( m = 0LL; m < 0x100; ++m )
    {
      if ( *((unsigned __int8 *)v1 + m + 14920) == v24 )
      {
        *((_DWORD *)v1 + m + 3154) ^= (*((_DWORD *)v1 + m + 3154) ^ ((unsigned __int16)v24 << 15)) & 0x78000 ^ (*((_WORD *)v1 + 2 * m + 6308) ^ (*((_WORD *)v1 + 2 * m + 6308) ^ (unsigned __int16)((_WORD)v24 << 15)) & 0x8000 ^ (unsigned __int16)k++) & 0x7FFF;
      }
    }
    k *= 2LL;
  }
  return 0LL;
}

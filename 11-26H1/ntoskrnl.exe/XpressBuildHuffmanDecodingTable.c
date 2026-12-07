/*
 * XREFs of XpressBuildHuffmanDecodingTable
 * Callers:
 *     RtlDecompressBufferXpressHuff
 *     RtlDecompressBufferXpressHuffProgress
 * Callees:
 *     <none>
 */

__int64 __fastcall XpressBuildHuffmanDecodingTable(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rcx
  __int16 v6; // r8
  unsigned __int64 v7; // rcx
  __int64 v8; // rdx
  __int16 v9; // ax
  __int16 v10; // cx
  unsigned __int64 i; // r9
  bool j; // zf
  __int64 v13; // r8
  unsigned __int16 v14; // ax
  __int16 v15; // r10
  unsigned __int64 v16; // r8
  bool k; // zf
  int v18; // r9d
  __int64 v19; // rbx
  __int64 v20; // r11
  __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  __int64 v23; // rax
  unsigned __int64 m; // rax
  _WORD *v26; // rdi
  __int64 n; // rcx

  *(_DWORD *)(a1 + 1024) = 33554944;
  *(_DWORD *)(a1 + 1028) = 33554944;
  *(_DWORD *)(a1 + 1032) = 33554944;
  *(_DWORD *)(a1 + 1036) = 33554944;
  v4 = 0LL;
  *(_DWORD *)(a1 + 1040) = 33554944;
  *(_DWORD *)(a1 + 1044) = 33554944;
  *(_DWORD *)(a1 + 1048) = 33554944;
  *(_DWORD *)(a1 + 1052) = 33554944;
  do
  {
    v5 = *(_BYTE *)(v4 + a2) & 0xF;
    v6 = 2 * v4;
    if ( (*(_BYTE *)(v4 + a2) & 0xF) != 0 )
    {
      *(_WORD *)(a1 + 4 * v4) = *(_WORD *)(a1 + 2 * v5 + 1024);
      *(_WORD *)(a1 + 2 * v5 + 1024) = v6;
    }
    if ( *(_BYTE *)(v4 + a2) >= 0x10u )
    {
      v7 = (unsigned __int64)*(unsigned __int8 *)(v4 + a2) >> 4;
      *(_WORD *)(a1 + 4 * v4 + 2) = *(_WORD *)(a1 + 2 * v7 + 1024);
      *(_WORD *)(a1 + 2 * v7 + 1024) = v6 | 1;
    }
    ++v4;
  }
  while ( v4 < 0x100 );
  v8 = 1024LL;
  v9 = -1024;
  v10 = -1023;
  for ( i = 15LL; i > 0xA; --i )
  {
    for ( j = v10 == v9; v10 < v9; j = v10 == v9 )
    {
      *(_WORD *)(a1 + 2 * v8-- + 3104) = v10;
      v10 += 2;
    }
    if ( j )
    {
      return 3221226050LL;
    }
    v13 = *(unsigned __int16 *)(a1 + 2 * i + 1024);
    v10 = v9 + 1;
    if ( (_WORD)v13 != 512 )
    {
      do
      {
        *(_WORD *)(a1 + 2 * v8-- + 3104) = i + 16 * v13;
        v14 = *(_WORD *)(a1 + 2 * v13);
        v13 = v14;
      }
      while ( v14 != 512 );
    }
    v9 = -(__int16)v8;
  }
  v15 = 0;
  v16 = 1023LL;
  for ( k = v10 == v9; v10 < v9; k = v10 == v9 )
  {
    *(_WORD *)(a1 + 2 * v16-- + 1056) = v10;
    v10 += 2;
  }
  if ( k )
  {
    return 3221226050LL;
  }
  v18 = 0;
  v19 = 10LL;
LABEL_19:
  if ( v19 )
  {
    v20 = *(unsigned __int16 *)(a1 + 2 * v19 + 1024);
    v21 = 10 - v19;
    while ( 1 )
    {
      if ( v20 == 512 )
      {
        v16 >>= 1;
        --v19;
        goto LABEL_19;
      }
      if ( v18 || (v16 + 1) << v21 > 0x400 )
      {
        return 3221226050LL;
      }
      v15 = v19 + 16 * v20;
      v22 = v16 << v21;
      if ( v19 == 9 )
      {
        break;
      }
      if ( v19 == 8 )
      {
        v23 = 2 * v22;
        *(_WORD *)(v23 + a1 + 1062) = v15;
        *(_WORD *)(v23 + a1 + 1060) = v15;
LABEL_28:
        *(_WORD *)(v23 + a1 + 1058) = v15;
        goto LABEL_29;
      }
      switch ( v21 )
      {
        case 0LL:
          break;
        default:
          __fastfail(0x25u);
      }
LABEL_29:
      *(_WORD *)(a1 + 2 * v22 + 1056) = v15;
      v20 = *(unsigned __int16 *)(a1 + 2 * v20);
      if ( !v16 )
      {
        v18 = 1;
      }
      --v16;
    }
    v23 = 2 * v22;
    goto LABEL_28;
  }
  if ( v18 )
  {
    return 0LL;
  }
  for ( m = 2LL; m <= 0xF; ++m )
  {
    if ( *(_WORD *)(a1 + 2 * m + 1024) != 512 )
    {
      return 3221226050LL;
    }
  }
  if ( *(_WORD *)(a1 + 1026) == 512 )
  {
    return 3221226050LL;
  }
  v26 = (_WORD *)(a1 + 1056);
  for ( n = 512LL; n; --n )
  {
    *v26++ = v15;
  }
  return 0LL;
}

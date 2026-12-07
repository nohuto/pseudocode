/*
 * XREFs of _tr_flush_block
 * Callers:
 *     deflate_fast
 *     deflate_huff
 *     deflate_rle
 *     deflate_slow
 * Callees:
 *     _tr_stored_block
 *     bi_windup
 *     build_tree
 *     compress_block
 *     init_block
 *     scan_tree
 *     send_all_trees
 */

void __fastcall tr_flush_block(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v8; // r8
  unsigned int v9; // edx
  int i; // ecx
  int v11; // eax
  int j; // ecx
  _WORD *v13; // rcx
  int *v14; // rcx
  int k; // r9d
  int v16; // edx
  unsigned int v17; // ecx
  int v18; // eax
  unsigned int v19; // edx
  int v20; // eax
  bool v21; // zf
  __int16 v22; // r10
  char v23; // cl
  __int64 v24; // rcx
  __int16 v25; // r8
  __int64 *v26; // rdx
  __int64 *v27; // r8
  __int64 v28; // rcx
  int v29; // edx
  __int16 v30; // r8
  int v31; // eax
  __int64 v32; // rcx

  if ( *(int *)(a1 + 252) <= 0 )
  {
    k = 0;
    v17 = a3 + 5;
LABEL_25:
    v19 = v17;
    goto LABEL_26;
  }
  v8 = *(_QWORD *)a1;
  if ( *(_DWORD *)(*(_QWORD *)a1 + 72LL) == 2 )
  {
    v9 = -201342849;
    for ( i = 0; i <= 31; ++i )
    {
      if ( (v9 & 1) != 0 && *(_WORD *)(a1 + 4LL * i + 268) )
      {
        goto LABEL_8;
      }
      v9 >>= 1;
    }
    if ( !*(_WORD *)(a1 + 304) && !*(_WORD *)(a1 + 308) && !*(_WORD *)(a1 + 320) )
    {
      for ( j = 32; j < 256; ++j )
      {
        if ( *(_WORD *)(a1 + 4LL * j + 268) )
        {
          goto LABEL_16;
        }
      }
LABEL_8:
      v11 = 0;
      goto LABEL_17;
    }
LABEL_16:
    v11 = 1;
LABEL_17:
    *(_DWORD *)(v8 + 72) = v11;
  }
  build_tree((int *)a1, a1 + 2960);
  build_tree((int *)a1, a1 + 2984);
  scan_tree((_WORD *)a1, a1 + 268, *(_DWORD *)(a1 + 2968));
  scan_tree(v13, a1 + 2560, *(_DWORD *)(a1 + 2992));
  build_tree(v14, a1 + 3008);
  for ( k = 18; k >= 3; --k )
  {
    if ( *(_WORD *)(a1 + 4LL * *((unsigned __int8 *)qword_140039B90 + (unsigned int)k) + 2806) )
    {
      break;
    }
  }
  v16 = 3 * k + *(_DWORD *)(a1 + 5964);
  v17 = (unsigned int)(*(_DWORD *)(a1 + 5968) + 10) >> 3;
  v18 = v16 + 17;
  v19 = (unsigned int)(v16 + 27) >> 3;
  *(_DWORD *)(a1 + 5964) = v18;
  if ( v17 <= v19 || *(_DWORD *)(a1 + 256) == 4 )
  {
    goto LABEL_25;
  }
LABEL_26:
  if ( a3 + 4 <= v19 && a2 )
  {
    tr_stored_block(a1, a2, a3, a4);
  }
  else
  {
    v20 = *(_DWORD *)(a1 + 5984);
    v21 = v17 == v19;
    v22 = *(_WORD *)(a1 + 5980);
    v23 = v20;
    if ( v21 )
    {
      if ( v20 <= 13 )
      {
        v25 = v22 | (((_WORD)a4 + 2) << v20);
        *(_DWORD *)(a1 + 5984) = v20 + 3;
      }
      else
      {
        v24 = *(_QWORD *)(a1 + 16);
        *(_WORD *)(a1 + 5980) = v22 | (((_WORD)a4 + 2) << v20);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v24) = *(_BYTE *)(a1 + 5980);
        *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
        LODWORD(v24) = *(_DWORD *)(a1 + 5984);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5984) = v24 - 13;
        v25 = (unsigned __int16)(a4 + 2) >> (16 - v24);
      }
      *(_WORD *)(a1 + 5980) = v25;
      v26 = qword_140039710;
      v27 = qword_140039440;
    }
    else
    {
      if ( v20 <= 13 )
      {
        v31 = v20 + 3;
        v30 = v22 | (((_WORD)a4 + 4) << v23);
      }
      else
      {
        v28 = *(_QWORD *)(a1 + 16);
        *(_WORD *)(a1 + 5980) = v22 | (((_WORD)a4 + 4) << v20);
        *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + v28) = *(_BYTE *)(a1 + 5980);
        *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
        v29 = *(_DWORD *)(a1 + 5984);
        ++*(_DWORD *)(a1 + 40);
        v30 = (unsigned __int16)(a4 + 4) >> (16 - v29);
        v31 = v29 - 13;
      }
      *(_DWORD *)(a1 + 5984) = v31;
      *(_WORD *)(a1 + 5980) = v30;
      send_all_trees(a1, *(_DWORD *)(a1 + 2968) + 1, *(_DWORD *)(a1 + 2992) + 1, k + 1);
      v27 = (__int64 *)(a1 + 2560);
      v26 = (__int64 *)(a1 + 268);
    }
    compress_block(a1, (__int64)v26, (__int64)v27);
  }
  init_block(a1);
  if ( a4 )
  {
    bi_windup(v32);
  }
}

/*
 * XREFs of _tr_flush_block @ 0x1800C4DD0
 * Callers:
 *     deflate_stored @ 0x1800C33C0 (deflate_stored.c)
 *     deflate_fast @ 0x1800C3570 (deflate_fast.c)
 *     deflate_slow @ 0x1800C3920 (deflate_slow.c)
 * Callees:
 *     init_block @ 0x1800C3DB4 (init_block.c)
 *     build_tree @ 0x1800C40F8 (build_tree.c)
 *     scan_tree @ 0x1800C43A8 (scan_tree.c)
 *     send_all_trees @ 0x1800C4A1C (send_all_trees.c)
 *     _tr_stored_block @ 0x1800C4CA8 (_tr_stored_block.c)
 *     compress_block @ 0x1800C50BC (compress_block.c)
 *     bi_windup @ 0x1800C5518 (bi_windup.c)
 */

_WORD *__fastcall tr_flush_block(__int64 a1, char *a2, int a3, int a4)
{
  int v8; // r10d
  unsigned int v9; // ecx
  unsigned __int16 *v10; // r8
  unsigned int v11; // edx
  __int64 v12; // r9
  int v13; // eax
  unsigned __int16 *v14; // r8
  __int64 v15; // r9
  int v16; // eax
  unsigned __int16 *v17; // r8
  __int64 v18; // r9
  int v19; // eax
  _WORD *v20; // rcx
  int *v21; // rcx
  __int64 i; // rcx
  unsigned int v23; // ecx
  unsigned int v24; // ecx
  unsigned int v25; // edx
  bool v26; // zf
  int v27; // ecx
  __int64 v28; // rdx
  char v29; // cl
  void *v30; // r8
  void *v31; // rdx
  __int64 v32; // rdx
  char v33; // cl
  _WORD *result; // rax
  __int64 v35; // rcx

  v8 = 0;
  if ( *(int *)(a1 + 164) <= 0 )
  {
    v24 = a3 + 5;
LABEL_16:
    v25 = v24;
    goto LABEL_17;
  }
  if ( *(_BYTE *)(a1 + 48) == 2 )
  {
    v9 = 0;
    v10 = (unsigned __int16 *)(a1 + 180);
    v11 = 0;
    v12 = 7LL;
    do
    {
      v13 = *v10;
      v10 += 2;
      v11 += v13;
      --v12;
    }
    while ( v12 );
    v14 = (unsigned __int16 *)(a1 + 208);
    v15 = 121LL;
    do
    {
      v16 = *v14;
      v14 += 2;
      v9 += v16;
      --v15;
    }
    while ( v15 );
    v17 = (unsigned __int16 *)(a1 + 692);
    v18 = 128LL;
    do
    {
      v19 = *v17;
      v17 += 2;
      v11 += v19;
      --v18;
    }
    while ( v18 );
    *(_BYTE *)(a1 + 48) = v11 <= v9 >> 2;
  }
  build_tree((int *)a1, a1 + 2872);
  build_tree((int *)a1, a1 + 2896);
  scan_tree((_WORD *)a1, a1 + 180, *(_DWORD *)(a1 + 2880));
  scan_tree(v20, a1 + 2472, *(_DWORD *)(a1 + 2904));
  build_tree(v21, a1 + 2920);
  v8 = 18;
  for ( i = 18LL; i >= 3; --i )
  {
    if ( *(_WORD *)(a1 + 4LL * byte_1801053D0[i] + 2718) )
      break;
    --v8;
  }
  v23 = *(_DWORD *)(a1 + 5884) + 10;
  *(_DWORD *)(a1 + 5880) += v8 + 2 * v8 + 17;
  v24 = v23 >> 3;
  v25 = (unsigned int)(*(_DWORD *)(a1 + 5880) + 10) >> 3;
  if ( v24 <= v25 )
    goto LABEL_16;
LABEL_17:
  if ( a3 + 4 <= v25 && a2 )
  {
    tr_stored_block(a1, a2, a3, a4);
  }
  else
  {
    v26 = v24 == v25;
    v27 = *(_DWORD *)(a1 + 5900);
    if ( v26 )
    {
      if ( v27 <= 13 )
      {
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 2) << v27;
        *(_DWORD *)(a1 + 5900) = v27 + 3;
      }
      else
      {
        v28 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 2) << v27;
        *(_BYTE *)(v28 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v29 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 13;
        *(_WORD *)(a1 + 5896) = (unsigned __int16)(a4 + 2) >> v29;
      }
      v30 = &unk_180104CA0;
      v31 = &unk_180104D40;
    }
    else
    {
      if ( v27 <= 13 )
      {
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 4) << v27;
        *(_DWORD *)(a1 + 5900) = v27 + 3;
      }
      else
      {
        v32 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= ((_WORD)a4 + 4) << v27;
        *(_BYTE *)(v32 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v33 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 13;
        *(_WORD *)(a1 + 5896) = (unsigned __int16)(a4 + 4) >> v33;
      }
      send_all_trees(a1, *(_DWORD *)(a1 + 2880) + 1, *(_DWORD *)(a1 + 2904) + 1, v8 + 1);
      v30 = (void *)(a1 + 2472);
      v31 = (void *)(a1 + 180);
    }
    compress_block(a1, v31, v30);
  }
  result = init_block(a1);
  if ( a4 )
    return (_WORD *)bi_windup(v35);
  return result;
}

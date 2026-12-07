/*
 * XREFs of send_all_trees
 * Callers:
 *     _tr_flush_block
 * Callees:
 *     send_tree
 */

__int64 __fastcall send_all_trees(__int64 a1, int a2, int a3, int a4)
{
  int v5; // ecx
  int v9; // eax
  __int16 v10; // r10
  int v11; // r8d
  int v12; // edx
  __int16 v13; // ax
  int v14; // eax
  __int16 v15; // r9
  __int16 v16; // ax
  __int64 v17; // rdx
  __int64 v18; // rcx
  int v19; // eax
  __int16 v20; // r8
  int v21; // edx
  __int64 v22; // r9
  __int16 v23; // r10
  __int64 v24; // rax
  char v25; // cl
  unsigned __int16 v26; // r8
  __int64 v27; // rdx
  __int16 v28; // ax
  __int64 v29; // rcx
  __int16 v30; // ax
  int v31; // eax

  v5 = *(_DWORD *)(a1 + 5984);
  *(_WORD *)(a1 + 5980) |= ((_WORD)a2 - 257) << v5;
  if ( v5 <= 11 )
  {
    v11 = v5 + 5;
    v10 = *(_WORD *)(a1 + 5980);
    v12 = v5 + 10;
  }
  else
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_WORD *)(a1 + 5980);
    *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
    v9 = *(_DWORD *)(a1 + 5984);
    ++*(_DWORD *)(a1 + 40);
    v10 = (unsigned __int16)(a2 - 257) >> (16 - v9);
    v11 = v9 - 11;
    v12 = v9 - 6;
  }
  *(_DWORD *)(a1 + 5984) = v11;
  v13 = v10 | (((_WORD)a3 - 1) << v11);
  *(_WORD *)(a1 + 5980) = v13;
  if ( v11 <= 11 )
  {
    v15 = v10 | (((_WORD)a3 - 1) << v11);
  }
  else
  {
    *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v13;
    *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
    v14 = *(_DWORD *)(a1 + 5984);
    ++*(_DWORD *)(a1 + 40);
    v15 = (unsigned __int16)(a3 - 1) >> (16 - v14);
    v12 = v14 - 11;
  }
  *(_DWORD *)(a1 + 5984) = v12;
  v16 = v15 | (((_WORD)a4 - 4) << v12);
  if ( v12 <= 12 )
  {
    v21 = v12 + 4;
    v20 = v16;
  }
  else
  {
    v17 = *(unsigned int *)(a1 + 40);
    v18 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5980) = v16;
    *(_BYTE *)(v17 + v18) = v16;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
    v19 = *(_DWORD *)(a1 + 5984);
    ++*(_DWORD *)(a1 + 40);
    v20 = (unsigned __int16)(a4 - 4) >> (16 - v19);
    v21 = v19 - 12;
  }
  *(_DWORD *)(a1 + 5984) = v21;
  *(_WORD *)(a1 + 5980) = v20;
  if ( a4 > 0 )
  {
    v22 = 0LL;
    v23 = v20;
    do
    {
      v24 = *((unsigned __int8 *)qword_140039B90 + v22);
      v25 = v21;
      if ( v21 <= 13 )
      {
        v20 |= *(_WORD *)(a1 + 4 * v24 + 2806) << v21;
        v21 += 3;
      }
      else
      {
        v26 = *(_WORD *)(a1 + 4 * v24 + 2806);
        v27 = *(unsigned int *)(a1 + 40);
        v28 = v26 << v25;
        v29 = *(_QWORD *)(a1 + 16);
        v30 = v23 | v28;
        *(_WORD *)(a1 + 5980) = v30;
        *(_BYTE *)(v27 + v29) = v30;
        *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
        v31 = *(_DWORD *)(a1 + 5984);
        ++*(_DWORD *)(a1 + 40);
        v20 = v26 >> (16 - v31);
        v21 = v31 - 13;
      }
      v22 = (unsigned int)(v22 + 1);
      *(_DWORD *)(a1 + 5984) = v21;
      *(_WORD *)(a1 + 5980) = v20;
      v23 = v20;
    }
    while ( (int)v22 < a4 );
  }
  send_tree(a1, a1 + 268, a2 - 1);
  return send_tree(a1, a1 + 2560, a3 - 1);
}

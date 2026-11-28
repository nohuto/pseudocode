/*
 * XREFs of send_all_trees @ 0x1800C4A1C
 * Callers:
 *     _tr_flush_block @ 0x1800C4DD0 (_tr_flush_block.c)
 * Callees:
 *     send_tree @ 0x1800C449C (send_tree.c)
 */

__int64 __fastcall send_all_trees(__int64 a1, int a2, int a3, int a4)
{
  __int64 v5; // r11
  int v6; // ecx
  unsigned __int16 v9; // r10
  __int64 v10; // rdx
  char v11; // cl
  int v12; // ecx
  __int64 v13; // rdx
  unsigned __int16 v14; // r8
  char v15; // cl
  int v16; // ecx
  __int64 v17; // rdx
  char v18; // cl
  unsigned __int8 *v19; // r9
  __int64 v20; // r10
  int v21; // ecx
  __int64 v22; // rax
  unsigned __int16 v23; // r8
  __int64 v24; // rdx
  char v25; // cl

  v5 = (unsigned int)a4;
  v6 = *(_DWORD *)(a1 + 5900);
  if ( v6 <= 11 )
  {
    *(_WORD *)(a1 + 5896) |= ((_WORD)a2 - 257) << v6;
    *(_DWORD *)(a1 + 5900) = v6 + 5;
  }
  else
  {
    v9 = a2 - 257;
    v10 = *(int *)(a1 + 40);
    *(_WORD *)(a1 + 5896) |= v9 << v6;
    *(_BYTE *)(v10 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v11 = 16 - *(_BYTE *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 11;
    *(_WORD *)(a1 + 5896) = v9 >> v11;
  }
  v12 = *(_DWORD *)(a1 + 5900);
  if ( v12 <= 11 )
  {
    *(_WORD *)(a1 + 5896) |= ((_WORD)a3 - 1) << v12;
    *(_DWORD *)(a1 + 5900) = v12 + 5;
  }
  else
  {
    v13 = *(int *)(a1 + 40);
    v14 = a3 - 1;
    *(_WORD *)(a1 + 5896) |= v14 << v12;
    *(_BYTE *)(v13 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v15 = 16 - *(_BYTE *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 11;
    *(_WORD *)(a1 + 5896) = v14 >> v15;
  }
  v16 = *(_DWORD *)(a1 + 5900);
  if ( v16 <= 12 )
  {
    *(_WORD *)(a1 + 5896) |= ((_WORD)a4 - 4) << v16;
    *(_DWORD *)(a1 + 5900) = v16 + 4;
  }
  else
  {
    v17 = *(int *)(a1 + 40);
    *(_WORD *)(a1 + 5896) |= ((_WORD)a4 - 4) << v16;
    *(_BYTE *)(v17 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v18 = 16 - *(_BYTE *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) -= 12;
    *(_WORD *)(a1 + 5896) = (unsigned __int16)(a4 - 4) >> v18;
  }
  if ( a4 > 0 )
  {
    v19 = (unsigned __int8 *)&unk_1801053D0;
    v20 = v5;
    do
    {
      v21 = *(_DWORD *)(a1 + 5900);
      v22 = *v19;
      if ( v21 <= 13 )
      {
        *(_WORD *)(a1 + 5896) |= *(_WORD *)(a1 + 4 * v22 + 2718) << v21;
        *(_DWORD *)(a1 + 5900) = v21 + 3;
      }
      else
      {
        v23 = *(_WORD *)(a1 + 4 * v22 + 2718);
        v24 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= v23 << v21;
        *(_BYTE *)(v24 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v25 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) -= 13;
        *(_WORD *)(a1 + 5896) = v23 >> v25;
      }
      ++v19;
      --v20;
    }
    while ( v20 );
  }
  send_tree(a1, a1 + 180, a2 - 1);
  return send_tree(a1, a1 + 2472, a3 - 1);
}

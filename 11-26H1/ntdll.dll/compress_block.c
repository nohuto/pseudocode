/*
 * XREFs of compress_block
 * Callers:
 *     _tr_flush_block
 * Callees:
 *     <none>
 */

__int64 __fastcall compress_block(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rdx
  int v8; // ecx
  int v9; // edi
  __int64 v10; // rbx
  int v11; // edi
  int v12; // ecx
  unsigned __int16 v13; // r10
  int v14; // r8d
  int v15; // eax
  int v16; // edx
  __int64 v17; // rbp
  unsigned __int16 v18; // r8
  int v19; // esi
  __int16 v20; // r10
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  int v24; // edx
  __int16 v25; // r8
  int v26; // esi
  unsigned __int16 v27; // r10
  __int16 v28; // bx
  int v29; // eax
  __int16 v30; // r10
  unsigned int v31; // r8d
  __int64 v32; // rax
  __int64 v33; // rsi
  unsigned __int16 v34; // bx
  int v35; // ebp
  __int16 v36; // di
  __int64 v37; // rdx
  __int64 v38; // rcx
  int v39; // eax
  __int16 v40; // bx
  int v41; // r10d
  unsigned int v42; // r8d
  int v43; // eax
  unsigned __int16 v44; // r10
  int v45; // ebx
  __int16 v46; // r8
  __int64 result; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  int v50; // edx
  __int16 v51; // r10

  if ( *(_DWORD *)(a1 + 5956) )
  {
    v6 = 0LL;
    while ( 1 )
    {
      v7 = *(_QWORD *)(a1 + 5944);
      v8 = *(unsigned __int8 *)(v6 + v7);
      v9 = *(unsigned __int8 *)((unsigned int)(v6 + 1) + v7);
      v10 = *(unsigned __int8 *)(v7 + (unsigned int)(v6 + 2));
      v6 = (unsigned int)(v6 + 3);
      v11 = v8 | (v9 << 8);
      v12 = *(_DWORD *)(a1 + 5984);
      if ( v11 )
      {
        v17 = (unsigned __int8)length_code[v10];
        v18 = *(_WORD *)(a2 + 4 * v17 + 1028);
        v19 = *(unsigned __int16 *)(a2 + 4 * v17 + 1030);
        v20 = *(_WORD *)(a1 + 5980) | (v18 << v12);
        if ( v12 <= 16 - v19 )
        {
          v24 = v12 + v19;
          v25 = *(_WORD *)(a1 + 5980) | (v18 << v12);
        }
        else
        {
          v21 = *(unsigned int *)(a1 + 40);
          v22 = *(_QWORD *)(a1 + 16);
          *(_WORD *)(a1 + 5980) = v20;
          *(_BYTE *)(v21 + v22) = v20;
          *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
          v23 = *(_DWORD *)(a1 + 5984);
          ++*(_DWORD *)(a1 + 40);
          v24 = v19 + v23 - 16;
          v25 = v18 >> (16 - v23);
        }
        *(_WORD *)(a1 + 5980) = v25;
        *(_DWORD *)(a1 + 5984) = v24;
        v26 = dword_180195510[v17];
        if ( v26 )
        {
          v27 = v10 - word_180195410[2 * v17];
          v28 = v25 | (v27 << v24);
          *(_WORD *)(a1 + 5980) = v28;
          if ( v24 <= 16 - v26 )
          {
            v24 += v26;
            v30 = v28;
          }
          else
          {
            *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = v28;
            *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
            v29 = *(_DWORD *)(a1 + 5984);
            ++*(_DWORD *)(a1 + 40);
            v30 = v27 >> (16 - v29);
            *(_WORD *)(a1 + 5980) = v30;
            v24 = v26 + v29 - 16;
          }
          *(_DWORD *)(a1 + 5984) = v24;
        }
        else
        {
          v30 = v25;
        }
        v31 = v11 - 1;
        if ( (unsigned int)(v11 - 1) >= 0x100 )
        {
          v32 = (v31 >> 7) + 256;
        }
        else
        {
          v32 = v31;
        }
        v33 = (unsigned __int8)dist_code[v32];
        v34 = *(_WORD *)(a3 + 4 * v33);
        v35 = *(unsigned __int16 *)(a3 + 4 * v33 + 2);
        v36 = v30 | (v34 << v24);
        if ( v24 <= 16 - v35 )
        {
          v16 = v35 + v24;
          v40 = v36;
        }
        else
        {
          v37 = *(unsigned int *)(a1 + 40);
          v38 = *(_QWORD *)(a1 + 16);
          *(_WORD *)(a1 + 5980) = v36;
          *(_BYTE *)(v37 + v38) = v36;
          *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
          v39 = *(_DWORD *)(a1 + 5984);
          ++*(_DWORD *)(a1 + 40);
          v16 = v35 + v39 - 16;
          v40 = v34 >> (16 - v39);
        }
        *(_WORD *)(a1 + 5980) = v40;
        *(_DWORD *)(a1 + 5984) = v16;
        v41 = dword_1801955E0[v33];
        if ( !v41 )
        {
          goto LABEL_27;
        }
        v42 = v31 - dword_180195490[v33];
        *(_WORD *)(a1 + 5980) = v40 | ((_WORD)v42 << v16);
        if ( v16 > 16 - v41 )
        {
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5980);
          *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
          v43 = *(_DWORD *)(a1 + 5984);
          ++*(_DWORD *)(a1 + 40);
          *(_WORD *)(a1 + 5980) = (unsigned __int16)v42 >> (16 - v43);
          v16 = v43 - 16;
        }
        v16 += v41;
      }
      else
      {
        v13 = *(_WORD *)(a2 + 4 * v10);
        v14 = *(unsigned __int16 *)(a2 + 4 * v10 + 2);
        *(_WORD *)(a1 + 5980) |= v13 << v12;
        if ( v12 <= 16 - v14 )
        {
          v16 = v12 + v14;
        }
        else
        {
          *(_BYTE *)((unsigned int)(*(_DWORD *)(a1 + 40))++ + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5980);
          *(_BYTE *)(*(unsigned int *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
          v15 = *(_DWORD *)(a1 + 5984);
          ++*(_DWORD *)(a1 + 40);
          *(_WORD *)(a1 + 5980) = v13 >> (16 - v15);
          v16 = v14 + v15 - 16;
        }
      }
      *(_DWORD *)(a1 + 5984) = v16;
LABEL_27:
      if ( (unsigned int)v6 >= *(_DWORD *)(a1 + 5956) )
      {
        goto LABEL_30;
      }
    }
  }
  v16 = *(_DWORD *)(a1 + 5984);
LABEL_30:
  v44 = *(_WORD *)(a2 + 1024);
  v45 = *(unsigned __int16 *)(a2 + 1026);
  v46 = *(_WORD *)(a1 + 5980) | (v44 << v16);
  result = (unsigned int)(16 - v45);
  if ( v16 <= (int)result )
  {
    v50 = v45 + v16;
    v51 = v46;
  }
  else
  {
    v48 = *(unsigned int *)(a1 + 40);
    v49 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5980) = v46;
    *(_BYTE *)(v48 + v49) = v46;
    *(_BYTE *)((unsigned int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = HIBYTE(*(_WORD *)(a1 + 5980));
    result = *(unsigned int *)(a1 + 5984);
    ++*(_DWORD *)(a1 + 40);
    v50 = v45 + result - 16;
    v51 = v44 >> (16 - result);
  }
  *(_WORD *)(a1 + 5980) = v51;
  *(_DWORD *)(a1 + 5984) = v50;
  return result;
}

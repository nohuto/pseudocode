/*
 * XREFs of compress_block @ 0x1800C50BC
 * Callers:
 *     _tr_flush_block @ 0x1800C4DD0 (_tr_flush_block.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall compress_block(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  int v7; // ecx
  int v8; // r9d
  __int64 v9; // rdi
  int v10; // r9d
  unsigned __int16 v11; // r8
  __int64 v12; // rdx
  char v13; // cl
  int v14; // eax
  int v15; // eax
  __int64 v16; // r14
  int v17; // esi
  __int64 v18; // rdx
  unsigned __int16 v19; // r8
  __int64 v20; // rdx
  char v21; // cl
  int v22; // r8d
  int v23; // edi
  int v24; // ecx
  __int64 v25; // rdx
  char v26; // cl
  __int64 v27; // r9
  __int64 v28; // rcx
  int v29; // esi
  __int64 v30; // rdi
  int v31; // ecx
  unsigned __int16 v32; // r8
  __int64 v33; // rdx
  char v34; // cl
  int v35; // r8d
  int v36; // r9d
  int v37; // ecx
  __int64 v38; // rdx
  char v39; // cl
  int v40; // edi
  int v41; // ecx
  unsigned __int16 v42; // r9
  __int64 v43; // r8
  __int64 v44; // rdx
  char v45; // r11
  __int64 result; // rax

  v3 = 0LL;
  while ( (unsigned int)v3 < *(_DWORD *)(a1 + 5868) )
  {
    v7 = *(_DWORD *)(a1 + 5900);
    v8 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 5872) + 2 * v3);
    v9 = *(unsigned __int8 *)(v3 + *(_QWORD *)(a1 + 5856));
    v3 = (unsigned int)(v3 + 1);
    if ( v8 )
    {
      v16 = length_code[v9];
      v17 = *(unsigned __int16 *)(a2 + 4LL * (unsigned int)(v16 + 257) + 2);
      v18 = (unsigned int)(v16 + 257);
      if ( v7 <= 16 - v17 )
      {
        *(_WORD *)(a1 + 5896) |= *(_WORD *)(a2 + 4 * v18) << v7;
        *(_DWORD *)(a1 + 5900) = v7 + v17;
      }
      else
      {
        v19 = *(_WORD *)(a2 + 4 * v18);
        v20 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= v19 << v7;
        *(_BYTE *)(v20 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v21 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) += v17 - 16;
        *(_WORD *)(a1 + 5896) = v19 >> v21;
      }
      v22 = dword_180105300[v16];
      if ( v22 )
      {
        v23 = v9 - dword_180105280[v16];
        v24 = *(_DWORD *)(a1 + 5900);
        if ( v24 <= 16 - v22 )
        {
          *(_WORD *)(a1 + 5896) |= (_WORD)v23 << v24;
          *(_DWORD *)(a1 + 5900) = v24 + v22;
        }
        else
        {
          v25 = *(int *)(a1 + 40);
          *(_WORD *)(a1 + 5896) |= (_WORD)v23 << v24;
          *(_BYTE *)(v25 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
          *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
          v26 = 16 - *(_BYTE *)(a1 + 5900);
          ++*(_DWORD *)(a1 + 40);
          *(_DWORD *)(a1 + 5900) += v22 - 16;
          *(_WORD *)(a1 + 5896) = (unsigned __int16)v23 >> v26;
        }
      }
      v27 = (unsigned int)(v8 - 1);
      if ( (unsigned int)v27 >= 0x100 )
        v28 = dist_code[((unsigned int)v27 >> 7) + 256];
      else
        v28 = dist_code[v27];
      v29 = *(unsigned __int16 *)(a3 + 4 * v28 + 2);
      v30 = (unsigned int)v28;
      v31 = *(_DWORD *)(a1 + 5900);
      if ( v31 <= 16 - v29 )
      {
        *(_WORD *)(a1 + 5896) |= *(_WORD *)(a3 + 4 * v30) << v31;
        *(_DWORD *)(a1 + 5900) = v31 + v29;
      }
      else
      {
        v32 = *(_WORD *)(a3 + 4 * v30);
        v33 = *(int *)(a1 + 40);
        *(_WORD *)(a1 + 5896) |= v32 << v31;
        *(_BYTE *)(v33 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
        *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
        v34 = 16 - *(_BYTE *)(a1 + 5900);
        ++*(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 5900) += v29 - 16;
        *(_WORD *)(a1 + 5896) = v32 >> v34;
      }
      v35 = dword_1801051C0[v30];
      if ( !v35 )
        continue;
      v36 = v27 - dword_1801053F0[v30];
      v37 = *(_DWORD *)(a1 + 5900);
      if ( v37 <= 16 - v35 )
      {
        v15 = v37 + v35;
        *(_WORD *)(a1 + 5896) |= (_WORD)v36 << v37;
        goto LABEL_24;
      }
      v38 = *(int *)(a1 + 40);
      *(_WORD *)(a1 + 5896) |= (_WORD)v36 << v37;
      *(_BYTE *)(v38 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
      *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
      v39 = 16 - *(_BYTE *)(a1 + 5900);
      v14 = v35 - 16;
      ++*(_DWORD *)(a1 + 40);
      *(_WORD *)(a1 + 5896) = (unsigned __int16)v36 >> v39;
    }
    else
    {
      v10 = *(unsigned __int16 *)(a2 + 4LL * (int)v9 + 2);
      if ( v7 <= 16 - v10 )
      {
        *(_WORD *)(a1 + 5896) |= *(_WORD *)(a2 + 4LL * (int)v9) << v7;
        v15 = v7 + v10;
LABEL_24:
        *(_DWORD *)(a1 + 5900) = v15;
        continue;
      }
      v11 = *(_WORD *)(a2 + 4LL * (int)v9);
      v12 = *(int *)(a1 + 40);
      *(_WORD *)(a1 + 5896) |= v11 << v7;
      *(_BYTE *)(v12 + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5896);
      *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
      v13 = 16 - *(_BYTE *)(a1 + 5900);
      v14 = v10 - 16;
      ++*(_DWORD *)(a1 + 40);
      *(_WORD *)(a1 + 5896) = v11 >> v13;
    }
    *(_DWORD *)(a1 + 5900) += v14;
  }
  v40 = *(unsigned __int16 *)(a2 + 1026);
  v41 = *(_DWORD *)(a1 + 5900);
  if ( v41 <= 16 - v40 )
  {
    *(_WORD *)(a1 + 5896) |= *(_WORD *)(a2 + 1024) << v41;
    *(_DWORD *)(a1 + 5900) = v41 + v40;
  }
  else
  {
    v42 = *(_WORD *)(a2 + 1024);
    v43 = *(int *)(a1 + 40);
    v44 = *(_QWORD *)(a1 + 16);
    *(_WORD *)(a1 + 5896) |= v42 << v41;
    *(_BYTE *)(v43 + v44) = *(_BYTE *)(a1 + 5896);
    *(_BYTE *)((int)++*(_DWORD *)(a1 + 40) + *(_QWORD *)(a1 + 16)) = *(_BYTE *)(a1 + 5897);
    v45 = 16 - *(_BYTE *)(a1 + 5900);
    ++*(_DWORD *)(a1 + 40);
    *(_DWORD *)(a1 + 5900) += v40 - 16;
    *(_WORD *)(a1 + 5896) = v42 >> v45;
  }
  result = *(unsigned __int16 *)(a2 + 1026);
  *(_DWORD *)(a1 + 5892) = result;
  return result;
}

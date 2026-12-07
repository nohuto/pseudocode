/*
 * XREFs of IopLiveDumpGetExtraMergePages
 * Callers:
 *     IopLiveDumpWriteDumpFileWithExtraPages
 * Callees:
 *     <none>
 */

char __fastcall IopLiveDumpGetExtraMergePages(_QWORD *a1, __int64 a2, _QWORD *a3, _DWORD *a4, _QWORD *a5)
{
  __int64 v5; // r15
  _DWORD *v6; // r12
  __int64 v7; // rbx
  __int64 v9; // rbp
  __int64 v11; // r11
  unsigned __int64 v12; // r15
  unsigned __int64 v13; // rbp
  __int64 v14; // rbx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rtt
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rtt
  unsigned int v19; // r9d
  unsigned __int64 v20; // r8
  char v21; // r11
  int v22; // r8d
  int v23; // r14d
  bool v24; // cf
  __int64 v25; // rdx
  unsigned __int64 v26; // r8
  int v27; // ecx
  __int64 v29; // rcx
  unsigned __int64 v30; // [rsp+0h] [rbp-58h]
  unsigned __int64 v31; // [rsp+8h] [rbp-50h]
  unsigned __int64 v32; // [rsp+10h] [rbp-48h]
  unsigned __int64 v33; // [rsp+18h] [rbp-40h]
  __int64 v34; // [rsp+60h] [rbp+8h]

  v5 = a1[24];
  v6 = a4;
  v7 = a1[30];
  v9 = a1[25];
  v11 = a1[34];
  if ( v7 == v5 && v11 == v9 )
  {
LABEL_35:
    *v6 = 0;
    return 0;
  }
  v12 = v5 - v7;
  v13 = v9 - v11;
  v34 = a1[27];
  v14 = 0LL;
  v15 = 0LL;
  v16 = a1[28];
  v17 = 0LL;
  v33 = v16 % BufferChunkSizeInBytes.LowPart;
  v32 = v16 / BufferChunkSizeInBytes.LowPart;
  v18 = a1[32];
  v19 = 0;
  v20 = (BufferChunkSizeInBytes.LowPart - v18 % BufferChunkSizeInBytes.LowPart) >> 12;
  v31 = v18 % BufferChunkSizeInBytes.LowPart;
  v30 = v18 / BufferChunkSizeInBytes.LowPart;
  v21 = 1;
  if ( (BufferChunkSizeInBytes.LowPart - v33) >> 12 <= v12 )
  {
    v12 = (BufferChunkSizeInBytes.LowPart - v33) >> 12;
  }
  if ( v20 <= v13 )
  {
    v13 = v20;
  }
  while ( 1 )
  {
    if ( v13 )
    {
      v22 = 1;
      if ( v19 <= 1 )
      {
        v15 = *(_QWORD *)((a1[33] + 8 * v14) % (unsigned __int64)BufferChunkSizeInBytes.LowPart
                        + *(_QWORD *)(a1[94]
                                    + 8
                                    * ((a1[33] + 8 * v14) / (unsigned __int64)BufferChunkSizeInBytes.LowPart + a1[27]))) >> 12;
      }
    }
    else
    {
      v22 = 0;
    }
    if ( v12 )
    {
      v23 = 1;
      if ( (v19 & 0xFFFFFFFD) != 0 )
      {
        goto LABEL_19;
      }
      v17 = *(_QWORD *)((a1[29] + 8 * v14) % (unsigned __int64)BufferChunkSizeInBytes.LowPart
                      + *(_QWORD *)(a1[94]
                                  + 8 * ((a1[29] + 8 * v14) / (unsigned __int64)BufferChunkSizeInBytes.LowPart + a1[27]))) >> 12;
    }
    else
    {
      v23 = 0;
    }
    if ( !v19 )
    {
      if ( !v23 )
      {
        if ( !v22 )
        {
          goto LABEL_34;
        }
        v19 = 1;
        goto LABEL_30;
      }
      if ( !v22 )
      {
        v19 = 2;
        goto LABEL_30;
      }
      v19 = 2 - (v15 < v17);
    }
LABEL_19:
    if ( v19 != 1 )
    {
      break;
    }
    if ( !v22 )
    {
      goto LABEL_34;
    }
    if ( v23 )
    {
      v24 = v17 < v15;
      goto LABEL_29;
    }
LABEL_30:
    if ( v19 == 1 )
    {
      *(_QWORD *)(a2 + 8 * v14) = v15;
      v25 = a1[80];
      v26 = v15 >> 3;
      v27 = *(char *)((v15 >> 3) + v25) | (1 << (v15 & 7));
      --v13;
    }
    else
    {
      *(_QWORD *)(a2 + 8 * v14) = v17;
      v25 = a1[78];
      v26 = v17 >> 3;
      v27 = *(char *)((v17 >> 3) + v25) | (1 << (v17 & 7));
      --v12;
    }
    *(_BYTE *)(v26 + v25) = v27;
    v14 = (unsigned int)(v14 + 1);
  }
  if ( !v23 )
  {
    goto LABEL_34;
  }
  if ( !v22 )
  {
    goto LABEL_30;
  }
  v24 = v15 < v17;
LABEL_29:
  if ( !v24 )
  {
    goto LABEL_30;
  }
LABEL_34:
  v6 = a4;
  if ( !(_DWORD)v14 )
  {
    goto LABEL_35;
  }
  v29 = a1[94];
  if ( v19 == 1 )
  {
    *a5 = v34 + v30;
    *a3 = *(_QWORD *)(v29 + 8 * (v34 + v30)) + v31;
    if ( v13 || a1[35] == v34 + v30 )
    {
      v21 = 0;
    }
    a1[34] += (unsigned int)v14;
    a1[32] += (unsigned int)((_DWORD)v14 << 12);
    a1[33] += 8 * v14;
  }
  else
  {
    *a5 = v34 + v32;
    *a3 = *(_QWORD *)(v29 + 8 * (v34 + v32)) + v33;
    if ( v12 || a1[31] == v34 + v32 )
    {
      v21 = 0;
    }
    a1[30] += (unsigned int)v14;
    a1[28] += (unsigned int)((_DWORD)v14 << 12);
    a1[29] += 8 * v14;
  }
  *a4 = v14;
  return v21;
}

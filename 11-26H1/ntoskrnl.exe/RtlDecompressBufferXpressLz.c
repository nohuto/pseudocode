/*
 * XREFs of RtlDecompressBufferXpressLz
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlDecompressBufferXpressLz(_BYTE *a1, int a2, _BYTE *a3, unsigned int a4, int a5, _DWORD *a6)
{
  _BYTE *v7; // rdi
  unsigned __int64 v8; // r13
  unsigned __int8 *v9; // r11
  unsigned __int64 v10; // r12
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // r10d
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r9
  _BYTE *v16; // rsi
  unsigned __int64 v17; // r11
  signed __int64 v18; // rdx
  int v19; // ecx
  bool v20; // sf
  _DWORD *v21; // rsi
  __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  __int64 v24; // rbx
  __int64 v25; // rbp
  __int64 v26; // r14
  _BYTE *v27; // rsi
  char v28; // cl
  unsigned __int64 v29; // rbx
  _BYTE *v30; // rcx
  __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  _BYTE *v33; // rdx
  int v34; // r9d
  __int64 v35; // rcx
  __int64 v36; // rdx
  unsigned int v37; // ecx
  unsigned __int64 v39; // rdx
  unsigned __int8 *v40; // [rsp+0h] [rbp-58h]
  _BYTE *v41; // [rsp+8h] [rbp-50h]

  if ( a4 < 5 )
  {
    return 3221226050LL;
  }
  v7 = a1;
  v8 = (unsigned __int64)&a3[a4];
  v41 = &a1[a2];
  v9 = 0LL;
  v40 = 0LL;
  v10 = (unsigned __int64)(v41 - 368);
LABEL_3:
  v11 = *(_DWORD *)a3;
  a3 += 4;
  if ( (unsigned __int64)a3 >= v8 - 86 || (unsigned __int64)v7 >= v10 )
  {
    v29 = (unsigned __int64)v41;
    goto LABEL_69;
  }
  v12 = (2 * v11) | 1;
  if ( v11 >= 0 )
  {
    while ( 1 )
    {
LABEL_17:
      if ( v12 < 0 )
      {
        *v7++ = *a3++;
        goto LABEL_8;
      }
      v19 = v12;
      v20 = (v12 & 0x40000000) != 0;
      v12 *= 2;
      if ( v20 )
      {
        *(_WORD *)v7 = *(_WORD *)a3;
        v7 += 2;
        a3 += 2;
        goto LABEL_8;
      }
      v12 = 4 * v19;
      *(_DWORD *)v7 = *(_DWORD *)a3;
      if ( (v19 & 0x20000000) != 0 )
      {
        break;
      }
      v12 = 8 * v19;
      v7 += 4;
      a3 += 4;
      if ( (v19 & 0x10000000) != 0 )
      {
        goto LABEL_8;
      }
      v12 = 16 * v19;
    }
    v7 += 3;
    a3 += 3;
    goto LABEL_8;
  }
  while ( 1 )
  {
    v13 = *(unsigned __int16 *)a3;
    v14 = *(_WORD *)a3 & 7;
    v15 = ((unsigned __int64)*(unsigned __int16 *)a3 >> 3) + 1;
    if ( v14 == 7 )
    {
      if ( v9 )
      {
        v22 = 2LL;
        v23 = (unsigned __int64)*v9 >> 4;
        v24 = 3LL;
        v25 = 9LL;
        v40 = 0LL;
        v26 = 5LL;
      }
      else
      {
        v22 = 3LL;
        v23 = a3[2] & 0xF;
        v40 = a3 + 2;
        v24 = 4LL;
        v25 = 10LL;
        v26 = 6LL;
      }
      v27 = &a3[v22];
      if ( v23 == 15 )
      {
        if ( (unsigned __int64)&a3[v25] >= v8 - 86 )
        {
          v29 = (unsigned __int64)v41;
          a3 += v22;
          goto LABEL_74;
        }
        if ( *v27 == 0xFF )
        {
          v14 = *(unsigned __int16 *)&a3[v24];
          if ( (_WORD)v14 )
          {
            a3 += v26;
          }
          else
          {
            v14 = *(unsigned int *)&a3[v26];
            a3 += v25;
          }
          if ( v14 < 0x16 || &v7[v14 + 3] < v7 )
          {
            return 3221226050LL;
          }
        }
        else
        {
          a3 += v24;
          v14 = (unsigned __int8)*v27 + 22LL;
        }
      }
      else
      {
        a3 += v22;
        v14 = v23 + 7;
      }
    }
    else
    {
      a3 += 2;
    }
    v16 = &v7[-v15];
    if ( &v7[-v15] < a1 )
    {
      return 3221226050LL;
    }
    v17 = v14;
    v18 = v14 + 3;
    if ( v15 >= 4 )
    {
      break;
    }
    *v7 = *v16;
    if ( v13 < 8 )
    {
      v7[1] = *v16;
      v28 = *v16;
LABEL_38:
      v7[2] = v28;
      v18 = v17;
      v7 += 3;
      goto LABEL_39;
    }
    v7[1] = v16[1];
    if ( v15 != 2 )
    {
      v28 = v16[2];
      goto LABEL_38;
    }
    v18 = v17 + 1;
    v7 += 2;
LABEL_39:
    if ( v18 )
    {
      break;
    }
LABEL_15:
    v9 = v40;
    if ( v12 >= 0 )
    {
      v12 *= 2;
      goto LABEL_17;
    }
LABEL_8:
    v12 *= 2;
    if ( !v12 )
    {
      goto LABEL_3;
    }
  }
  *(_DWORD *)v7 = *(_DWORD *)v16;
  *((_DWORD *)v7 + 1) = *((_DWORD *)v16 + 1);
  if ( v18 < 9 )
  {
LABEL_14:
    v7 += v18;
    goto LABEL_15;
  }
  v7 += 8;
  v21 = v16 + 8;
  v18 -= 8LL;
  while ( (unsigned __int64)v7 < v10 )
  {
    *(_DWORD *)v7 = *v21;
    *((_DWORD *)v7 + 1) = v21[1];
    *((_DWORD *)v7 + 2) = v21[2];
    *((_DWORD *)v7 + 3) = v21[3];
    if ( v18 < 17 )
    {
      goto LABEL_14;
    }
    v7 += 16;
    v21 += 4;
    v18 -= 16LL;
  }
  v29 = (unsigned __int64)v41;
  if ( &v7[v18] <= v41 )
  {
    qmemcpy(v7, v21, v18);
    for ( v7 += v18; ; v7 = v33 )
    {
      v9 = v40;
      if ( v12 >= 0 )
      {
        v12 *= 2;
        goto LABEL_58;
      }
LABEL_48:
      while ( 1 )
      {
        v12 *= 2;
        if ( v12 )
        {
          break;
        }
        if ( (unsigned __int64)(a3 + 3) >= v8 )
        {
          return 3221226050LL;
        }
        v11 = *(_DWORD *)a3;
        a3 += 4;
LABEL_69:
        v12 = (2 * v11) | 1;
        if ( v11 < 0 )
        {
          break;
        }
LABEL_58:
        while ( v12 >= 0 )
        {
          if ( (unsigned __int64)(a3 + 2) > v8 || (unsigned __int64)(v7 + 2) > v29 )
          {
            return 3221226050LL;
          }
          v34 = v12;
          v20 = (v12 & 0x40000000) != 0;
          v12 *= 2;
          *(_WORD *)v7 = *(_WORD *)a3;
          v7 += 2;
          a3 += 2;
          if ( v20 )
          {
            goto LABEL_48;
          }
          v12 = 4 * v34;
        }
        if ( (unsigned __int64)a3 >= v8 || (unsigned __int64)v7 >= v29 )
        {
          return 3221226050LL;
        }
        *v7++ = *a3++;
      }
      if ( a3 == (_BYTE *)v8 )
      {
        goto LABEL_77;
      }
      if ( (unsigned __int64)(a3 + 1) >= v8 )
      {
        break;
      }
      v30 = a3 + 2;
      v15 = ((unsigned __int64)*(unsigned __int16 *)a3 >> 3) + 1;
      v31 = *(_WORD *)a3 & 7;
      if ( v31 == 7 )
      {
        if ( v9 )
        {
          v35 = 2LL;
          v36 = (unsigned __int64)*v9 >> 4;
          v40 = 0LL;
        }
        else
        {
          if ( (unsigned __int64)v30 >= v8 )
          {
            return 3221226050LL;
          }
          v40 = a3 + 2;
          v36 = *v30 & 0xF;
          v35 = 3LL;
        }
        a3 += v35;
        if ( v36 == 15 )
        {
LABEL_74:
          if ( (unsigned __int64)a3 >= v8 )
          {
            return 3221226050LL;
          }
          v37 = (unsigned __int8)*a3;
          if ( (_BYTE)v37 == 0xFF )
          {
            if ( (unsigned __int64)(a3 + 2) >= v8 )
            {
              return 3221226050LL;
            }
            if ( *(_WORD *)(a3 + 1) )
            {
              v39 = *(unsigned __int16 *)(a3 + 1);
              a3 += 3;
            }
            else
            {
              if ( (unsigned __int64)(a3 + 6) >= v8 )
              {
                return 3221226050LL;
              }
              v39 = *(unsigned int *)(a3 + 3);
              a3 += 7;
            }
            if ( v39 < 0x16 || &v7[v39 + 3] < v7 )
            {
              return 3221226050LL;
            }
            v36 = v39 - 22 + 15;
          }
          else
          {
            ++a3;
            v36 = v37 + 15LL;
          }
        }
        v31 = v36 + 7;
      }
      else
      {
        a3 += 2;
      }
      if ( &v7[-v15] < a1 )
      {
        return 3221226050LL;
      }
      v32 = v31 + 3;
      v33 = &v7[v31 + 3];
      if ( (unsigned __int64)v33 > v29 )
      {
        return 3221226050LL;
      }
      qmemcpy(v7, &v7[-v15], v32);
    }
    if ( (unsigned __int64)v7 >= v29 )
    {
LABEL_77:
      *a6 = (_DWORD)v7 - (_DWORD)a1;
      return 0LL;
    }
  }
  return 3221226050LL;
}

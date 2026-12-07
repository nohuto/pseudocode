/*
 * XREFs of RtlDecompressBufferXpressLz
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlDecompressBufferXpressLz(_BYTE *a1, int a2, _BYTE *a3, unsigned int a4, int a5, _DWORD *a6)
{
  _BYTE *v6; // r10
  _BYTE *v8; // rdi
  unsigned __int8 *v9; // r13
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r12
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // r9d
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  _BYTE *v17; // rsi
  unsigned __int64 v18; // r11
  signed __int64 v19; // rdx
  int v20; // ecx
  bool v21; // sf
  _DWORD *v22; // rsi
  __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  __int64 v25; // rbx
  __int64 v26; // rbp
  __int64 v27; // r14
  _BYTE *v28; // rsi
  char v29; // cl
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // r9
  int v32; // r8d
  _BYTE *v33; // rcx
  __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  _BYTE *v36; // rdx
  __int64 v37; // rcx
  __int64 v38; // rdx
  unsigned int v39; // ecx
  unsigned __int64 v41; // rdx
  unsigned __int64 v42; // [rsp+0h] [rbp-68h]
  _BYTE *v43; // [rsp+8h] [rbp-60h]

  v6 = a3;
  if ( a4 < 5 )
  {
    return 3221226050LL;
  }
  v8 = a1;
  v42 = (unsigned __int64)&a3[a4];
  v43 = &a1[a2];
  v9 = 0LL;
  v10 = v42 - 86;
  v11 = (unsigned __int64)(v43 - 368);
LABEL_3:
  v12 = *(_DWORD *)v6;
  v6 += 4;
  if ( (unsigned __int64)v6 < v10 && (unsigned __int64)v8 < v11 )
  {
    v13 = (2 * v12) | 1;
    if ( v12 >= 0 )
    {
      goto LABEL_17;
    }
    while ( 1 )
    {
      v14 = *(unsigned __int16 *)v6;
      v15 = *(_WORD *)v6 & 7;
      v16 = ((unsigned __int64)*(unsigned __int16 *)v6 >> 3) + 1;
      if ( v15 == 7 )
      {
        if ( v9 )
        {
          v23 = 2LL;
          v24 = (unsigned __int64)*v9 >> 4;
          v25 = 3LL;
          v9 = 0LL;
          v26 = 9LL;
          v27 = 5LL;
        }
        else
        {
          v9 = v6 + 2;
          v24 = v6[2] & 0xF;
          v23 = 3LL;
          v25 = 4LL;
          v26 = 10LL;
          v27 = 6LL;
        }
        v28 = &v6[v23];
        if ( v24 == 15 )
        {
          if ( (unsigned __int64)&v6[v26] >= v42 - 86 )
          {
            v31 = v42;
            v6 += v23;
            v30 = (unsigned __int64)v43;
            goto LABEL_77;
          }
          if ( *v28 == 0xFF )
          {
            v15 = *(unsigned __int16 *)&v6[v25];
            if ( (_WORD)v15 )
            {
              v6 += v27;
            }
            else
            {
              v15 = *(unsigned int *)&v6[v27];
              v6 += v26;
            }
            if ( v15 < 0x16 || &v8[v15 + 3] < v8 )
            {
              return 3221226050LL;
            }
          }
          else
          {
            v6 += v25;
            v15 = (unsigned __int8)*v28 + 22LL;
          }
        }
        else
        {
          v6 += v23;
          v15 = v24 + 7;
        }
      }
      else
      {
        v6 += 2;
      }
      v17 = &v8[-v16];
      if ( &v8[-v16] < a1 )
      {
        return 3221226050LL;
      }
      v18 = v15;
      v19 = v15 + 3;
      if ( v16 < 4 )
      {
        break;
      }
LABEL_13:
      *(_DWORD *)v8 = *(_DWORD *)v17;
      *((_DWORD *)v8 + 1) = *((_DWORD *)v17 + 1);
      if ( v19 >= 9 )
      {
        v8 += 8;
        v22 = v17 + 8;
        v19 -= 8LL;
        while ( (unsigned __int64)v8 < v11 )
        {
          *(_DWORD *)v8 = *v22;
          *((_DWORD *)v8 + 1) = v22[1];
          *((_DWORD *)v8 + 2) = v22[2];
          *((_DWORD *)v8 + 3) = v22[3];
          if ( v19 < 17 )
          {
            goto LABEL_14;
          }
          v8 += 16;
          v22 += 4;
          v19 -= 16LL;
        }
        v30 = (unsigned __int64)v43;
        if ( &v8[v19] <= v43 )
        {
          qmemcpy(v8, v22, v19);
          v8 += v19;
          v31 = v42;
          goto LABEL_66;
        }
        return 3221226050LL;
      }
LABEL_14:
      v8 += v19;
LABEL_15:
      if ( v13 >= 0 )
      {
        for ( v13 *= 2; ; v13 = 16 * v20 )
        {
LABEL_17:
          if ( v13 < 0 )
          {
            *v8++ = *v6++;
            goto LABEL_8;
          }
          v20 = v13;
          v21 = (v13 & 0x40000000) != 0;
          v13 *= 2;
          if ( v21 )
          {
            *(_WORD *)v8 = *(_WORD *)v6;
            v8 += 2;
            v6 += 2;
            goto LABEL_8;
          }
          v13 = 4 * v20;
          *(_DWORD *)v8 = *(_DWORD *)v6;
          if ( (v20 & 0x20000000) != 0 )
          {
            break;
          }
          v13 = 8 * v20;
          v8 += 4;
          v6 += 4;
          if ( (v20 & 0x10000000) != 0 )
          {
            goto LABEL_8;
          }
        }
        v8 += 3;
        v6 += 3;
      }
LABEL_8:
      v13 *= 2;
      if ( !v13 )
      {
        v10 = v42 - 86;
        goto LABEL_3;
      }
    }
    *v8 = *v17;
    if ( v14 >= 8 )
    {
      v8[1] = v17[1];
      if ( v16 == 2 )
      {
        v19 = v18 + 1;
        v8 += 2;
LABEL_40:
        if ( !v19 )
        {
          goto LABEL_15;
        }
        goto LABEL_13;
      }
      v29 = v17[2];
    }
    else
    {
      v8[1] = *v17;
      v29 = *v17;
    }
    v8[2] = v29;
    v19 = v18;
    v8 += 3;
    goto LABEL_40;
  }
  v30 = (unsigned __int64)v43;
  v31 = v42;
LABEL_53:
  v13 = (2 * v12) | 1;
  if ( v12 >= 0 )
  {
LABEL_54:
    while ( v13 >= 0 )
    {
      if ( (unsigned __int64)(v6 + 2) > v31 || (unsigned __int64)(v8 + 2) > v30 )
      {
        return 3221226050LL;
      }
      v32 = v13;
      v21 = (v13 & 0x40000000) != 0;
      v13 *= 2;
      *(_WORD *)v8 = *(_WORD *)v6;
      v8 += 2;
      v6 += 2;
      if ( v21 )
      {
        goto LABEL_58;
      }
      v13 = 4 * v32;
    }
    if ( (unsigned __int64)v6 >= v31 || (unsigned __int64)v8 >= v30 )
    {
      return 3221226050LL;
    }
    *v8++ = *v6++;
    goto LABEL_58;
  }
  while ( 1 )
  {
    if ( v6 == (_BYTE *)v31 )
    {
      goto LABEL_83;
    }
    if ( (unsigned __int64)(v6 + 1) >= v31 )
    {
      break;
    }
    v33 = v6 + 2;
    v16 = ((unsigned __int64)*(unsigned __int16 *)v6 >> 3) + 1;
    v34 = *(_WORD *)v6 & 7;
    if ( v34 == 7 )
    {
      if ( v9 )
      {
        v37 = 2LL;
        v38 = (unsigned __int64)*v9 >> 4;
        v9 = 0LL;
      }
      else
      {
        if ( (unsigned __int64)v33 >= v31 )
        {
          return 3221226050LL;
        }
        v9 = v6 + 2;
        v38 = *v33 & 0xF;
        v37 = 3LL;
      }
      v6 += v37;
      if ( v38 == 15 )
      {
LABEL_77:
        if ( (unsigned __int64)v6 >= v31 )
        {
          return 3221226050LL;
        }
        v39 = (unsigned __int8)*v6;
        if ( (_BYTE)v39 == 0xFF )
        {
          if ( (unsigned __int64)(v6 + 2) >= v31 )
          {
            return 3221226050LL;
          }
          if ( *(_WORD *)(v6 + 1) )
          {
            v41 = *(unsigned __int16 *)(v6 + 1);
            v6 += 3;
          }
          else
          {
            if ( (unsigned __int64)(v6 + 6) >= v31 )
            {
              return 3221226050LL;
            }
            v41 = *(unsigned int *)(v6 + 3);
            v6 += 7;
          }
          if ( v41 < 0x16 || &v8[v41 + 3] < v8 )
          {
            return 3221226050LL;
          }
          v38 = v41 - 22 + 15;
        }
        else
        {
          ++v6;
          v38 = v39 + 15LL;
        }
      }
      v34 = v38 + 7;
    }
    else
    {
      v6 += 2;
    }
    if ( &v8[-v16] < a1 )
    {
      return 3221226050LL;
    }
    v35 = v34 + 3;
    v36 = &v8[v34 + 3];
    if ( (unsigned __int64)v36 > v30 )
    {
      return 3221226050LL;
    }
    qmemcpy(v8, &v8[-v16], v35);
    v8 = v36;
LABEL_66:
    if ( v13 >= 0 )
    {
      v13 *= 2;
      goto LABEL_54;
    }
LABEL_58:
    v13 *= 2;
    if ( !v13 )
    {
      if ( (unsigned __int64)(v6 + 3) >= v31 )
      {
        return 3221226050LL;
      }
      v12 = *(_DWORD *)v6;
      v6 += 4;
      goto LABEL_53;
    }
  }
  if ( (unsigned __int64)v8 < v30 )
  {
    return 3221226050LL;
  }
LABEL_83:
  *a6 = (_DWORD)v8 - (_DWORD)a1;
  return 0LL;
}

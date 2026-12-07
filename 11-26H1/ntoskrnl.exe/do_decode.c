/*
 * XREFs of do_decode
 * Callers:
 *     XpressDecode
 * Callees:
 *     <none>
 */

void __fastcall do_decode(__int64 a1)
{
  char *v1; // rdx
  _BYTE *v2; // r15
  char *i; // r9
  int v5; // r11d
  int v6; // eax
  int v7; // ebx
  unsigned int v8; // r8d
  int v9; // ecx
  char *v10; // rcx
  __int64 v11; // rdi
  int v12; // r8d
  __int64 v13; // rsi
  __int64 v14; // rax
  int v15; // r8d
  int v16; // r8d
  char *v17; // rcx
  char v18; // al
  char v19; // al
  _DWORD *v20; // rdi
  int v21; // eax
  unsigned __int64 v22; // r14
  unsigned int v23; // ebp
  int v24; // r8d
  __int64 v25; // rcx
  int v26; // r8d
  __int64 v27; // rsi
  __int64 v28; // rax
  int v29; // ecx
  char v30; // al
  char v31; // al
  int v32; // r8d
  char v33; // al

  v1 = *(char **)(a1 + 8);
  v2 = 0LL;
  i = *(char **)(a1 + 48);
  v5 = 1;
  do
  {
    if ( (unsigned __int64)i >= *(_QWORD *)(a1 + 56) || (unsigned __int64)v1 >= *(_QWORD *)(a1 + 16) )
    {
      goto LABEL_34;
    }
    v6 = *(_DWORD *)i;
    i += 4;
    v7 = (2 * v6) | 1;
    if ( v6 < 0 )
    {
      break;
    }
    while ( 1 )
    {
      *v1++ = *i++;
LABEL_30:
      if ( v7 < 0 )
      {
        break;
      }
      v7 *= 2;
    }
    v7 *= 2;
  }
  while ( !v7 );
  v8 = *(_WORD *)i & 7;
  v9 = ~(*(unsigned __int16 *)i >> 3);
  if ( v8 <= 5 )
  {
    v10 = &v1[v9];
    if ( (unsigned __int64)v10 >= *(_QWORD *)(a1 + 8) )
    {
      i += 2;
      *v1 = *v10;
      v1[1] = v10[1];
      v1[2] = v10[2];
      v1[3] = v10[3];
      v1[4] = v10[4];
      v1[5] = v10[5];
      v1[6] = v10[6];
      v1[7] = v10[7];
      v1 += v8 + 3;
      goto LABEL_30;
    }
    goto LABEL_15;
  }
  if ( v8 == 7 )
  {
    if ( v2 )
    {
      v12 = (unsigned __int8)*v2 >> 4;
      v2 = 0LL;
      v11 = 2LL;
      v13 = 3LL;
      v14 = 5LL;
    }
    else
    {
      v2 = i + 2;
      v11 = 3LL;
      v12 = i[2] & 0xF;
      v13 = 4LL;
      v14 = 6LL;
    }
    if ( v12 == 15 )
    {
      v15 = (unsigned __int8)i[v11];
      if ( (_BYTE)v15 == 0xFF )
      {
        v8 = *(unsigned __int16 *)&i[v13];
        if ( (unsigned __int16)v8 < 0x115u )
        {
          goto LABEL_15;
        }
        goto LABEL_21;
      }
      v12 = v15 + 15;
      v14 = v13;
    }
    else
    {
      v14 = v11;
    }
    v16 = v12 + 10;
    goto LABEL_22;
  }
  v14 = 2LL;
LABEL_21:
  v16 = v8 + 3;
LABEL_22:
  *(_QWORD *)(a1 + 88) = &i[v14];
  v17 = &v1[v9];
  if ( (unsigned __int64)&v1[v16] < *(_QWORD *)(a1 + 16) )
  {
    if ( (unsigned __int64)v17 >= *(_QWORD *)(a1 + 8) )
    {
      if ( (unsigned int)v16 > 8 )
      {
        do
        {
          v16 -= 8;
          *v1 = *v17;
          v1[1] = v17[1];
          v1[2] = v17[2];
          v1[3] = v17[3];
          v1[4] = v17[4];
          v1[5] = v17[5];
          v1[6] = v17[6];
          v18 = v17[7];
          v17 += 8;
          v1[7] = v18;
          v1 += 8;
        }
        while ( v16 > 8 );
      }
      do
      {
        v19 = *v17++;
        *v1++ = v19;
        --v16;
      }
      while ( v16 );
      i = *(char **)(a1 + 88);
      goto LABEL_30;
    }
    goto LABEL_15;
  }
  v20 = (_DWORD *)(a1 + 24);
  while ( 2 )
  {
    if ( (unsigned __int64)v17 < *(_QWORD *)(a1 + 8) )
    {
      goto LABEL_15;
    }
    if ( (unsigned __int64)&v1[v16] > *(_QWORD *)v20 )
    {
      v32 = *v20 - (_DWORD)v1;
      while ( v32 > 8 )
      {
        v32 -= 8;
        *v1 = *v17;
        v1[1] = v17[1];
        v1[2] = v17[2];
        v1[3] = v17[3];
        v1[4] = v17[4];
        v1[5] = v17[5];
        v1[6] = v17[6];
        v1[7] = v17[7];
        v1 += 8;
        v17 += 8;
      }
      do
      {
        v33 = *v17++;
        *v1++ = v33;
        --v32;
      }
      while ( v32 );
      i = *(char **)(a1 + 88);
LABEL_76:
      *(_QWORD *)(a1 + 88) = i;
      *(_QWORD *)(a1 + 32) = v1;
      goto LABEL_16;
    }
    if ( (unsigned int)v16 > 8 )
    {
      do
      {
        v16 -= 8;
        *v1 = *v17;
        v1[1] = v17[1];
        v1[2] = v17[2];
        v1[3] = v17[3];
        v1[4] = v17[4];
        v1[5] = v17[5];
        v1[6] = v17[6];
        v30 = v17[7];
        v17 += 8;
        v1[7] = v30;
        v1 += 8;
      }
      while ( v16 > 8 );
    }
    do
    {
      v31 = *v17++;
      *v1++ = v31;
      --v16;
    }
    while ( v16 );
    for ( i = *(char **)(a1 + 88); ; ++i )
    {
      if ( v7 >= 0 )
      {
        v7 *= 2;
        goto LABEL_63;
      }
      v7 *= 2;
      if ( v7 )
      {
        goto LABEL_37;
      }
LABEL_34:
      if ( (unsigned __int64)i >= *(_QWORD *)(a1 + 72) )
      {
        goto LABEL_15;
      }
      v21 = *(_DWORD *)i;
      i += 4;
      v7 = (2 * v21) | 1;
      if ( v21 < 0 )
      {
        break;
      }
LABEL_63:
      v20 = (_DWORD *)(a1 + 24);
      if ( (unsigned __int64)v1 >= *(_QWORD *)(a1 + 24) )
      {
        goto LABEL_76;
      }
      if ( (unsigned __int64)i >= *(_QWORD *)(a1 + 40) )
      {
        goto LABEL_15;
      }
      *v1++ = *i;
    }
    v20 = (_DWORD *)(a1 + 24);
LABEL_37:
    if ( (unsigned __int64)v1 >= *(_QWORD *)v20 )
    {
      if ( v1 == *(char **)a1 )
      {
        *(_DWORD *)(a1 + 100) = 1;
      }
      goto LABEL_76;
    }
    v22 = *(_QWORD *)(a1 + 64);
    if ( (unsigned __int64)i >= v22 )
    {
      goto LABEL_15;
    }
    v23 = *(unsigned __int16 *)i;
    v24 = *(_WORD *)i & 7;
    if ( v24 != 7 )
    {
      v28 = 2LL;
LABEL_54:
      v16 = v24 + 3;
      goto LABEL_55;
    }
    if ( v2 )
    {
      v26 = (unsigned __int8)*v2 >> 4;
      v2 = 0LL;
      v25 = 2LL;
      v27 = 3LL;
      v28 = 5LL;
LABEL_44:
      if ( v26 == 15 )
      {
        if ( (unsigned __int64)&i[v25] >= *(_QWORD *)(a1 + 40) )
        {
          goto LABEL_15;
        }
        v29 = (unsigned __int8)i[v25];
        if ( (_BYTE)v29 == 0xFF )
        {
          if ( (unsigned __int64)&i[v27] >= v22 )
          {
            goto LABEL_15;
          }
          v24 = *(unsigned __int16 *)&i[v27];
          if ( (unsigned __int16)v24 < 0x115u )
          {
            goto LABEL_15;
          }
          goto LABEL_54;
        }
        v26 = v29 + 15;
        v28 = v27;
      }
      else
      {
        v28 = v25;
      }
      v16 = v26 + 10;
LABEL_55:
      *(_QWORD *)(a1 + 88) = &i[v28];
      v17 = &v1[~(v23 >> 3)];
      continue;
    }
    break;
  }
  v2 = i + 2;
  if ( (unsigned __int64)(i + 2) < *(_QWORD *)(a1 + 40) )
  {
    v25 = 3LL;
    v26 = *v2 & 0xF;
    v27 = 4LL;
    v28 = 6LL;
    goto LABEL_44;
  }
LABEL_15:
  v5 = 0;
LABEL_16:
  *(_DWORD *)(a1 + 96) = v5;
}

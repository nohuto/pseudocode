/*
 * XREFs of ?EstimateSizeUnion@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 * Callers:
 *     ?Union@CRegion@FastRegion@@QEAAJAEBV12@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall FastRegion::Internal::CRgnData::EstimateSizeUnion(
        const struct FastRegion::Internal::CRgnData *a1,
        const struct FastRegion::Internal::CRgnData *a2)
{
  __int64 v2; // r8
  _DWORD *v3; // r9
  __int64 v4; // rcx
  char *v5; // r10
  int v6; // edx
  _DWORD *v7; // r11
  char *v8; // rdi
  char *v9; // rbp
  _DWORD *v10; // rsi
  unsigned int v11; // r8d
  char *v12; // rbx
  char *v13; // r10
  int v14; // ecx
  _DWORD *v15; // r9
  int v16; // ecx
  unsigned int v17; // r8d
  _DWORD *v18; // rdx
  int v19; // eax
  int v21; // eax
  _DWORD *i; // rcx
  char *v23; // r11
  int v24; // edx
  int v25; // ecx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // ecx
  int v30; // ecx
  int v31; // edx
  int v32; // edx
  int v33; // ecx
  char *v34; // rdi
  int v35; // eax
  int v36; // eax
  int v37; // eax

  v2 = *(int *)a1;
  v3 = (_DWORD *)((char *)a1 + 12);
  v4 = *(int *)a2;
  v5 = (char *)a2 + 12;
  v6 = *((_DWORD *)a2 + 3);
  v7 = v3;
  v8 = v5;
  v9 = v5;
  v10 = &v3[2 * v2];
  v11 = 8 * (v4 + v2) + 12;
  v12 = &v5[8 * v4];
  if ( *v3 < v6 )
  {
    v21 = v3[3];
    v15 = v3 + 2;
    for ( i = v15 - 2; ; v21 = i[3] )
    {
      v11 += (_DWORD)v15 + v21 - i[1] - (_DWORD)i;
      if ( *v15 >= v6 )
      {
        break;
      }
      v15 += 2;
      i += 2;
      if ( v15 == v10 )
      {
        v28 = *((_DWORD *)v5 + 3);
        v13 = v5 + 8;
        v27 = (_DWORD)v13 + v28 - *((_DWORD *)v8 + 1) - (_DWORD)v8;
        goto LABEL_21;
      }
    }
    v23 = v5 + 8;
    v13 = v5 + 8;
    if ( *v15 > v6 )
    {
      v32 = *((_DWORD *)v23 + 1) + (_DWORD)v23 + v15[1] - *(v15 - 1) - *((_DWORD *)v8 + 1) - (_DWORD)v8 + 8;
LABEL_29:
      v17 = v32 + v11;
      goto LABEL_5;
    }
    v24 = *((_DWORD *)v23 + 1);
    v15 += 2;
    if ( v15 == v10 )
    {
      v17 = v24 + (_DWORD)v23 - *((_DWORD *)v8 + 1) - (_DWORD)v8 + v11;
      goto LABEL_24;
    }
    v25 = (_DWORD)v23 + v15[1] - *(v15 - 1) - *((_DWORD *)v8 + 1) - (_DWORD)v8 + 8;
    goto LABEL_16;
  }
  v13 = v5 + 8;
  if ( *v3 > v6 )
  {
    v11 += *((_DWORD *)v13 + 1) - *((_DWORD *)v13 - 1) + 8;
    v30 = *v3;
    while ( 1 )
    {
      if ( v30 < *(_DWORD *)v13 )
      {
        v31 = v3[3];
        v15 = v3 + 2;
        v32 = *((_DWORD *)v13 + 1) + v31 - *(v15 - 1) - *((_DWORD *)v13 - 1) + 16;
        goto LABEL_29;
      }
      v34 = v13 + 8;
      if ( v30 <= *(_DWORD *)v13 )
      {
        break;
      }
      v13 += 8;
      if ( v13 == v12 )
      {
        v35 = v3[3];
        v15 = v3 + 2;
        v36 = v35 - v7[1] - (_DWORD)v7;
LABEL_42:
        v37 = (_DWORD)v15 + v36;
        goto LABEL_48;
      }
      v11 += *((_DWORD *)v13 + 1) - *((_DWORD *)v13 - 1) + 8;
    }
    v15 = v3 + 2;
    v13 += 8;
    if ( v34 == v12 )
    {
      v36 = v15[1] - (_DWORD)v7 - v7[1];
      goto LABEL_42;
    }
    v24 = (_DWORD)v7 + 8;
    v25 = *((_DWORD *)v34 + 1) + v7[3] - *((_DWORD *)v34 - 1) + 8 - (_DWORD)v7 - v7[1];
LABEL_16:
    v16 = v24 + v25;
    goto LABEL_4;
  }
  v14 = v3[3];
  v15 = v3 + 2;
  v16 = (_DWORD)v13 + *((_DWORD *)v13 + 1) + v14 - *(v15 - 1) - *((_DWORD *)v9 + 1) - (_DWORD)v9 + 8;
LABEL_4:
  v17 = v16 + v11;
LABEL_5:
  v18 = v15 - 2;
  while ( 1 )
  {
    while ( 1 )
    {
      v19 = *(_DWORD *)v13;
      if ( *v15 >= *(_DWORD *)v13 )
      {
        break;
      }
      v26 = *((_DWORD *)v13 + 1);
      v15 += 2;
      v18 += 2;
      v11 = v17 + 8;
      if ( v15 == v10 )
      {
        v27 = v26 - *((_DWORD *)v13 - 1);
LABEL_21:
        v17 = v27 + v11;
        goto LABEL_24;
      }
      v17 = (_DWORD)v15 + v15[1] + v26 - v18[1] - *((_DWORD *)v13 - 1) - (_DWORD)v18 + v11;
    }
    v13 += 8;
    if ( *v15 <= v19 )
    {
      break;
    }
    if ( v13 == v12 )
    {
      goto LABEL_47;
    }
    v33 = v15[1] + *((_DWORD *)v13 + 1) - *((_DWORD *)v13 - 1) - ((_DWORD)v13 - 8) - *(v15 - 1);
LABEL_32:
    v17 += (_DWORD)v13 + v33 + 8;
  }
  v15 += 2;
  v18 += 2;
  if ( v15 == v10 )
  {
    if ( v13 != v12 )
    {
      v29 = *((_DWORD *)v13 + 1) - *((_DWORD *)v13 - 1) + 8;
      while ( 1 )
      {
        v17 += v29;
LABEL_24:
        v13 += 8;
        if ( v13 == v12 )
        {
          break;
        }
        v29 = *((_DWORD *)v13 + 1) - *((_DWORD *)v13 - 1);
        v17 += 8;
      }
    }
    return v17;
  }
  if ( v13 != v12 )
  {
    v33 = v15[1] + *((_DWORD *)v13 + 1) - *((_DWORD *)v13 - 1) - *(v15 - 1) - ((_DWORD)v13 - 8);
    goto LABEL_32;
  }
  do
  {
LABEL_47:
    v37 = v15[1] - *(v15 - 1);
    v11 = v17 + 8;
LABEL_48:
    v17 = v37 + v11;
    v15 += 2;
  }
  while ( v15 != v10 );
  return v17;
}

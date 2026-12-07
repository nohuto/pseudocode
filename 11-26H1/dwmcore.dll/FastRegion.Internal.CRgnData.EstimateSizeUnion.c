/*
 * XREFs of ?EstimateSizeUnion@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 * Callers:
 *     ?AddInvalidRegion@CD2DBitmapCache@@QEAAXAEBVCRegion@@@Z
 *     ?AddInvalidRegion@CSwapChainBuffer@@UEAAXAEBVCRegion@@@Z
 *     ?TryAddRectangle@CRegion@@QEAAJAEBUtagRECT@@@Z
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     ?Union@CRegion@@QEAAXAEBV1@@Z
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
  __int64 v4; // rdx
  _DWORD *v5; // rax
  _DWORD *v6; // rbp
  _DWORD *v7; // rsi
  _DWORD *v8; // rbx
  char *v9; // r11
  int v10; // ecx
  int v11; // r8d
  int v12; // r10d
  int *v13; // rdi
  int *v14; // r9
  int v15; // edx
  char *v16; // rax
  int v17; // edx
  unsigned int v18; // r10d
  char *v19; // r8
  int v20; // ecx
  int v22; // ecx
  char *i; // rdx
  _DWORD *v24; // rbx
  int v25; // r8d
  int v26; // ecx
  char *k; // rax
  int v28; // ecx
  int v29; // edx
  int *v30; // rbx
  unsigned int v31; // r10d
  int *j; // r9
  int v33; // eax
  int v34; // eax
  int v35; // ecx
  int v36; // r8d

  v2 = *(int *)a1;
  v3 = (_DWORD *)((char *)a2 + 12);
  v4 = *(int *)a2;
  v5 = (_DWORD *)((char *)a1 + 12);
  v6 = v5;
  v7 = v3;
  v8 = v3;
  v9 = (char *)a1 + 8 * v2 + 12;
  v10 = v4 + v2;
  v11 = *v3;
  v12 = 8 * v10 + 12;
  v13 = &v3[2 * v4];
  if ( *v5 < *v3 )
  {
    v22 = v5[3];
    v16 = (char *)(v5 + 2);
    for ( i = v16 - 8; ; v22 = *((_DWORD *)i + 3) )
    {
      v12 += (_DWORD)v16 + v22 - *((_DWORD *)i + 1) - (_DWORD)i;
      if ( *(_DWORD *)v16 >= v11 )
      {
        break;
      }
      v16 += 8;
      i += 8;
      if ( v16 == v9 )
      {
        v34 = v3[3];
        v14 = v3 + 2;
        v18 = (_DWORD)v14 + v34 - v7[1] - (_DWORD)v7 + v12;
        goto LABEL_31;
      }
    }
    v24 = v3 + 2;
    v14 = v3 + 2;
    if ( *(_DWORD *)v16 > v11 )
    {
      v18 = v24[1] + (_DWORD)v24 + *((_DWORD *)v16 + 1) - *((_DWORD *)v16 - 1) - (_DWORD)v7 - v7[1] + 8 + v12;
      goto LABEL_5;
    }
    v25 = v24[1];
    v16 += 8;
    if ( v16 != v9 )
    {
      v17 = v25 + (_DWORD)v24 + *((_DWORD *)v16 + 1) - *((_DWORD *)v16 - 1) - (_DWORD)v7 - v7[1] + 8;
      goto LABEL_4;
    }
    v18 = v25 + (_DWORD)v24 - (_DWORD)v7 - v7[1] + v12;
    goto LABEL_31;
  }
  v14 = v3 + 2;
  if ( *v5 <= v11 )
  {
    v15 = v5[3];
    v16 = (char *)(v5 + 2);
    v17 = (_DWORD)v14 + v14[1] + v15 - *((_DWORD *)v16 - 1) - v8[1] - (_DWORD)v8 + 8;
LABEL_4:
    v18 = v17 + v12;
LABEL_5:
    v19 = v16 - 8;
    while ( 1 )
    {
      while ( 1 )
      {
        while ( 1 )
        {
          v20 = *v14;
          if ( *(_DWORD *)v16 >= *v14 )
          {
            break;
          }
          v16 += 8;
          v19 += 8;
          v31 = v18 + 8;
          if ( v16 == v9 )
          {
            v18 = v14[1] - *(v14 - 1) + v31;
            goto LABEL_31;
          }
          v18 = (_DWORD)v16 + *((_DWORD *)v16 + 1) + v14[1] - *((_DWORD *)v19 + 1) - *(v14 - 1) - (_DWORD)v19 + v31;
        }
        v14 += 2;
        if ( *(_DWORD *)v16 <= v20 )
        {
          break;
        }
        v12 = v18 + 8;
        if ( v14 == v13 )
        {
          v26 = *((_DWORD *)v16 + 1) - *((_DWORD *)v16 - 1);
          goto LABEL_20;
        }
        v18 = *((_DWORD *)v16 + 1) + v14[1] - *(v14 - 1) + 8 - *((_DWORD *)v16 - 1) + v12;
      }
      v16 += 8;
      v19 += 8;
      if ( v16 == v9 )
      {
        break;
      }
      if ( v14 == v13 )
      {
        v26 = *((_DWORD *)v16 + 1) - *((_DWORD *)v16 - 1);
        v12 = v18 + 8;
        goto LABEL_20;
      }
      v18 += *((_DWORD *)v16 + 1) + v14[1] - *(v14 - 1) - *((_DWORD *)v16 - 1) + 8 + 8;
    }
    if ( v14 == v13 )
    {
      return v18;
    }
    v18 += v14[1] - *(v14 - 1) + 8;
LABEL_31:
    for ( j = v14 + 2; j != v13; v18 += v33 + 8 )
    {
      v33 = j[1] - *(j - 1);
      j += 2;
    }
    return v18;
  }
  v12 += v14[1] - *(v14 - 1) + 8;
  v29 = *v5;
  while ( 1 )
  {
    if ( v29 < *v14 )
    {
      v36 = v5[3];
      v16 = (char *)(v5 + 2);
      v18 = v14[1] + v36 - *((_DWORD *)v16 - 1) - *(v14 - 1) + 16 + v12;
      goto LABEL_5;
    }
    v30 = v14 + 2;
    if ( v29 <= *v14 )
    {
      break;
    }
    v14 += 2;
    if ( v14 == v13 )
    {
      v35 = v5[3];
      v16 = (char *)(v5 + 2);
      v26 = (_DWORD)v16 + v35 - v6[1] - (_DWORD)v6;
      goto LABEL_20;
    }
    v12 += v14[1] - *(v14 - 1) + 8;
  }
  v16 = (char *)(v5 + 2);
  v14 += 2;
  if ( v30 != v13 )
  {
    v17 = v30[1] + v6[3] - *(v30 - 1) + 8 - v6[1] + 8;
    goto LABEL_4;
  }
  v26 = (_DWORD)v16 + *((_DWORD *)v16 + 1) - (_DWORD)v6 - v6[1];
LABEL_20:
  v18 = v26 + v12;
  for ( k = v16 + 8; k != v9; v18 += v28 + 8 )
  {
    v28 = *((_DWORD *)k + 1) - *((_DWORD *)k - 1);
    k += 8;
  }
  return v18;
}

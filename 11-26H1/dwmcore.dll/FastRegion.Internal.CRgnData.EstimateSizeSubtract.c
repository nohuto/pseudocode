/*
 * XREFs of ?EstimateSizeSubtract@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 * Callers:
 *     ?AddValidRegion@CSwapChainBuffer@@UEAAXAEBVCRegion@@@Z
 *     ?ComputeOcclusion@CMegaRectCollection@@QEAAXXZ
 *     ?OccludeBy@CMegaRectBatchCommand@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall FastRegion::Internal::CRgnData::EstimateSizeSubtract(
        const struct FastRegion::Internal::CRgnData *a1,
        const struct FastRegion::Internal::CRgnData *a2)
{
  __int64 v2; // r9
  char *v3; // rax
  __int64 v4; // r8
  char *v5; // rdi
  char *v6; // rbx
  unsigned int v7; // r10d
  int v8; // ecx
  char *v9; // rbp
  int v10; // r8d
  char *v11; // r9
  char *v12; // rax
  int v13; // edx
  char *v14; // r8
  int v15; // ecx
  char *v16; // r11
  int v18; // ecx
  char *i; // r9
  char *v20; // r8
  int v21; // r8d
  int v22; // edi
  int v23; // esi
  char *j; // rax
  int v25; // ecx
  char *v26; // r11
  int v27; // ecx

  v2 = *(int *)a1;
  v3 = (char *)a1 + 12;
  v4 = *(int *)a2;
  v5 = (char *)a1 + 12;
  v6 = (char *)a1 + 8 * v2 + 12;
  v7 = 8 * (v4 + v2) + 12;
  v8 = *((_DWORD *)a1 + 3);
  v9 = (char *)a2 + 8 * v4 + 12;
  v10 = *((_DWORD *)a2 + 3);
  if ( v8 < v10 )
  {
    v18 = *((_DWORD *)v3 + 3);
    v12 = v3 + 8;
    for ( i = v12 - 8; ; v18 = *((_DWORD *)i + 3) )
    {
      v7 += (_DWORD)v12 + v18 - *((_DWORD *)i + 1) - (_DWORD)i;
      if ( *(_DWORD *)v12 >= v10 )
      {
        break;
      }
      v12 += 8;
      i += 8;
      if ( v12 == v6 )
      {
        return v7;
      }
    }
    v11 = (char *)a2 + 20;
    if ( *(_DWORD *)v12 > v10 )
    {
      v13 = *((_DWORD *)v12 + 1) + *((_DWORD *)a2 + 6) - *((_DWORD *)v12 - 1) - *((_DWORD *)a2 + 4) - 4 + 20;
    }
    else
    {
      v12 += 8;
      if ( v12 == v6 )
      {
        return v7;
      }
      v13 = *((_DWORD *)v12 + 1) + *((_DWORD *)a2 + 6) - *((_DWORD *)v12 - 1) - *((_DWORD *)a2 + 4) - 4 + 20;
    }
  }
  else
  {
    v11 = (char *)a2 + 20;
    if ( v8 > v10 )
    {
      while ( 1 )
      {
        v20 = v11;
        if ( v8 < *(_DWORD *)v11 )
        {
          v21 = *((_DWORD *)v3 + 3) - *((_DWORD *)v11 - 1);
          v12 = v3 + 8;
          v7 += *((_DWORD *)v11 + 1) + v21 - *((_DWORD *)v12 - 1) + 16;
          goto LABEL_5;
        }
        v26 = v11 + 8;
        if ( v8 <= *(_DWORD *)v11 )
        {
          break;
        }
        v11 += 8;
        if ( v11 == v9 )
        {
          v27 = *((_DWORD *)v3 + 3);
          v12 = v3 + 8;
          v7 += (_DWORD)v12 + v27 - *((_DWORD *)v5 + 1) - (_DWORD)v5;
          goto LABEL_22;
        }
      }
      v12 = v3 + 8;
      v11 += 8;
      if ( v26 == v9 )
      {
        v7 += (_DWORD)v12 + *((_DWORD *)v12 + 1) - (_DWORD)v5 - *((_DWORD *)v5 + 1);
        goto LABEL_22;
      }
      v7 += (_DWORD)v26
          + *((_DWORD *)v5 + 3)
          + *((_DWORD *)v26 + 1)
          - *((_DWORD *)v20 + 1)
          - *((_DWORD *)v5 + 1)
          - (_DWORD)v20
          + 8;
      goto LABEL_5;
    }
    v12 = v3 + 8;
    v13 = *((_DWORD *)v12 + 1) + *((_DWORD *)a2 + 6) - *((_DWORD *)v12 - 1) - *((_DWORD *)a2 + 4) - 12 + 28;
  }
  v7 += v13;
LABEL_5:
  v14 = v12 - 8;
  while ( 1 )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v15 = *(_DWORD *)v11;
        v16 = v11;
        if ( *(_DWORD *)v12 >= *(_DWORD *)v11 )
        {
          break;
        }
        v12 += 8;
        v14 += 8;
        if ( v12 == v6 )
        {
          return v7;
        }
        v7 += (_DWORD)v12
            + *((_DWORD *)v12 + 1)
            + *((_DWORD *)v11 + 1)
            - *((_DWORD *)v14 + 1)
            - *((_DWORD *)v11 - 1)
            + 8
            - (_DWORD)v14;
      }
      v11 += 8;
      if ( *(_DWORD *)v12 > v15 )
      {
        break;
      }
      v12 += 8;
      v14 += 8;
      if ( v12 == v6 )
      {
        return v7;
      }
      if ( v11 == v9 )
      {
        v7 += *((_DWORD *)v12 + 1) - *((_DWORD *)v12 - 1) + 8;
        goto LABEL_22;
      }
      v7 += *((_DWORD *)v12 + 1) + *((_DWORD *)v16 + 3) - *((_DWORD *)v16 + 1) - *((_DWORD *)v12 - 1) + 16;
    }
    v22 = *((_DWORD *)v12 + 1);
    v23 = *((_DWORD *)v12 - 1);
    if ( v11 == v9 )
    {
      break;
    }
    v7 += v22 + *((_DWORD *)v16 + 3) - *((_DWORD *)v16 + 1) - v23 + 8 + 8;
  }
  v7 += v22 - v23 + 8;
LABEL_22:
  for ( j = v12 + 8; j != v6; v7 += v25 + 8 )
  {
    v25 = *((_DWORD *)j + 1) - *((_DWORD *)j - 1);
    j += 8;
  }
  return v7;
}

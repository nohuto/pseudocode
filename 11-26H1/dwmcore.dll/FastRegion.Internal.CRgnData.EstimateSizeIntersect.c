/*
 * XREFs of ?EstimateSizeIntersect@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 * Callers:
 *     ?Intersect@CRegion@FastRegion@@QEAAJAEBV12@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall FastRegion::Internal::CRgnData::EstimateSizeIntersect(
        const struct FastRegion::Internal::CRgnData *a1,
        const struct FastRegion::Internal::CRgnData *a2)
{
  __int64 v2; // r9
  _DWORD *v3; // rax
  __int64 v4; // r8
  char *v5; // rdi
  unsigned int v6; // r10d
  int v7; // ecx
  char *v8; // rsi
  int v9; // r8d
  char *v10; // r9
  char *v11; // rax
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  char *v15; // r11
  char *i; // r8
  int v17; // ecx
  char *v18; // rbx
  char *v20; // r11
  int v21; // r8d
  char *v22; // rbx

  v2 = *(int *)a1;
  v3 = (_DWORD *)((char *)a1 + 12);
  v4 = *(int *)a2;
  v5 = (char *)a1 + 8 * v2 + 12;
  v6 = 8 * (v4 + v2) + 12;
  v7 = *((_DWORD *)a2 + 3);
  v8 = (char *)a2 + 8 * v4 + 12;
  v9 = *v3;
  if ( *v3 < v7 )
  {
    v11 = (char *)(v3 + 2);
    while ( *(_DWORD *)v11 < v7 )
    {
      v11 += 8;
      if ( v11 == v5 )
      {
        return v6;
      }
    }
    if ( *(_DWORD *)v11 > v7 )
    {
      v10 = (char *)a2 + 20;
      v14 = *((_DWORD *)v11 + 1) + *((_DWORD *)a2 + 6) - *((_DWORD *)v11 - 1) - *((_DWORD *)a2 + 4) - 12 + 28;
LABEL_6:
      v6 += v14;
      v15 = v11;
      for ( i = v11 - 8;
            ;
            v6 += (_DWORD)v11
                + *((_DWORD *)v11 + 1)
                + *((_DWORD *)v18 + 3)
                - *((_DWORD *)v18 + 1)
                - *((_DWORD *)i + 1)
                - (_DWORD)i
                + 8 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v17 = *(_DWORD *)v10;
            v18 = v10;
            if ( *(_DWORD *)v11 >= *(_DWORD *)v10 )
            {
              break;
            }
            v11 += 8;
            i += 8;
            v15 += 8;
            if ( v11 == v5 )
            {
              return v6;
            }
            v6 += (_DWORD)v11
                + *((_DWORD *)v11 + 1)
                + *((_DWORD *)v10 + 1)
                - *((_DWORD *)v10 - 1)
                - *((_DWORD *)i + 1)
                - (_DWORD)i
                + 8;
          }
          v10 += 8;
          if ( *(_DWORD *)v11 <= v17 )
          {
            break;
          }
          if ( v10 == v8 )
          {
            return v6;
          }
          v6 += (_DWORD)v15
              + *((_DWORD *)v18 + 3)
              + *((_DWORD *)v15 + 1)
              - *((_DWORD *)v18 + 1)
              - *((_DWORD *)i + 1)
              - (_DWORD)i
              + 8;
        }
        v11 += 8;
        i += 8;
        v15 += 8;
        if ( v11 == v5 || v10 == v8 )
        {
          break;
        }
      }
      return v6;
    }
    v11 += 8;
    if ( v11 == v5 )
    {
      return v6;
    }
    v10 = (char *)a2 + 20;
    v13 = *((_DWORD *)v11 + 1)
        + *((_DWORD *)a2 + 6)
        - *((_DWORD *)v11 - 1)
        - *((_DWORD *)a2 + 4)
        - 12
        - ((_DWORD)v11
         - 8)
        + 20;
LABEL_5:
    v14 = (_DWORD)v11 + v13;
    goto LABEL_6;
  }
  v10 = (char *)a2 + 20;
  if ( v9 <= v7 )
  {
    v11 = (char *)(v3 + 2);
    v12 = *((_DWORD *)v11 + 1)
        + *((_DWORD *)a2 + 6)
        - *((_DWORD *)v11 - 1)
        - *((_DWORD *)a2 + 4)
        - ((_DWORD)v11
         - 8)
        - ((_DWORD)a2
         + 12);
LABEL_4:
    v13 = (_DWORD)v10 + v12;
    goto LABEL_5;
  }
  while ( 1 )
  {
    v20 = v10;
    if ( v9 < *(_DWORD *)v10 )
    {
      v21 = v3[3] - *((_DWORD *)v10 - 1);
      v11 = (char *)(v3 + 2);
      v12 = *((_DWORD *)v10 + 1) + v21 - *((_DWORD *)v11 - 1) - ((_DWORD)v11 - 8) - ((_DWORD)v10 - 8);
      goto LABEL_4;
    }
    v22 = v10 + 8;
    if ( v9 <= *(_DWORD *)v10 )
    {
      break;
    }
    v10 += 8;
    if ( v10 == v8 )
    {
      return v6;
    }
  }
  v11 = (char *)(v3 + 2);
  v10 += 8;
  if ( v22 != v8 )
  {
    v13 = (_DWORD)v22
        + *((_DWORD *)v11 + 1)
        + *((_DWORD *)v22 + 1)
        - *((_DWORD *)v20 + 1)
        - *((_DWORD *)v11 - 1)
        - (_DWORD)v20
        - ((_DWORD)v11
         - 8);
    goto LABEL_5;
  }
  return v6;
}

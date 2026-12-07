/*
 * XREFs of CmpSortByTag
 * Callers:
 *     CmpDoSort
 * Callees:
 *     <none>
 */

char __fastcall CmpSortByTag(__int64 **a1)
{
  __int64 *v1; // r8
  __int64 *v3; // r9
  __int64 *v4; // r10
  __int64 *v5; // rdx
  __int64 *v6; // rax
  __int64 **v7; // rax
  __int64 *i; // rax
  __int64 **v9; // rcx

  v1 = *a1;
  v3 = a1[1];
LABEL_13:
  v5 = (__int64 *)*v1;
  while ( v1 != v3 )
  {
    v4 = (__int64 *)*v5;
    if ( *((_DWORD *)v1 + 34) > *((_DWORD *)v5 + 34) )
    {
      v6 = v1;
      if ( v5 != v3 )
      {
        v6 = v3;
      }
      v3 = v6;
      if ( (__int64 *)v4[1] != v5 )
      {
        goto LABEL_16;
      }
      v7 = (__int64 **)v5[1];
      if ( *v7 != v5 )
      {
        goto LABEL_16;
      }
      *v7 = v4;
      v4[1] = (__int64)v7;
      for ( i = *a1; i != v1; i = (__int64 *)*i )
      {
        if ( *((_DWORD *)i + 34) >= *((_DWORD *)v5 + 34) )
        {
          break;
        }
      }
      v9 = (__int64 **)i[1];
      if ( *v9 != i )
      {
LABEL_16:
        __fastfail(3u);
      }
      *v5 = (__int64)i;
      v5[1] = (__int64)v9;
      *v9 = v5;
      i[1] = (__int64)v5;
      goto LABEL_13;
    }
    v1 = v5;
    v5 = (__int64 *)*v5;
  }
  return 1;
}

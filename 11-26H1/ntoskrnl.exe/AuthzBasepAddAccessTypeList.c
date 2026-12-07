/*
 * XREFs of AuthzBasepAddAccessTypeList
 * Callers:
 *     SepMaximumAccessCheck
 *     SepMaximumAccessCheckEx
 *     SepNormalAccessCheck
 *     SepNormalAccessCheckEx
 * Callees:
 *     AuthzBasepSetAccessReasons
 *     AuthzBasepSetAppContainerAccessReasons
 *     AuthzBasepUpdateParentTypeList
 */

void __fastcall AuthzBasepAddAccessTypeList(__int64 a1, __int64 a2, unsigned int a3, int a4, int a5, int a6)
{
  char v6; // di
  unsigned int v9; // r14d
  int v11; // ebp
  __int64 v12; // rsi
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rcx
  int i; // eax
  int v17; // ecx
  int v18; // eax
  __int64 v19; // r9
  unsigned int v20; // edx
  __int64 v21; // rcx
  int j; // eax
  int v23; // eax
  int v24; // ecx
  int v25; // eax
  __int64 k; // rbx
  __int64 v27; // r9
  bool v28; // zf
  int v29; // edx
  int v30; // ecx
  int v31; // ecx
  int v32; // edx
  int v33; // eax
  int v34; // ecx
  int v35; // ecx

  v6 = 0;
  v9 = a2;
  switch ( a6 )
  {
    case 0:
      v11 = a5;
      v12 = a1 + 48LL * a3;
      a2 = *(unsigned int *)(v12 + 24);
      v13 = a2 & ~a5;
      *(_DWORD *)(v12 + 24) = v13;
      if ( (_DWORD)a2 == v13 )
      {
        return;
      }
      v14 = *(_QWORD *)(v12 + 40);
      if ( v14 )
      {
        a2 = a5 & (unsigned int)a2;
        v15 = 0LL;
        for ( i = 1; i; i *= 2 )
        {
          if ( (i & (unsigned int)a2) != 0 && !*(_DWORD *)(v14 + 4 * v15) )
          {
            *(_DWORD *)(v14 + 4 * v15) = a4 | 0x10000;
          }
          v15 = (unsigned int)(v15 + 1);
        }
      }
      goto LABEL_11;
    case 1:
      v11 = a5;
      v12 = a1 + 48LL * a3;
      v17 = *(_DWORD *)(v12 + 28);
      a2 = *(unsigned int *)(v12 + 32);
      v18 = v17 | a5 & ~*(_DWORD *)(v12 + 32);
      *(_DWORD *)(v12 + 28) = v18;
      if ( v17 != v18 )
      {
        v19 = *(_QWORD *)(v12 + 40);
        if ( v19 )
        {
          v20 = ~(v17 | a2);
          v21 = 0LL;
          a2 = a5 & v20;
          for ( j = 1; j; j *= 2 )
          {
            if ( (j & (unsigned int)a2) != 0 && !*(_DWORD *)(v19 + 4 * v21) )
            {
              *(_DWORD *)(v19 + 4 * v21) = a4 | 0x10000;
            }
            v21 = (unsigned int)(v21 + 1);
          }
        }
        goto LABEL_11;
      }
      goto LABEL_10;
    case 2:
      v11 = a5;
      v12 = a1 + 48LL * a3;
      a2 = *(unsigned int *)(v12 + 32);
      v24 = *(_DWORD *)(v12 + 28);
      v25 = a2 | a5 & ~v24;
      *(_DWORD *)(v12 + 32) = v25;
      if ( (_DWORD)a2 != v25 )
      {
        AuthzBasepSetAccessReasons(a5 & ~(a2 | v24), 0x20000, a4, *(_QWORD *)(v12 + 40), 0);
        goto LABEL_11;
      }
      goto LABEL_10;
    case 3:
      v11 = a5;
      v12 = a1 + 48LL * a3;
      v23 = *(_DWORD *)(v12 + 28);
      *(_DWORD *)(v12 + 28) = a5 & v23;
      if ( v23 != (a5 & v23) )
      {
        AuthzBasepSetAppContainerAccessReasons(a5 & v23, a2, a4, *(_QWORD *)(v12 + 40));
        goto LABEL_11;
      }
LABEL_10:
      v6 = 1;
LABEL_11:
      if ( v9 == 1 )
      {
        return;
      }
      if ( !v6 )
      {
        AuthzBasepUpdateParentTypeList(a1, v9, a3, a4, a6);
      }
      for ( k = a3 + 1; ; k = (unsigned int)(k + 1) )
      {
        if ( (unsigned int)k >= v9 )
        {
          return;
        }
        v27 = 48 * k;
        if ( *(_WORD *)(a1 + 48 * k) <= *(_WORD *)v12 )
        {
          return;
        }
        if ( !a6 )
        {
          break;
        }
        if ( a6 == 1 )
        {
          v33 = *(_DWORD *)(a1 + v27 + 28);
          v34 = *(_DWORD *)(a1 + v27 + 32);
          a2 = v33 | v11 & (unsigned int)~v34;
          *(_DWORD *)(a1 + v27 + 28) = a2;
          v31 = v11 & ~(v33 | v34);
          if ( v31 )
          {
            goto LABEL_43;
          }
        }
        else
        {
          if ( a6 == 2 )
          {
            v29 = *(_DWORD *)(a1 + v27 + 28);
            v30 = v29 | *(_DWORD *)(a1 + v27 + 32);
            a2 = *(_DWORD *)(a1 + v27 + 32) | v11 & (unsigned int)~v29;
            *(_DWORD *)(a1 + v27 + 32) = a2;
            v31 = v11 & ~v30;
            if ( !v31 )
            {
              continue;
            }
            v32 = 0x20000;
            goto LABEL_44;
          }
          v28 = (v11 & *(_DWORD *)(a1 + v27 + 28)) == 0;
          *(_DWORD *)(a1 + v27 + 28) &= v11;
          if ( !v28 )
          {
            AuthzBasepSetAppContainerAccessReasons(*(_DWORD *)(a1 + v27 + 28), a2, a4, *(_QWORD *)(a1 + v27 + 40));
          }
        }
LABEL_45:
        ;
      }
      v35 = *(_DWORD *)(a1 + v27 + 24);
      *(_DWORD *)(a1 + v27 + 24) = ~v11 & v35;
      v31 = v11 & v35;
      if ( !v31 )
      {
        goto LABEL_45;
      }
LABEL_43:
      v32 = 0x10000;
LABEL_44:
      AuthzBasepSetAccessReasons(v31, v32, a4, *(_QWORD *)(a1 + v27 + 40), 0);
      goto LABEL_45;
  }
}

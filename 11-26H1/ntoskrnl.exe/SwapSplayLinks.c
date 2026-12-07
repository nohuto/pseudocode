/*
 * XREFs of SwapSplayLinks
 * Callers:
 *     RtlDelete
 *     RtlDeleteNoSplay
 * Callees:
 *     <none>
 */

__int64 **__fastcall SwapSplayLinks(__int64 *a1, __int64 *a2)
{
  __int64 *v2; // r8
  __int64 *v3; // rcx
  __int64 *v4; // r9
  __int64 *v5; // r11
  __int64 v6; // r11
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 **v11; // rax
  __int64 **v12; // rax
  __int64 **v13; // rax
  __int64 **result; // rax
  __int64 v15; // r10
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r10
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 *v23; // rax

  v2 = a1;
  v3 = (__int64 *)*a1;
  if ( v3 == v2 || (v4 = (__int64 *)*a2, (__int64 *)*a2 == v2) )
  {
    v23 = v2;
    v5 = a2;
    v2 = a2;
    v4 = v3;
    a2 = v23;
  }
  else
  {
    v5 = v2;
  }
  v6 = *v5;
  if ( (__int64 *)v6 == a2 )
  {
    if ( v4 == a2 )
    {
      v7 = v2;
    }
    else
    {
      v20 = 1LL;
      if ( (__int64 *)v4[1] != a2 )
      {
        v20 = 2LL;
      }
      v4[v20] = (__int64)v2;
      v7 = (_QWORD *)*a2;
    }
    *v2 = (__int64)v7;
    v8 = v2[1];
    v2[1] = a2[1];
    v9 = a2[2];
    a2[1] = v8;
    v10 = v2[2];
    v2[2] = v9;
    a2[2] = v10;
    if ( (__int64 *)v2[1] == v2 )
    {
      v2[1] = (__int64)a2;
    }
    else
    {
      v2[2] = (__int64)a2;
    }
  }
  else
  {
    v15 = 1LL;
    v16 = 8LL;
    if ( *(__int64 **)(v6 + 8) != v2 )
    {
      v16 = 16LL;
    }
    if ( v4 == a2 )
    {
      *(_QWORD *)(v6 + v16) = a2;
      *a2 = *v2;
      *v2 = (__int64)v2;
    }
    else
    {
      v21 = *(_QWORD *)(v6 + v16);
      if ( (__int64 *)v4[1] != a2 )
      {
        v15 = 2LL;
      }
      *(_QWORD *)(v6 + v16) = v4[v15];
      v4[v15] = v21;
      v22 = *v2;
      *v2 = *a2;
      *a2 = v22;
    }
    v17 = v2[1];
    v2[1] = a2[1];
    v18 = a2[2];
    a2[1] = v17;
    v19 = v2[2];
    v2[2] = v18;
    a2[2] = v19;
  }
  v11 = (__int64 **)v2[1];
  if ( v11 )
  {
    *v11 = v2;
  }
  v12 = (__int64 **)v2[2];
  if ( v12 )
  {
    *v12 = v2;
  }
  v13 = (__int64 **)a2[1];
  if ( v13 )
  {
    *v13 = a2;
  }
  result = (__int64 **)a2[2];
  if ( result )
  {
    *result = a2;
  }
  return result;
}

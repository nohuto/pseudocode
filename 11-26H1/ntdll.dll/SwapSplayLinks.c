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
  __int64 v3; // rdx
  __int64 v4; // r9
  __int64 *v5; // r10
  __int64 v6; // r10
  _QWORD *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 **v11; // rax
  __int64 **v12; // rax
  __int64 **v13; // rax
  __int64 **result; // rax
  __int64 v15; // rbx
  __int64 v16; // r11
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 *v23; // rax

  v3 = *a1;
  if ( (__int64 *)*a1 == a1 || (v4 = *a2, (__int64 *)*a2 == a1) )
  {
    v23 = a1;
    v5 = a2;
    a1 = a2;
    v4 = v3;
    a2 = v23;
  }
  else
  {
    v5 = a1;
  }
  v6 = *v5;
  if ( (__int64 *)v6 == a2 )
  {
    if ( (__int64 *)v4 == a2 )
    {
      v7 = a1;
    }
    else
    {
      v20 = 8LL;
      if ( *(__int64 **)(v4 + 8) != a2 )
      {
        v20 = 16LL;
      }
      *(_QWORD *)(v4 + v20) = a1;
      v7 = (_QWORD *)*a2;
    }
    *a1 = (__int64)v7;
    v8 = a1[1];
    a1[1] = a2[1];
    v9 = a2[2];
    a2[1] = v8;
    v10 = a1[2];
    a1[2] = v9;
    a2[2] = v10;
    if ( (__int64 *)a1[1] == a1 )
    {
      a1[1] = (__int64)a2;
    }
    else
    {
      a1[2] = (__int64)a2;
    }
  }
  else
  {
    v15 = 8LL;
    v16 = 8LL;
    if ( *(__int64 **)(v6 + 8) != a1 )
    {
      v16 = 16LL;
    }
    if ( (__int64 *)v4 == a2 )
    {
      *(_QWORD *)(v6 + v16) = a2;
      *a2 = *a1;
      *a1 = (__int64)a1;
    }
    else
    {
      v21 = *(_QWORD *)(v6 + v16);
      if ( *(__int64 **)(v4 + 8) != a2 )
      {
        v15 = 16LL;
      }
      *(_QWORD *)(v6 + v16) = *(_QWORD *)(v15 + v4);
      *(_QWORD *)(v15 + v4) = v21;
      v22 = *a1;
      *a1 = *a2;
      *a2 = v22;
    }
    v17 = a1[1];
    a1[1] = a2[1];
    v18 = a2[2];
    a2[1] = v17;
    v19 = a1[2];
    a1[2] = v18;
    a2[2] = v19;
  }
  v11 = (__int64 **)a1[1];
  if ( v11 )
  {
    *v11 = a1;
  }
  v12 = (__int64 **)a1[2];
  if ( v12 )
  {
    *v12 = a1;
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

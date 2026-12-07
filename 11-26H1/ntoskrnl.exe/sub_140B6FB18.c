/*
 * XREFs of sub_140B6FB18
 * Callers:
 *     sub_140A18530
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 */

__int64 __fastcall sub_140B6FB18(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v7; // ebx
  unsigned int *v8; // rcx
  unsigned int *v9; // rdx
  unsigned int i; // r10d
  __int64 v11; // rax
  unsigned int *v12; // r9
  __int64 *v13; // r15
  unsigned int v14; // r10d
  unsigned int *v15; // rdx
  unsigned int j; // r9d
  __int64 v17; // rsi
  unsigned int *v18; // r8
  __int64 v19; // rbp
  unsigned int *v20; // rdx
  unsigned int k; // r9d
  __int64 v22; // rbx
  unsigned int *v23; // r8
  unsigned int *v24; // r11
  unsigned int m; // r8d
  __int64 v26; // r9
  unsigned int *v27; // rdx
  unsigned int *v28; // r10
  __int64 v29; // r15
  int v30; // esi
  unsigned int v31; // ecx
  unsigned int v32; // edx
  unsigned int v33; // ecx
  _DWORD *Pool2; // rax
  __int64 v35; // r9
  unsigned int v36; // r10d
  unsigned int v37; // eax
  unsigned __int64 v38; // rdx
  unsigned int n; // ecx
  unsigned int v40; // eax
  __int64 v41; // r9
  unsigned int v42; // eax
  unsigned __int64 v43; // rdx
  unsigned int ii; // ecx
  unsigned int v45; // eax
  _OWORD v47[2]; // [rsp+50h] [rbp-68h] BYREF

  if ( !a1 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *(unsigned int **)(a1 + 8);
  if ( !v8 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v9 = v8;
  for ( i = 0; ; ++i )
  {
    v11 = *v9;
    v12 = v9 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v12 < v9 )
    {
      return (unsigned int)-1073741675;
    }
    v9 = (unsigned int *)((char *)v9 + v11 + 4);
    if ( v9 < v12 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v12 < v9 )
  {
    return (unsigned int)-1073741675;
  }
  v13 = 0LL;
  if ( (_DWORD)v11 )
  {
    v13 = (__int64 *)(v9 + 1);
  }
  if ( (_DWORD)v11 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v14 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  v15 = v8;
  for ( j = 0; ; ++j )
  {
    v17 = *v15;
    v18 = v15 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v18 < v15 )
    {
      return (unsigned int)-1073741675;
    }
    v15 = (unsigned int *)((char *)v15 + v17 + 4);
    if ( v15 < v18 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v18 < v15 )
  {
    return (unsigned int)-1073741675;
  }
  v19 = 0LL;
  if ( (_DWORD)v17 )
  {
    v19 = (__int64)(v15 + 1);
  }
  if ( v14 <= 5 )
  {
    return (unsigned int)-1073741811;
  }
  v20 = v8;
  for ( k = 0; ; ++k )
  {
    v22 = *v20;
    v23 = v20 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v23 < v20 )
    {
      return (unsigned int)-1073741675;
    }
    v20 = (unsigned int *)((char *)v20 + v22 + 4);
    if ( v20 < v23 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v23 < v20 )
  {
    return (unsigned int)-1073741675;
  }
  v24 = 0LL;
  if ( (_DWORD)v22 )
  {
    v24 = v20 + 1;
  }
  if ( v14 <= 6 )
  {
    return (unsigned int)-1073741811;
  }
  for ( m = 0; ; ++m )
  {
    v26 = *v8;
    v27 = v8 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v27 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (unsigned int *)((char *)v8 + v26 + 4);
    if ( v8 < v27 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v27 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  v28 = 0LL;
  if ( (_DWORD)v26 )
  {
    v28 = v8 + 1;
  }
  if ( !qword_140FD73C0 )
  {
    return (unsigned int)-1073741637;
  }
  v29 = *v13;
  v30 = guard_dispatch_icall_no_overrides(v19, (unsigned int)v17, v24, (unsigned int)v22, v28, v26, v47, 32);
  if ( v30 < 0 )
  {
    return (unsigned int)v30;
  }
  v31 = *(_DWORD *)(a2 + 16);
  if ( v31 >= 0xFFFFFFB0 )
  {
    return (unsigned int)-1073741675;
  }
  v32 = v31 + 84;
  v7 = -1073741675;
  if ( v31 + 84 < v31 + 80 )
  {
    return v7;
  }
  v33 = *(_DWORD *)(a2 + 32) + 84 + v31;
  if ( v33 < v32 )
  {
    return v33 < v32 ? 0xC0000095 : 0;
  }
  a4[1] = 56;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x38uLL, ' SLS');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  *((_QWORD *)a4 + 1) = Pool2;
  *a4 = 0;
  if ( Pool2 + 1 < Pool2 )
  {
    return v7;
  }
  if ( Pool2 + 2 > (_DWORD *)((char *)Pool2 + a4[1]) )
  {
    return (unsigned int)-1073741789;
  }
  *Pool2 = 4;
  Pool2[1] = v30 | 0x10000000;
  ++*a4;
  v35 = *((_QWORD *)a4 + 1);
  v36 = *a4;
  if ( v35 )
  {
    v38 = *((_QWORD *)a4 + 1);
    for ( n = 0; n < v36; ++n )
    {
      v40 = *(_DWORD *)v38 + 4;
      if ( *(_DWORD *)v38 >= 0xFFFFFFFC || v38 + v40 < v38 )
      {
        return v7;
      }
      v38 += v40;
    }
    if ( v38 + 4 < v38 )
    {
      return v7;
    }
    if ( v38 + 12 <= v35 + (unsigned __int64)a4[1] )
    {
      *(_DWORD *)v38 = 8;
      *(_QWORD *)(v38 + 4) = v29;
      ++*a4;
      goto LABEL_63;
    }
    return (unsigned int)-1073741789;
  }
  v37 = a4[1];
  if ( v37 + 12 < v37 )
  {
LABEL_66:
    a4[1] = -1;
    return v7;
  }
  a4[1] = v37 + 12;
  *a4 = v36 + 1;
LABEL_63:
  v41 = *((_QWORD *)a4 + 1);
  if ( !v41 )
  {
    v42 = a4[1];
    if ( v42 + 36 >= v42 )
    {
      a4[1] = v42 + 36;
      ++*a4;
      return 0;
    }
    goto LABEL_66;
  }
  v43 = *((_QWORD *)a4 + 1);
  for ( ii = 0; ii < *a4; ++ii )
  {
    v45 = *(_DWORD *)v43 + 4;
    if ( *(_DWORD *)v43 >= 0xFFFFFFFC || v43 + v45 < v43 )
    {
      return v7;
    }
    v43 += v45;
  }
  if ( v43 + 4 >= v43 )
  {
    if ( v43 + 36 <= v41 + (unsigned __int64)a4[1] )
    {
      *(_DWORD *)v43 = 32;
      v7 = 0;
      *(_OWORD *)(v43 + 4) = v47[0];
      *(_OWORD *)(v43 + 20) = v47[1];
      ++*a4;
      return v7;
    }
    return (unsigned int)-1073741789;
  }
  return v7;
}

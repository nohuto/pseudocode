/*
 * XREFs of sub_140AC09C4
 * Callers:
 *     sub_140A18530
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 */

__int64 __fastcall sub_140AC09C4(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int *v7; // rcx
  unsigned int *v8; // rdx
  unsigned int i; // r10d
  __int64 v10; // rax
  unsigned int *v11; // r9
  unsigned int v12; // ebx
  __int64 *v14; // r15
  unsigned int v15; // r10d
  unsigned int *v16; // rdx
  unsigned int j; // r9d
  __int64 v18; // rsi
  unsigned int *v19; // r8
  __int64 v20; // rbp
  unsigned int *v21; // rdx
  unsigned int k; // r9d
  __int64 v23; // rbx
  unsigned int *v24; // r8
  unsigned int *v25; // r11
  unsigned int m; // r8d
  __int64 v27; // r9
  unsigned int *v28; // rdx
  unsigned int *v29; // rax
  __int64 v30; // r15
  int v31; // esi
  unsigned int v32; // ecx
  unsigned int v33; // edx
  unsigned int v34; // ecx
  _DWORD *Pool2; // rax
  __int64 v36; // r9
  unsigned int v37; // r10d
  unsigned __int64 v38; // rdx
  unsigned int n; // ecx
  unsigned int v40; // eax
  __int64 v41; // r9
  unsigned __int64 v42; // rdx
  unsigned int ii; // ecx
  unsigned int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // eax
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
  v7 = *(unsigned int **)(a1 + 8);
  if ( !v7 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v8 = v7;
  for ( i = 0; ; ++i )
  {
    v10 = *v8;
    v11 = v8 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v11 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (unsigned int *)((char *)v8 + v10 + 4);
    if ( v8 < v11 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v11 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  v14 = 0LL;
  if ( (_DWORD)v10 )
  {
    v14 = (__int64 *)(v8 + 1);
  }
  if ( (_DWORD)v10 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v15 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  v16 = v7;
  for ( j = 0; ; ++j )
  {
    v18 = *v16;
    v19 = v16 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v19 < v16 )
    {
      return (unsigned int)-1073741675;
    }
    v16 = (unsigned int *)((char *)v16 + v18 + 4);
    if ( v16 < v19 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v19 < v16 )
  {
    return (unsigned int)-1073741675;
  }
  v20 = 0LL;
  if ( (_DWORD)v18 )
  {
    v20 = (__int64)(v16 + 1);
  }
  if ( v15 <= 5 )
  {
    return (unsigned int)-1073741811;
  }
  v21 = v7;
  for ( k = 0; ; ++k )
  {
    v23 = *v21;
    v24 = v21 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v24 < v21 )
    {
      return (unsigned int)-1073741675;
    }
    v21 = (unsigned int *)((char *)v21 + v23 + 4);
    if ( v21 < v24 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v24 < v21 )
  {
    return (unsigned int)-1073741675;
  }
  v25 = 0LL;
  if ( (_DWORD)v23 )
  {
    v25 = v21 + 1;
  }
  if ( v15 <= 6 )
  {
    return (unsigned int)-1073741811;
  }
  for ( m = 0; ; ++m )
  {
    v27 = *v7;
    v28 = v7 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v28 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v7 = (unsigned int *)((char *)v7 + v27 + 4);
    if ( v7 < v28 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v28 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  v29 = 0LL;
  if ( (_DWORD)v27 )
  {
    v29 = v7 + 1;
  }
  if ( !qword_140FD73C0 )
  {
    return (unsigned int)-1073741637;
  }
  v30 = *v14;
  v31 = guard_dispatch_icall_no_overrides(v20, (unsigned int)v18, v25, (unsigned int)v23, v29, v27, v47, 32);
  if ( v31 < 0 )
  {
    return (unsigned int)v31;
  }
  v32 = *(_DWORD *)(a2 + 16);
  if ( v32 >= 0xFFFFFFB0 )
  {
    return (unsigned int)-1073741675;
  }
  v33 = v32 + 84;
  v12 = -1073741675;
  if ( v32 + 84 < v32 + 80 )
  {
    return v12;
  }
  v34 = *(_DWORD *)(a2 + 32) + 84 + v32;
  if ( v34 < v33 )
  {
    return v34 < v33 ? 0xC0000095 : 0;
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
    return v12;
  }
  if ( Pool2 + 2 > (_DWORD *)((char *)Pool2 + a4[1]) )
  {
    return (unsigned int)-1073741789;
  }
  *Pool2 = 4;
  Pool2[1] = v31 | 0x10000000;
  ++*a4;
  v36 = *((_QWORD *)a4 + 1);
  v37 = *a4;
  if ( v36 )
  {
    v38 = *((_QWORD *)a4 + 1);
    for ( n = 0; n < v37; ++n )
    {
      v40 = *(_DWORD *)v38 + 4;
      if ( *(_DWORD *)v38 >= 0xFFFFFFFC || v38 + v40 < v38 )
      {
        return v12;
      }
      v38 += v40;
    }
    if ( v38 + 4 < v38 )
    {
      return v12;
    }
    if ( v38 + 12 > v36 + (unsigned __int64)a4[1] )
    {
      return (unsigned int)-1073741789;
    }
    *(_DWORD *)v38 = 8;
    *(_QWORD *)(v38 + 4) = v30;
    ++*a4;
  }
  else
  {
    v46 = a4[1];
    if ( v46 + 12 < v46 )
    {
LABEL_74:
      a4[1] = -1;
      return v12;
    }
    a4[1] = v46 + 12;
    *a4 = v37 + 1;
  }
  v41 = *((_QWORD *)a4 + 1);
  if ( !v41 )
  {
    v45 = a4[1];
    if ( v45 + 36 >= v45 )
    {
      a4[1] = v45 + 36;
      ++*a4;
      return 0;
    }
    goto LABEL_74;
  }
  v42 = *((_QWORD *)a4 + 1);
  for ( ii = 0; ii < *a4; ++ii )
  {
    v44 = *(_DWORD *)v42 + 4;
    if ( *(_DWORD *)v42 >= 0xFFFFFFFC || v42 + v44 < v42 )
    {
      return v12;
    }
    v42 += v44;
  }
  if ( v42 + 4 >= v42 )
  {
    if ( v42 + 36 <= v41 + (unsigned __int64)a4[1] )
    {
      *(_DWORD *)v42 = 32;
      v12 = 0;
      *(_OWORD *)(v42 + 4) = v47[0];
      *(_OWORD *)(v42 + 20) = v47[1];
      ++*a4;
      return v12;
    }
    return (unsigned int)-1073741789;
  }
  return v12;
}

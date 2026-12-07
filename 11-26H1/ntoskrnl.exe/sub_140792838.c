/*
 * XREFs of sub_140792838
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 */

__int64 __fastcall sub_140792838(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v7; // ebx
  unsigned int *v8; // rcx
  unsigned int *v9; // rdx
  unsigned int i; // r10d
  __int64 v11; // rax
  unsigned int *v12; // r8
  __int64 *v13; // r10
  unsigned int j; // r8d
  __int64 v15; // rax
  unsigned int *v16; // rdx
  __int64 v17; // rbp
  __int64 v18; // rcx
  int v19; // esi
  unsigned int v20; // ecx
  unsigned int v21; // edx
  int v22; // eax
  unsigned int v23; // ecx
  _DWORD *Pool2; // rax
  __int64 v25; // r10
  unsigned int v26; // r9d
  unsigned int v27; // eax
  unsigned __int64 v28; // rdx
  unsigned int k; // ecx
  unsigned int v30; // eax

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
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  for ( j = 0; ; ++j )
  {
    v15 = *v8;
    v16 = v8 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v16 < v8 )
    {
      return (unsigned int)-1073741675;
    }
    v8 = (unsigned int *)((char *)v8 + v15 + 4);
    if ( v8 < v16 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v16 < v8 )
  {
    return (unsigned int)-1073741675;
  }
  v17 = *v13;
  v18 = 0LL;
  if ( (_DWORD)v15 )
  {
    v18 = (__int64)v16;
  }
  v19 = qword_140FD7340 ? guard_dispatch_icall_no_overrides(v18, (unsigned int)v15) : -1073741637;
  v20 = *(_DWORD *)(a2 + 16);
  if ( v20 >= 0xFFFFFFD0 )
  {
    return (unsigned int)-1073741675;
  }
  v21 = v20 + 52;
  if ( v20 + 52 < v20 + 48 )
  {
    return (unsigned int)-1073741675;
  }
  v22 = *(_DWORD *)(a2 + 32);
  v7 = -1073741675;
  v23 = v22 + 52 + v20;
  if ( v23 < v21 )
  {
    return v23 < v21 ? 0xC0000095 : 0;
  }
  a4[1] = 20;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  *((_QWORD *)a4 + 1) = Pool2;
  *a4 = 0;
  if ( Pool2 + 1 >= Pool2 )
  {
    if ( Pool2 + 2 > (_DWORD *)((char *)Pool2 + (unsigned int)a4[1]) )
    {
      return (unsigned int)-1073741789;
    }
    *Pool2 = 4;
    Pool2[1] = v19 | 0x10000000;
    ++*a4;
    v25 = *((_QWORD *)a4 + 1);
    v26 = *a4;
    if ( !v25 )
    {
      v27 = a4[1];
      if ( v27 + 12 < v27 )
      {
        a4[1] = -1;
      }
      else
      {
        a4[1] = v27 + 12;
        *a4 = v26 + 1;
        return 0;
      }
      return v7;
    }
    v28 = *((_QWORD *)a4 + 1);
    for ( k = 0; k < v26; ++k )
    {
      v30 = *(_DWORD *)v28 + 4;
      if ( *(_DWORD *)v28 >= 0xFFFFFFFC || v28 + v30 < v28 )
      {
        return v7;
      }
      v28 += v30;
    }
    if ( v28 + 4 >= v28 )
    {
      if ( v28 + 12 <= v25 + (unsigned __int64)(unsigned int)a4[1] )
      {
        *(_DWORD *)v28 = 8;
        v7 = 0;
        *(_QWORD *)(v28 + 4) = v17;
        ++*a4;
        return v7;
      }
      return (unsigned int)-1073741789;
    }
  }
  return v7;
}

/*
 * XREFs of sub_140B0FC6C
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 */

__int64 __fastcall sub_140B0FC6C(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned int *v7; // rcx
  unsigned int *v8; // rdx
  unsigned int i; // r10d
  __int64 v10; // rax
  unsigned int *v11; // r8
  unsigned int v12; // ebx
  __int64 *v14; // r10
  unsigned int j; // r8d
  __int64 v16; // rax
  unsigned int *v17; // rdx
  __int64 v18; // rbp
  __int64 v19; // rcx
  int v20; // esi
  unsigned int v21; // ecx
  unsigned int v22; // edx
  int v23; // eax
  unsigned int v24; // ecx
  _DWORD *Pool2; // rax
  __int64 v26; // r10
  unsigned int v27; // r9d
  unsigned __int64 v28; // rdx
  unsigned int k; // ecx
  unsigned int v30; // eax
  unsigned int v31; // eax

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
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  for ( j = 0; ; ++j )
  {
    v16 = *v7;
    v17 = v7 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v17 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v7 = (unsigned int *)((char *)v7 + v16 + 4);
    if ( v7 < v17 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v17 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  v18 = *v14;
  v19 = 0LL;
  if ( (_DWORD)v16 )
  {
    v19 = (__int64)v17;
  }
  v20 = qword_140FD7348 ? guard_dispatch_icall_no_overrides(v19, (unsigned int)v16) : -1073741637;
  v21 = *(_DWORD *)(a2 + 16);
  if ( v21 >= 0xFFFFFFD0 )
  {
    return (unsigned int)-1073741675;
  }
  v22 = v21 + 52;
  if ( v21 + 52 < v21 + 48 )
  {
    return (unsigned int)-1073741675;
  }
  v23 = *(_DWORD *)(a2 + 32);
  v12 = -1073741675;
  v24 = v23 + 52 + v21;
  if ( v24 < v22 )
  {
    return v24 < v22 ? 0xC0000095 : 0;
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
    Pool2[1] = v20 | 0x10000000;
    ++*a4;
    v26 = *((_QWORD *)a4 + 1);
    v27 = *a4;
    if ( v26 )
    {
      v28 = *((_QWORD *)a4 + 1);
      for ( k = 0; k < v27; ++k )
      {
        v30 = *(_DWORD *)v28 + 4;
        if ( *(_DWORD *)v28 >= 0xFFFFFFFC || v28 + v30 < v28 )
        {
          return v12;
        }
        v28 += v30;
      }
      if ( v28 + 4 >= v28 )
      {
        if ( v28 + 12 <= v26 + (unsigned __int64)(unsigned int)a4[1] )
        {
          *(_DWORD *)v28 = 8;
          v12 = 0;
          *(_QWORD *)(v28 + 4) = v18;
          ++*a4;
          return v12;
        }
        return (unsigned int)-1073741789;
      }
    }
    else
    {
      v31 = a4[1];
      if ( v31 + 12 >= v31 )
      {
        a4[1] = v31 + 12;
        *a4 = v27 + 1;
        return 0;
      }
      else
      {
        a4[1] = -1;
      }
    }
  }
  return v12;
}

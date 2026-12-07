/*
 * XREFs of sub_14078C820
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 */

__int64 __fastcall sub_14078C820(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v4; // r8
  unsigned int i; // edx
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 *v10; // rdx
  __int64 v11; // rbp
  int v12; // esi
  unsigned int v13; // ecx
  unsigned int v14; // edx
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // ecx
  _DWORD *Pool2; // rax
  _DWORD *v19; // r10
  _DWORD *v20; // rdx
  unsigned int j; // ecx
  unsigned int v22; // eax
  __int64 v23; // r9
  unsigned int v24; // eax
  unsigned __int64 v25; // rdx
  unsigned int k; // ecx
  unsigned int v27; // eax

  v4 = *(unsigned int **)(a1 + 8);
  if ( !v4 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  for ( i = 0; ; ++i )
  {
    v8 = *v4;
    v9 = (unsigned __int64)(v4 + 1);
    if ( i >= 3 )
    {
      break;
    }
    if ( v9 < (unsigned __int64)v4 )
    {
      return (unsigned int)-1073741675;
    }
    v4 = (unsigned int *)((char *)v4 + v8 + 4);
    if ( (unsigned __int64)v4 < v9 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v9 < (unsigned __int64)v4 )
  {
    return (unsigned int)-1073741675;
  }
  v10 = 0LL;
  if ( (_DWORD)v8 )
  {
    v10 = (__int64 *)(v4 + 1);
  }
  if ( (_DWORD)v8 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  if ( !qword_140FD7350 )
  {
    return (unsigned int)-1073741637;
  }
  v11 = *v10;
  v12 = guard_dispatch_icall_no_overrides(v9);
  if ( v12 < 0 )
  {
    return (unsigned int)v12;
  }
  v13 = *(_DWORD *)(a2 + 16);
  if ( v13 >= 0xFFFFFFD0 )
  {
    return (unsigned int)-1073741675;
  }
  v14 = v13 + 52;
  if ( v13 + 52 < v13 + 48 )
  {
    return (unsigned int)-1073741675;
  }
  v15 = *(_DWORD *)(a2 + 32);
  v16 = -1073741675;
  v17 = v15 + 52 + v13;
  if ( v17 < v14 )
  {
    return v17 < v14 ? 0xC0000095 : 0;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  *(_DWORD *)(a4 + 4) = 20;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  *(_QWORD *)(a4 + 8) = Pool2;
  *(_DWORD *)a4 = 0;
  v19 = Pool2;
  v20 = Pool2;
  for ( j = 0; j < *(_DWORD *)a4; ++j )
  {
    v22 = *v20 + 4;
    if ( *v20 >= 0xFFFFFFFC || (_DWORD *)((char *)v20 + v22) < v20 )
    {
      return v16;
    }
    v20 = (_DWORD *)((char *)v20 + v22);
  }
  if ( v20 + 1 >= v20 )
  {
    if ( v20 + 2 > (_DWORD *)((char *)v19 + *(unsigned int *)(a4 + 4)) )
    {
      return (unsigned int)-1073741789;
    }
    *v20 = 4;
    v20[1] = v12 | 0x10000000;
    ++*(_DWORD *)a4;
    v23 = *(_QWORD *)(a4 + 8);
    if ( !v23 )
    {
      v24 = *(_DWORD *)(a4 + 4);
      if ( v24 + 12 < v24 )
      {
        *(_DWORD *)(a4 + 4) = -1;
      }
      else
      {
        *(_DWORD *)(a4 + 4) = v24 + 12;
        ++*(_DWORD *)a4;
        return 0;
      }
      return v16;
    }
    v25 = *(_QWORD *)(a4 + 8);
    for ( k = 0; k < *(_DWORD *)a4; ++k )
    {
      v27 = *(_DWORD *)v25 + 4;
      if ( *(_DWORD *)v25 >= 0xFFFFFFFC || v25 + v27 < v25 )
      {
        return v16;
      }
      v25 += v27;
    }
    if ( v25 + 4 >= v25 )
    {
      if ( v25 + 12 <= v23 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
      {
        *(_DWORD *)v25 = 8;
        v16 = 0;
        *(_QWORD *)(v25 + 4) = v11;
        ++*(_DWORD *)a4;
        return v16;
      }
      return (unsigned int)-1073741789;
    }
  }
  return v16;
}

/*
 * XREFs of SPCallServerHandleUpdatePolicies
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall SPCallServerHandleUpdatePolicies(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned int v6; // r9d
  __int64 result; // rax
  unsigned int v8; // ecx
  unsigned int *v9; // rcx
  unsigned int *v10; // rdx
  unsigned int j; // r9d
  __int64 v12; // r11
  unsigned int *v13; // r8
  _QWORD *v14; // rax
  unsigned int n; // edx
  __int64 v16; // r9
  unsigned int *v17; // r8
  unsigned int *v18; // rdx
  int v19; // eax
  int v20; // r14d
  void *v21; // rcx
  unsigned int v22; // eax
  unsigned int v23; // ecx
  SIZE_T v24; // rdx
  _DWORD *v25; // rax
  int *v26; // r8
  __int64 v27; // r8
  _DWORD *v28; // rdx
  unsigned int i; // ecx
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  _DWORD *Pool2; // rax
  _DWORD *v35; // r8
  unsigned int v36; // eax
  __int64 v37; // r8
  _DWORD *v38; // rdx
  unsigned int m; // ecx
  unsigned int v40; // eax
  unsigned int k; // ecx
  unsigned int v42; // eax

  v6 = *(_DWORD *)(a2 + 16);
  if ( v6 >= 0xFFFFFFE0 )
  {
    return 3221225621LL;
  }
  if ( v6 + 36 < v6 + 32 )
  {
    return 3221225621LL;
  }
  v8 = v6 + *(_DWORD *)(a2 + 32) + 36;
  if ( v8 < v6 + 36 )
  {
    return 3221225621LL;
  }
  if ( a3 < v8 )
  {
    if ( !a4 )
    {
      result = 3221225485LL;
      goto LABEL_54;
    }
    v27 = *(_QWORD *)(a4 + 8);
    if ( v27 )
    {
      v28 = *(_DWORD **)(a4 + 8);
      for ( i = 0; i < *(_DWORD *)a4; ++i )
      {
        v30 = *v28 + 4;
        if ( *v28 >= 0xFFFFFFFC || (_DWORD *)((char *)v28 + v30) < v28 )
        {
          goto LABEL_53;
        }
        v28 = (_DWORD *)((char *)v28 + v30);
      }
      if ( v28 + 1 < v28 )
      {
        goto LABEL_53;
      }
      if ( (unsigned __int64)(v28 + 2) > v27 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
      {
LABEL_64:
        result = 3221225507LL;
        goto LABEL_54;
      }
      *v28 = 4;
      v28[1] = 0;
    }
    else
    {
      v32 = *(_DWORD *)(a4 + 4);
      if ( v32 + 8 < v32 )
      {
        *(_DWORD *)(a4 + 4) = -1;
        goto LABEL_53;
      }
      *(_DWORD *)(a4 + 4) = v32 + 8;
    }
    ++*(_DWORD *)a4;
    v33 = *(_DWORD *)(a4 + 4);
    if ( !v33 )
    {
      result = 3221225534LL;
      goto LABEL_54;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v33, ' SLS');
    if ( !Pool2 )
    {
      result = 3221225495LL;
      goto LABEL_54;
    }
    *(_QWORD *)(a4 + 8) = Pool2;
    *(_DWORD *)a4 = 0;
    v35 = Pool2 + 1;
    if ( Pool2 + 1 >= Pool2 )
    {
      if ( Pool2 + 2 > (_DWORD *)((char *)Pool2 + *(unsigned int *)(a4 + 4)) )
      {
        goto LABEL_64;
      }
      *Pool2 = 4;
      result = 0LL;
      *v35 = 0;
      ++*(_DWORD *)a4;
LABEL_54:
      if ( (int)result >= 0 )
      {
        return 0LL;
      }
      return result;
    }
LABEL_53:
    result = 3221225621LL;
    goto LABEL_54;
  }
  v9 = *(unsigned int **)(a1 + 8);
  if ( !v9 || *(_DWORD *)a1 <= 3u )
  {
    return 3221225485LL;
  }
  v10 = *(unsigned int **)(a1 + 8);
  for ( j = 0; ; ++j )
  {
    v12 = *v10;
    v13 = v10 + 1;
    if ( j >= 3 )
    {
      break;
    }
    if ( v13 < v10 )
    {
      return 3221225621LL;
    }
    v10 = (unsigned int *)((char *)v10 + v12 + 4);
    if ( v10 < v13 )
    {
      return 3221225621LL;
    }
  }
  if ( v13 < v10 )
  {
    return 3221225621LL;
  }
  v14 = 0LL;
  if ( (_DWORD)v12 )
  {
    v14 = v10 + 1;
  }
  if ( (_DWORD)v12 != 8 )
  {
    return 3221225507LL;
  }
  if ( !*v14 || !qword_140FD7218 )
  {
    if ( !a4 )
    {
      return 3221225485LL;
    }
    v37 = *(_QWORD *)(a4 + 8);
    v20 = -1073425151;
    if ( v37 )
    {
      v38 = *(_DWORD **)(a4 + 8);
      for ( k = 0; k < *(_DWORD *)a4; ++k )
      {
        v42 = *v38 + 4;
        if ( *v38 >= 0xFFFFFFFC || (_DWORD *)((char *)v38 + v42) < v38 )
        {
          return 3221225621LL;
        }
        v38 = (_DWORD *)((char *)v38 + v42);
      }
LABEL_71:
      if ( v38 + 1 < v38 )
      {
        return 3221225621LL;
      }
      if ( (unsigned __int64)(v38 + 2) <= v37 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
      {
        *v38 = 4;
        v38[1] = -1073425151;
        goto LABEL_69;
      }
      return 3221225507LL;
    }
LABEL_49:
    v31 = *(_DWORD *)(a4 + 4);
    if ( v31 + 8 < v31 )
    {
LABEL_50:
      *(_DWORD *)(a4 + 4) = -1;
      return 3221225621LL;
    }
    *(_DWORD *)(a4 + 4) = v31 + 8;
LABEL_69:
    v36 = *(_DWORD *)(a4 + 4);
    ++*(_DWORD *)a4;
    if ( v36 )
    {
      v24 = v36;
      goto LABEL_37;
    }
    return 3221225534LL;
  }
  if ( *v14 != qword_140FD7218 )
  {
    if ( !a4 )
    {
      return 3221225485LL;
    }
    v37 = *(_QWORD *)(a4 + 8);
    v20 = -1073425151;
    if ( v37 )
    {
      v38 = *(_DWORD **)(a4 + 8);
      for ( m = 0; m < *(_DWORD *)a4; ++m )
      {
        v40 = *v38 + 4;
        if ( *v38 >= 0xFFFFFFFC || (_DWORD *)((char *)v38 + v40) < v38 )
        {
          return 3221225621LL;
        }
        v38 = (_DWORD *)((char *)v38 + v40);
      }
      goto LABEL_71;
    }
    goto LABEL_49;
  }
  if ( *(_DWORD *)a1 <= 4u )
  {
    return 3221225485LL;
  }
  for ( n = 0; ; ++n )
  {
    v16 = *v9;
    v17 = v9 + 1;
    if ( n >= 4 )
    {
      break;
    }
    if ( v17 < v9 )
    {
      return 3221225621LL;
    }
    v9 = (unsigned int *)((char *)v9 + v16 + 4);
    if ( v9 < v17 )
    {
      return 3221225621LL;
    }
  }
  if ( v17 < v9 )
  {
    return 3221225621LL;
  }
  v18 = 0LL;
  if ( (_DWORD)v16 )
  {
    v18 = v9 + 1;
  }
  v19 = guard_dispatch_icall_no_overrides((unsigned int)v16, v18);
  if ( v19 == 263 )
  {
    v20 = 1074058754;
  }
  else if ( v19 == 0x40000000 )
  {
    v20 = 1074058753;
  }
  else if ( v19 >= 0 )
  {
    v20 = 0;
  }
  else
  {
    v20 = v19 | 0x10000000;
  }
  v21 = *(void **)(a4 + 8);
  *(_QWORD *)a4 = 0LL;
  if ( v21 )
  {
    ExFreePoolWithTag(v21, 0);
    *(_QWORD *)(a4 + 8) = 0LL;
  }
  v22 = *(_DWORD *)(a4 + 4);
  v23 = v22 + 8;
  if ( v22 + 8 < v22 )
  {
    goto LABEL_50;
  }
  *(_DWORD *)(a4 + 4) = v23;
  ++*(_DWORD *)a4;
  if ( v22 == -8 )
  {
    return 3221225534LL;
  }
  v24 = v23;
LABEL_37:
  v25 = ExAllocatePool2(POOL_FLAG_PAGED, v24, ' SLS');
  if ( v25 )
  {
    v26 = v25 + 1;
    *(_DWORD *)a4 = 0;
    *(_QWORD *)(a4 + 8) = v25;
    if ( v25 + 1 >= v25 )
    {
      if ( v25 + 2 <= (_DWORD *)((char *)v25 + *(unsigned int *)(a4 + 4)) )
      {
        *v25 = 4;
        result = 0LL;
        *v26 = v20;
        ++*(_DWORD *)a4;
        return result;
      }
      return 3221225507LL;
    }
    return 3221225621LL;
  }
  return 3221225495LL;
}

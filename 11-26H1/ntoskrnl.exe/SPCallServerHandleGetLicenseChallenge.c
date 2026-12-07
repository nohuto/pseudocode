/*
 * XREFs of SPCallServerHandleGetLicenseChallenge
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall SPCallServerHandleGetLicenseChallenge(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int *v4; // r8
  unsigned int *v8; // rcx
  unsigned int i; // r10d
  __int64 v10; // rax
  unsigned int *v11; // rdx
  unsigned int v12; // ebx
  __int64 *v14; // r10
  unsigned int j; // edx
  __int64 v16; // r9
  unsigned int *v17; // rcx
  _DWORD *v18; // rax
  unsigned int v19; // eax
  unsigned int v20; // ecx
  unsigned int v21; // edx
  _DWORD *v22; // rax
  unsigned __int64 *v23; // r14
  _DWORD *v24; // r9
  _DWORD *v25; // rdx
  unsigned int k; // ecx
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned __int64 v29; // rdx
  unsigned int m; // ecx
  unsigned int v31; // eax
  unsigned int v32; // eax
  _DWORD *v33; // rdx
  unsigned int n; // ecx
  unsigned int v35; // eax
  _DWORD *v36; // rdx
  unsigned int ii; // ecx
  unsigned int v38; // eax
  int v39; // eax
  unsigned int v40; // ecx
  __int64 v41; // rbp
  PVOID Pool2; // r15
  int v43; // eax
  int v44; // esi

  v4 = *(unsigned int **)(a1 + 8);
  if ( !v4 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v8 = *(unsigned int **)(a1 + 8);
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
    v16 = *v4;
    v17 = v4 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v17 < v4 )
    {
      return (unsigned int)-1073741675;
    }
    v4 = (unsigned int *)((char *)v4 + v16 + 4);
    if ( v4 < v17 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v17 < v4 )
  {
    return (unsigned int)-1073741675;
  }
  v18 = 0LL;
  if ( (_DWORD)v16 )
  {
    v18 = v4 + 1;
  }
  if ( (_DWORD)v16 == 4 )
  {
    if ( *v18 != 4104 )
    {
      return (unsigned int)-1073741762;
    }
    v41 = *v14;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1008uLL, ' SLS');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    if ( !qword_140FD7338 )
    {
      v12 = -1073741637;
      goto LABEL_28;
    }
    v43 = guard_dispatch_icall_no_overrides((__int64)Pool2);
    v44 = v43;
    if ( v43 < 0 )
    {
      v12 = v43;
      goto LABEL_28;
    }
    v20 = *(_DWORD *)(a2 + 16);
    if ( v20 >= 0xFFFFEFC0 || (v21 = v20 + 4164, v20 + 4164 < v20 + 4160) )
    {
      v12 = -1073741675;
      goto LABEL_28;
    }
    v39 = *(_DWORD *)(a2 + 32);
    v12 = -1073741675;
    v40 = v39 + 4164 + v20;
    if ( v40 < v21 )
    {
      v12 = v40 < v21 ? 0xC0000095 : 0;
      goto LABEL_28;
    }
    if ( !a4 )
    {
      v12 = -1073741811;
      goto LABEL_28;
    }
    *(_DWORD *)(a4 + 4) = 4136;
    v22 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1028uLL, ' SLS');
    if ( !v22 )
    {
      v12 = -1073741801;
      goto LABEL_28;
    }
    v23 = (unsigned __int64 *)(a4 + 8);
    *(_QWORD *)(a4 + 8) = v22;
    *(_DWORD *)a4 = 0;
    v24 = v22;
    v25 = v22;
    for ( k = 0; k < *(_DWORD *)a4; ++k )
    {
      v27 = *v25 + 4;
      if ( *v25 >= 0xFFFFFFFC || (_DWORD *)((char *)v25 + v27) < v25 )
      {
        goto LABEL_28;
      }
      v25 = (_DWORD *)((char *)v25 + v27);
    }
    if ( v25 + 1 < v25 )
    {
      goto LABEL_28;
    }
    if ( v25 + 2 <= (_DWORD *)((char *)v24 + *(unsigned int *)(a4 + 4)) )
    {
      *v25 = 4;
      v25[1] = v44 | 0x10000000;
      ++*(_DWORD *)a4;
      if ( *v23 )
      {
        v29 = *v23;
        for ( m = 0; m < *(_DWORD *)a4; ++m )
        {
          v31 = *(_DWORD *)v29 + 4;
          if ( *(_DWORD *)v29 >= 0xFFFFFFFC || v29 + v31 < v29 )
          {
            goto LABEL_28;
          }
          v29 += v31;
        }
        if ( v29 + 4 < v29 )
        {
          goto LABEL_28;
        }
        if ( v29 + 12 > *v23 + *(unsigned int *)(a4 + 4) )
        {
          goto LABEL_71;
        }
        *(_DWORD *)v29 = 8;
        *(_QWORD *)(v29 + 4) = v41;
      }
      else
      {
        v28 = *(_DWORD *)(a4 + 4);
        if ( v28 + 12 < v28 )
        {
          goto LABEL_27;
        }
        *(_DWORD *)(a4 + 4) = v28 + 12;
      }
      ++*(_DWORD *)a4;
      if ( !*v23 )
      {
        v32 = *(_DWORD *)(a4 + 4);
        if ( v32 + 4108 < v32 )
        {
          goto LABEL_27;
        }
        *(_DWORD *)(a4 + 4) = v32 + 4108;
        goto LABEL_63;
      }
      v33 = (_DWORD *)*v23;
      for ( n = 0; n < *(_DWORD *)a4; ++n )
      {
        v35 = *v33 + 4;
        if ( *v33 >= 0xFFFFFFFC || (_DWORD *)((char *)v33 + v35) < v33 )
        {
          goto LABEL_28;
        }
        v33 = (_DWORD *)((char *)v33 + v35);
      }
      if ( v33 + 1 < v33 )
      {
        goto LABEL_28;
      }
      if ( (unsigned __int64)(v33 + 1027) <= *v23 + *(unsigned int *)(a4 + 4) )
      {
        *v33 = 4104;
        memmove(v33 + 1, Pool2, 0x1008uLL);
LABEL_63:
        ++*(_DWORD *)a4;
        if ( *v23 )
        {
          v36 = (_DWORD *)*v23;
          for ( ii = 0; ii < *(_DWORD *)a4; ++ii )
          {
            v38 = *v36 + 4;
            if ( *v36 >= 0xFFFFFFFC || (_DWORD *)((char *)v36 + v38) < v36 )
            {
              goto LABEL_28;
            }
            v36 = (_DWORD *)((char *)v36 + v38);
          }
          if ( v36 + 1 < v36 )
          {
            goto LABEL_28;
          }
          if ( (unsigned __int64)(v36 + 2) <= *v23 + *(unsigned int *)(a4 + 4) )
          {
            *v36 = 4;
            v12 = 0;
            v36[1] = 4104;
            ++*(_DWORD *)a4;
            goto LABEL_28;
          }
          goto LABEL_71;
        }
        v19 = *(_DWORD *)(a4 + 4);
        if ( v19 + 8 >= v19 )
        {
          *(_DWORD *)(a4 + 4) = v19 + 8;
          ++*(_DWORD *)a4;
          v12 = 0;
          goto LABEL_28;
        }
LABEL_27:
        *(_DWORD *)(a4 + 4) = -1;
LABEL_28:
        ExFreePoolWithTag(Pool2, 0);
        return v12;
      }
    }
LABEL_71:
    v12 = -1073741789;
    goto LABEL_28;
  }
  return (unsigned int)-1073741789;
}

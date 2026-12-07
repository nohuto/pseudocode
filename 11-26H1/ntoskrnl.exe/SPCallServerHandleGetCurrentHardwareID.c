/*
 * XREFs of SPCallServerHandleGetCurrentHardwareID
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall SPCallServerHandleGetCurrentHardwareID(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int *v4; // r8
  unsigned int v8; // r10d
  unsigned int *v9; // rcx
  __int64 v10; // rax
  unsigned int *v11; // rdx
  unsigned int v12; // ebx
  __int64 *v14; // r10
  unsigned int i; // edx
  __int64 v16; // r9
  unsigned int *v17; // rcx
  unsigned int *v18; // rax
  size_t v19; // rsi
  __int64 v20; // r12
  void *v21; // r14
  int v22; // ebp
  int v23; // ebp
  unsigned int v24; // r9d
  unsigned int v25; // eax
  unsigned int v26; // ecx
  __int64 v27; // r9
  _DWORD *v28; // rdx
  unsigned int m; // ecx
  unsigned int v30; // eax
  __int64 v31; // r8
  _DWORD *v32; // rdx
  unsigned int n; // ecx
  unsigned int v34; // eax
  int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // ecx
  signed int v39; // eax
  _DWORD *v40; // rax
  _DWORD *v41; // r9
  _DWORD *v42; // rdx
  unsigned int j; // ecx
  unsigned int v44; // eax
  __int64 v45; // r9
  unsigned __int64 v46; // rdx
  unsigned int k; // ecx
  unsigned int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // edx
  PVOID Pool2; // rax
  __int64 v52; // rcx
  int v53; // [rsp+80h] [rbp+18h] BYREF

  v53 = a3;
  v4 = *(unsigned int **)(a1 + 8);
  v53 = 0;
  if ( !v4 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v8 = 0;
  v9 = v4;
  while ( 1 )
  {
    v10 = *v9;
    v11 = v9 + 1;
    if ( v8 >= 3 )
    {
      break;
    }
    if ( v11 < v9 )
    {
      return (unsigned int)-1073741675;
    }
    v9 = (unsigned int *)((char *)v9 + v10 + 4);
    if ( v9 < v11 )
    {
      return (unsigned int)-1073741675;
    }
    ++v8;
  }
  if ( v11 < v9 )
  {
    return (unsigned int)-1073741675;
  }
  v14 = 0LL;
  if ( (_DWORD)v10 )
  {
    v14 = (__int64 *)(v9 + 1);
  }
  if ( (_DWORD)v10 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  for ( i = 0; ; ++i )
  {
    v16 = *v4;
    v17 = v4 + 1;
    if ( i >= 4 )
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
  if ( (_DWORD)v16 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v19 = *v18;
  v20 = *v14;
  if ( (_DWORD)v19 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *v18, ' SLS');
    v21 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v22 = 0;
    memset_0(Pool2, 0, v19);
  }
  else
  {
    v21 = 0LL;
    v22 = 1;
  }
  if ( qword_140FD7408 )
  {
    v52 = 0LL;
    if ( !v22 )
    {
      v52 = (__int64)v21;
    }
    v23 = guard_dispatch_icall_no_overrides(v52, (unsigned int)v19, &v53);
  }
  else
  {
    v23 = -1073741637;
  }
  if ( (unsigned int)v19 >= 0xFFFFFFFC
    || (unsigned int)(v19 + 24) < 0x14
    || (v24 = v19 + 32, (int)v19 + 32 < (unsigned int)(v19 + 24))
    || (unsigned int)(v19 + 40) < 8
    || (v25 = (v19 + 47) & 0xFFFFFFF8, v25 < (int)v19 + 40)
    || (v26 = v25 + 8, v25 + 8 < v25) )
  {
    v12 = -1073741675;
    goto LABEL_35;
  }
  if ( v26 >= 0xFFFFFFFC || v25 + 16 < v25 + 12 || (v50 = v26 + *(_DWORD *)(a2 + 16), v50 + 8 < v25 + 16) )
  {
    v12 = -1073741675;
LABEL_70:
    v39 = -1073741675;
    goto LABEL_71;
  }
  v12 = -1073741675;
  if ( v50 + 12 < v50 + 8 )
  {
    goto LABEL_70;
  }
  v39 = v50 + *(_DWORD *)(a2 + 32) + 12 < v50 + 12 ? 0xC0000095 : 0;
LABEL_71:
  if ( v39 < 0 )
  {
    v12 = v39;
    goto LABEL_35;
  }
  if ( !a4 )
  {
    goto LABEL_63;
  }
  *(_DWORD *)(a4 + 4) = v24;
  v40 = ExAllocatePool2(POOL_FLAG_PAGED, v24, ' SLS');
  if ( !v40 )
  {
    v12 = -1073741801;
    goto LABEL_35;
  }
  *(_QWORD *)(a4 + 8) = v40;
  *(_DWORD *)a4 = 0;
  v41 = v40;
  v42 = v40;
  for ( j = 0; j < *(_DWORD *)a4; ++j )
  {
    v44 = *v42 + 4;
    if ( *v42 >= 0xFFFFFFFC || (_DWORD *)((char *)v42 + v44) < v42 )
    {
      goto LABEL_35;
    }
    v42 = (_DWORD *)((char *)v42 + v44);
  }
  if ( v42 + 1 < v42 )
  {
    goto LABEL_35;
  }
  if ( v42 + 2 > (_DWORD *)((char *)v41 + *(unsigned int *)(a4 + 4)) )
  {
    goto LABEL_68;
  }
  *v42 = 4;
  v42[1] = v23 | 0x10000000;
  ++*(_DWORD *)a4;
  v45 = *(_QWORD *)(a4 + 8);
  if ( v45 )
  {
    v46 = *(_QWORD *)(a4 + 8);
    for ( k = 0; k < *(_DWORD *)a4; ++k )
    {
      v48 = *(_DWORD *)v46 + 4;
      if ( *(_DWORD *)v46 >= 0xFFFFFFFC || v46 + v48 < v46 )
      {
        goto LABEL_35;
      }
      v46 += v48;
    }
    if ( v46 + 4 < v46 )
    {
      goto LABEL_35;
    }
    if ( v46 + 12 > v45 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      goto LABEL_68;
    }
    *(_DWORD *)v46 = 8;
    *(_QWORD *)(v46 + 4) = v20;
  }
  else
  {
    v49 = *(_DWORD *)(a4 + 4);
    if ( v49 + 12 < v49 )
    {
      goto LABEL_65;
    }
    *(_DWORD *)(a4 + 4) = v49 + 12;
  }
  ++*(_DWORD *)a4;
  if ( !v21 )
  {
    if ( !(_DWORD)v19 )
    {
      goto LABEL_43;
    }
LABEL_63:
    v12 = -1073741811;
    goto LABEL_35;
  }
  if ( !(_DWORD)v19 )
  {
    goto LABEL_63;
  }
LABEL_43:
  v27 = *(_QWORD *)(a4 + 8);
  if ( !v27 )
  {
    v37 = *(_DWORD *)(a4 + 4);
    v38 = v19 + v37 + 4;
    if ( v38 < v37 )
    {
      goto LABEL_65;
    }
    *(_DWORD *)(a4 + 4) = v38;
    goto LABEL_53;
  }
  v28 = *(_DWORD **)(a4 + 8);
  for ( m = 0; m < *(_DWORD *)a4; ++m )
  {
    v30 = *v28 + 4;
    if ( *v28 >= 0xFFFFFFFC || (_DWORD *)((char *)v28 + v30) < v28 )
    {
      goto LABEL_35;
    }
    v28 = (_DWORD *)((char *)v28 + v30);
  }
  if ( v28 + 1 < v28 )
  {
    goto LABEL_35;
  }
  if ( (unsigned __int64)v28 + (unsigned int)v19 + 4 > v27 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
  {
LABEL_68:
    v12 = -1073741789;
    goto LABEL_35;
  }
  *v28 = v19;
  if ( v21 )
  {
    memmove(v28 + 1, v21, (unsigned int)v19);
  }
LABEL_53:
  ++*(_DWORD *)a4;
  v31 = *(_QWORD *)(a4 + 8);
  if ( v31 )
  {
    v32 = *(_DWORD **)(a4 + 8);
    for ( n = 0; n < *(_DWORD *)a4; ++n )
    {
      v34 = *v32 + 4;
      if ( *v32 >= 0xFFFFFFFC || (_DWORD *)((char *)v32 + v34) < v32 )
      {
        goto LABEL_35;
      }
      v32 = (_DWORD *)((char *)v32 + v34);
    }
    if ( v32 + 1 < v32 )
    {
      goto LABEL_35;
    }
    if ( (unsigned __int64)(v32 + 2) <= v31 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      v35 = v53;
      v12 = 0;
      *v32 = 4;
      v32[1] = v35;
      ++*(_DWORD *)a4;
      goto LABEL_35;
    }
    goto LABEL_68;
  }
  v36 = *(_DWORD *)(a4 + 4);
  if ( v36 + 8 < v36 )
  {
LABEL_65:
    *(_DWORD *)(a4 + 4) = -1;
    goto LABEL_35;
  }
  *(_DWORD *)(a4 + 4) = v36 + 8;
  ++*(_DWORD *)a4;
  v12 = 0;
LABEL_35:
  if ( v21 )
  {
    ExFreePoolWithTag(v21, 0);
  }
  return v12;
}

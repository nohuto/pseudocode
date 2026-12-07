/*
 * XREFs of sub_140B65874
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall sub_140B65874(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int *v4; // r8
  unsigned int v7; // ebx
  unsigned int v8; // r9d
  unsigned int *v9; // rcx
  int v10; // r14d
  __int64 v11; // rax
  unsigned int *v12; // rdx
  __int64 *v13; // rbx
  unsigned int v14; // r11d
  unsigned int *v15; // rcx
  unsigned int i; // r9d
  __int64 v17; // r13
  unsigned int *v18; // rdx
  unsigned int *v19; // rax
  unsigned int *v20; // rcx
  unsigned int j; // r9d
  __int64 v22; // r12
  unsigned int *v23; // rdx
  unsigned int *v24; // r15
  unsigned int k; // edx
  __int64 v26; // rax
  unsigned int *v27; // rcx
  unsigned int *v28; // rsi
  size_t v29; // rsi
  PVOID Pool2; // rax
  void *v31; // rbp
  void *v32; // r10
  int v33; // r14d
  unsigned int v34; // r9d
  unsigned int v35; // eax
  int v36; // edx
  signed int v37; // eax
  _DWORD *v38; // rax
  _DWORD *v39; // r8
  unsigned int v40; // ecx
  _DWORD *v41; // rdx
  unsigned int v42; // eax
  __int64 v43; // r9
  unsigned int v44; // eax
  unsigned __int64 v45; // rdx
  unsigned int m; // ecx
  unsigned int v47; // eax
  __int64 v48; // r9
  unsigned int v49; // eax
  unsigned int v50; // ecx
  _DWORD *v51; // rdx
  unsigned int n; // ecx
  unsigned int v53; // eax
  __int64 v54; // r8
  unsigned int v55; // eax
  _DWORD *v56; // rdx
  unsigned int ii; // ecx
  unsigned int v58; // eax
  int v59; // eax
  __int64 v61; // [rsp+40h] [rbp-48h]
  __int64 v62; // [rsp+48h] [rbp-40h]
  int v64; // [rsp+A0h] [rbp+18h] BYREF

  v64 = a3;
  v4 = *(unsigned int **)(a1 + 8);
  v64 = 0;
  if ( !v4 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v8 = 0;
  v9 = v4;
  v10 = 1;
  while ( 1 )
  {
    v11 = *v9;
    v12 = v9 + 1;
    if ( v8 >= 3 )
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
    ++v8;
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
  v15 = v4;
  for ( i = 0; ; ++i )
  {
    v17 = *v15;
    v18 = v15 + 1;
    if ( i >= 4 )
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
    v19 = v15 + 1;
  }
  v62 = (__int64)v19;
  if ( v14 <= 5 )
  {
    return (unsigned int)-1073741811;
  }
  v20 = v4;
  for ( j = 0; ; ++j )
  {
    v22 = *v20;
    v23 = v20 + 1;
    if ( j >= 5 )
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
  for ( k = 0; ; ++k )
  {
    v26 = *v4;
    v27 = v4 + 1;
    if ( k >= 6 )
    {
      break;
    }
    if ( v27 < v4 )
    {
      return (unsigned int)-1073741675;
    }
    v4 = (unsigned int *)((char *)v4 + v26 + 4);
    if ( v4 < v27 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v27 < v4 )
  {
    return (unsigned int)-1073741675;
  }
  v28 = 0LL;
  if ( (_DWORD)v26 )
  {
    v28 = v4 + 1;
  }
  if ( (_DWORD)v26 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v29 = *v28;
  v61 = *v13;
  if ( (_DWORD)v29 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v29, ' SLS');
    v31 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v10 = 0;
    memset_0(Pool2, 0, v29);
  }
  else
  {
    v31 = 0LL;
  }
  if ( qword_140FD73D8 )
  {
    v32 = 0LL;
    if ( !v10 )
    {
      v32 = v31;
    }
    v33 = guard_dispatch_icall_no_overrides(v62, (unsigned int)v17, v24, (unsigned int)v22, v32, v29, &v64);
  }
  else
  {
    v33 = -1073741637;
  }
  if ( (unsigned int)v29 >= 0xFFFFFFFC
    || (unsigned int)(v29 + 24) < 0x14
    || (v34 = v29 + 32, (int)v29 + 32 < (unsigned int)(v29 + 24))
    || (unsigned int)(v29 + 40) < 8
    || (v35 = (v29 + 47) & 0xFFFFFFF8, v35 < (int)v29 + 40)
    || v35 + 8 < v35 )
  {
    v7 = -1073741675;
    goto LABEL_118;
  }
  if ( v35 + 12 < 4 || v35 + 16 < v35 + 12 || (v36 = v35 + 8 + *(_DWORD *)(a2 + 16), v36 + 8 < v35 + 16) )
  {
    v7 = -1073741675;
  }
  else
  {
    v7 = -1073741675;
    if ( v36 + 12 >= (unsigned int)(v36 + 8) )
    {
      v37 = v36 + *(_DWORD *)(a2 + 32) + 12 < (unsigned int)(v36 + 12) ? 0xC0000095 : 0;
      goto LABEL_65;
    }
  }
  v37 = -1073741675;
LABEL_65:
  if ( v37 < 0 )
  {
    v7 = v37;
    goto LABEL_118;
  }
  if ( !a4 )
  {
LABEL_89:
    v7 = -1073741811;
    goto LABEL_118;
  }
  *(_DWORD *)(a4 + 4) = v34;
  v38 = ExAllocatePool2(POOL_FLAG_PAGED, v34, ' SLS');
  if ( !v38 )
  {
    v7 = -1073741801;
    goto LABEL_118;
  }
  *(_QWORD *)(a4 + 8) = v38;
  *(_DWORD *)a4 = 0;
  v39 = v38;
  v40 = 0;
  v41 = v38;
  while ( v40 < *(_DWORD *)a4 )
  {
    v42 = *v41 + 4;
    if ( v42 < 4 || (_DWORD *)((char *)v41 + v42) < v41 )
    {
      goto LABEL_118;
    }
    v41 = (_DWORD *)((char *)v41 + v42);
    ++v40;
  }
  if ( v41 + 1 < v41 )
  {
    goto LABEL_118;
  }
  if ( v41 + 2 > (_DWORD *)((char *)v39 + *(unsigned int *)(a4 + 4)) )
  {
    goto LABEL_114;
  }
  *v41 = 4;
  v41[1] = v33 | 0x10000000;
  ++*(_DWORD *)a4;
  v43 = *(_QWORD *)(a4 + 8);
  if ( v43 )
  {
    v45 = *(_QWORD *)(a4 + 8);
    for ( m = 0; m < *(_DWORD *)a4; ++m )
    {
      v47 = *(_DWORD *)v45 + 4;
      if ( v47 < 4 || v45 + v47 < v45 )
      {
        goto LABEL_118;
      }
      v45 += v47;
    }
    if ( v45 + 4 < v45 )
    {
      goto LABEL_118;
    }
    if ( v45 + 12 > v43 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      goto LABEL_114;
    }
    *(_DWORD *)v45 = 8;
    *(_QWORD *)(v45 + 4) = v61;
  }
  else
  {
    v44 = *(_DWORD *)(a4 + 4);
    if ( v44 + 12 < v44 )
    {
LABEL_106:
      *(_DWORD *)(a4 + 4) = -1;
      goto LABEL_118;
    }
    *(_DWORD *)(a4 + 4) = v44 + 12;
  }
  ++*(_DWORD *)a4;
  if ( v31 )
  {
    if ( !(_DWORD)v29 )
    {
      goto LABEL_89;
    }
  }
  else if ( (_DWORD)v29 )
  {
    goto LABEL_89;
  }
  v48 = *(_QWORD *)(a4 + 8);
  if ( v48 )
  {
    v51 = *(_DWORD **)(a4 + 8);
    for ( n = 0; n < *(_DWORD *)a4; ++n )
    {
      v53 = *v51 + 4;
      if ( v53 < 4 || (_DWORD *)((char *)v51 + v53) < v51 )
      {
        goto LABEL_118;
      }
      v51 = (_DWORD *)((char *)v51 + v53);
    }
    if ( v51 + 1 < v51 )
    {
      goto LABEL_118;
    }
    if ( (unsigned __int64)v51 + v29 + 4 <= v48 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      *v51 = v29;
      if ( v31 )
      {
        memmove(v51 + 1, v31, v29);
      }
      goto LABEL_103;
    }
LABEL_114:
    v7 = -1073741789;
    goto LABEL_118;
  }
  v49 = *(_DWORD *)(a4 + 4);
  v50 = v29 + v49 + 4;
  if ( v50 < v49 )
  {
    goto LABEL_106;
  }
  *(_DWORD *)(a4 + 4) = v50;
LABEL_103:
  ++*(_DWORD *)a4;
  v54 = *(_QWORD *)(a4 + 8);
  if ( !v54 )
  {
    v55 = *(_DWORD *)(a4 + 4);
    if ( v55 + 8 >= v55 )
    {
      *(_DWORD *)(a4 + 4) = v55 + 8;
      ++*(_DWORD *)a4;
      v7 = 0;
      goto LABEL_118;
    }
    goto LABEL_106;
  }
  v56 = *(_DWORD **)(a4 + 8);
  for ( ii = 0; ii < *(_DWORD *)a4; ++ii )
  {
    v58 = *v56 + 4;
    if ( v58 < 4 || (_DWORD *)((char *)v56 + v58) < v56 )
    {
      goto LABEL_118;
    }
    v56 = (_DWORD *)((char *)v56 + v58);
  }
  if ( v56 + 1 < v56 )
  {
    goto LABEL_118;
  }
  if ( (unsigned __int64)(v56 + 2) > v54 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
  {
    goto LABEL_114;
  }
  v59 = v64;
  v7 = 0;
  *v56 = 4;
  v56[1] = v59;
  ++*(_DWORD *)a4;
LABEL_118:
  if ( v31 )
  {
    ExFreePoolWithTag(v31, 0);
  }
  return v7;
}

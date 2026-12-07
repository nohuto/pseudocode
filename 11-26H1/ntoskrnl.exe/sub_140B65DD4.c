/*
 * XREFs of sub_140B65DD4
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall sub_140B65DD4(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int *v4; // r8
  unsigned int v7; // ebx
  unsigned int v8; // r10d
  unsigned int *v9; // rcx
  int v10; // r14d
  __int64 v11; // rax
  unsigned int *v12; // rdx
  __int64 *v13; // rbx
  unsigned int *v14; // rcx
  unsigned int i; // r10d
  __int64 v16; // rax
  unsigned int *v17; // rdx
  unsigned int *v18; // r11
  unsigned int v19; // r10d
  unsigned int *v20; // rcx
  unsigned int j; // r9d
  __int64 v22; // rax
  unsigned int *v23; // rdx
  unsigned int *v24; // r13
  unsigned int *v25; // rcx
  unsigned int k; // r9d
  __int64 v27; // r12
  unsigned int *v28; // rdx
  unsigned int *v29; // r15
  unsigned int m; // edx
  __int64 v31; // rax
  unsigned int *v32; // rcx
  unsigned int *v33; // rsi
  size_t v34; // rsi
  __int64 v35; // rcx
  PVOID Pool2; // rax
  void *v37; // rbp
  void *v38; // r10
  int v39; // r14d
  unsigned int v40; // r9d
  unsigned int v41; // eax
  int v42; // edx
  signed int v43; // eax
  _DWORD *v44; // rax
  _DWORD *v45; // r8
  unsigned int v46; // ecx
  _DWORD *v47; // rdx
  unsigned int v48; // eax
  __int64 v49; // r9
  unsigned int v50; // eax
  unsigned __int64 v51; // rdx
  unsigned int n; // ecx
  unsigned int v53; // eax
  __int64 v54; // r9
  unsigned int v55; // eax
  unsigned int v56; // ecx
  _DWORD *v57; // rdx
  unsigned int ii; // ecx
  unsigned int v59; // eax
  __int64 v60; // r8
  unsigned int v61; // eax
  _DWORD *v62; // rdx
  unsigned int jj; // ecx
  unsigned int v64; // eax
  int v65; // eax
  unsigned int v67; // [rsp+50h] [rbp-48h]
  unsigned int v68; // [rsp+54h] [rbp-44h]
  __int64 v69; // [rsp+58h] [rbp-40h]
  int v71; // [rsp+B0h] [rbp+18h] BYREF

  v71 = a3;
  v4 = *(unsigned int **)(a1 + 8);
  v71 = 0;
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
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  v14 = v4;
  for ( i = 0; ; ++i )
  {
    v16 = *v14;
    v17 = v14 + 1;
    if ( i >= 4 )
    {
      break;
    }
    if ( v17 < v14 )
    {
      return (unsigned int)-1073741675;
    }
    v14 = (unsigned int *)((char *)v14 + v16 + 4);
    if ( v14 < v17 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v17 < v14 )
  {
    return (unsigned int)-1073741675;
  }
  v18 = 0LL;
  if ( (_DWORD)v16 )
  {
    v18 = v14 + 1;
  }
  if ( (_DWORD)v16 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v19 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 <= 5u )
  {
    return (unsigned int)-1073741811;
  }
  v20 = v4;
  for ( j = 0; ; ++j )
  {
    v22 = *v20;
    v23 = v20 + 1;
    v68 = *v20;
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
  if ( v19 <= 6 )
  {
    return (unsigned int)-1073741811;
  }
  v25 = v4;
  for ( k = 0; ; ++k )
  {
    v27 = *v25;
    v28 = v25 + 1;
    if ( k >= 6 )
    {
      break;
    }
    if ( v28 < v25 )
    {
      return (unsigned int)-1073741675;
    }
    v25 = (unsigned int *)((char *)v25 + v27 + 4);
    if ( v25 < v28 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v28 < v25 )
  {
    return (unsigned int)-1073741675;
  }
  v29 = 0LL;
  if ( (_DWORD)v27 )
  {
    v29 = v25 + 1;
  }
  if ( v19 <= 7 )
  {
    return (unsigned int)-1073741811;
  }
  for ( m = 0; ; ++m )
  {
    v31 = *v4;
    v32 = v4 + 1;
    if ( m >= 7 )
    {
      break;
    }
    if ( v32 < v4 )
    {
      return (unsigned int)-1073741675;
    }
    v4 = (unsigned int *)((char *)v4 + v31 + 4);
    if ( v4 < v32 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v32 < v4 )
  {
    return (unsigned int)-1073741675;
  }
  v33 = 0LL;
  if ( (_DWORD)v31 )
  {
    v33 = v4 + 1;
  }
  if ( (_DWORD)v31 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v34 = *v33;
  v35 = *v18;
  v69 = *v13;
  v67 = *v18;
  if ( (_DWORD)v34 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v34, ' SLS');
    v37 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v10 = 0;
    memset_0(Pool2, 0, v34);
    v35 = v67;
  }
  else
  {
    v37 = 0LL;
  }
  if ( qword_140FD73E0 )
  {
    v38 = 0LL;
    if ( !v10 )
    {
      v38 = v37;
    }
    v39 = guard_dispatch_icall_no_overrides(v35, v24, v68, v29, v27, v38, v34, &v71);
  }
  else
  {
    v39 = -1073741637;
  }
  if ( (unsigned int)v34 >= 0xFFFFFFFC
    || (unsigned int)(v34 + 24) < 0x14
    || (v40 = v34 + 32, (int)v34 + 32 < (unsigned int)(v34 + 24))
    || (unsigned int)(v34 + 40) < 8
    || (v41 = (v34 + 47) & 0xFFFFFFF8, v41 < (int)v34 + 40)
    || v41 + 8 < v41 )
  {
    v7 = -1073741675;
    goto LABEL_128;
  }
  if ( v41 + 12 < 4 || v41 + 16 < v41 + 12 || (v42 = v41 + 8 + *(_DWORD *)(a2 + 16), v42 + 8 < v41 + 16) )
  {
    v7 = -1073741675;
  }
  else
  {
    v7 = -1073741675;
    if ( v42 + 12 >= (unsigned int)(v42 + 8) )
    {
      v43 = v42 + *(_DWORD *)(a2 + 32) + 12 < (unsigned int)(v42 + 12) ? 0xC0000095 : 0;
      goto LABEL_75;
    }
  }
  v43 = -1073741675;
LABEL_75:
  if ( v43 < 0 )
  {
    v7 = v43;
    goto LABEL_128;
  }
  if ( !a4 )
  {
LABEL_99:
    v7 = -1073741811;
    goto LABEL_128;
  }
  *(_DWORD *)(a4 + 4) = v40;
  v44 = ExAllocatePool2(POOL_FLAG_PAGED, v40, ' SLS');
  if ( !v44 )
  {
    v7 = -1073741801;
    goto LABEL_128;
  }
  *(_QWORD *)(a4 + 8) = v44;
  *(_DWORD *)a4 = 0;
  v45 = v44;
  v46 = 0;
  v47 = v44;
  while ( v46 < *(_DWORD *)a4 )
  {
    v48 = *v47 + 4;
    if ( v48 < 4 || (_DWORD *)((char *)v47 + v48) < v47 )
    {
      goto LABEL_128;
    }
    v47 = (_DWORD *)((char *)v47 + v48);
    ++v46;
  }
  if ( v47 + 1 < v47 )
  {
    goto LABEL_128;
  }
  if ( v47 + 2 > (_DWORD *)((char *)v45 + *(unsigned int *)(a4 + 4)) )
  {
    goto LABEL_124;
  }
  *v47 = 4;
  v47[1] = v39 | 0x10000000;
  ++*(_DWORD *)a4;
  v49 = *(_QWORD *)(a4 + 8);
  if ( v49 )
  {
    v51 = *(_QWORD *)(a4 + 8);
    for ( n = 0; n < *(_DWORD *)a4; ++n )
    {
      v53 = *(_DWORD *)v51 + 4;
      if ( v53 < 4 || v51 + v53 < v51 )
      {
        goto LABEL_128;
      }
      v51 += v53;
    }
    if ( v51 + 4 < v51 )
    {
      goto LABEL_128;
    }
    if ( v51 + 12 > v49 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      goto LABEL_124;
    }
    *(_DWORD *)v51 = 8;
    *(_QWORD *)(v51 + 4) = v69;
  }
  else
  {
    v50 = *(_DWORD *)(a4 + 4);
    if ( v50 + 12 < v50 )
    {
LABEL_116:
      *(_DWORD *)(a4 + 4) = -1;
      goto LABEL_128;
    }
    *(_DWORD *)(a4 + 4) = v50 + 12;
  }
  ++*(_DWORD *)a4;
  if ( v37 )
  {
    if ( !(_DWORD)v34 )
    {
      goto LABEL_99;
    }
  }
  else if ( (_DWORD)v34 )
  {
    goto LABEL_99;
  }
  v54 = *(_QWORD *)(a4 + 8);
  if ( v54 )
  {
    v57 = *(_DWORD **)(a4 + 8);
    for ( ii = 0; ii < *(_DWORD *)a4; ++ii )
    {
      v59 = *v57 + 4;
      if ( v59 < 4 || (_DWORD *)((char *)v57 + v59) < v57 )
      {
        goto LABEL_128;
      }
      v57 = (_DWORD *)((char *)v57 + v59);
    }
    if ( v57 + 1 < v57 )
    {
      goto LABEL_128;
    }
    if ( (unsigned __int64)v57 + v34 + 4 <= v54 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      *v57 = v34;
      if ( v37 )
      {
        memmove(v57 + 1, v37, v34);
      }
      goto LABEL_113;
    }
LABEL_124:
    v7 = -1073741789;
    goto LABEL_128;
  }
  v55 = *(_DWORD *)(a4 + 4);
  v56 = v34 + v55 + 4;
  if ( v56 < v55 )
  {
    goto LABEL_116;
  }
  *(_DWORD *)(a4 + 4) = v56;
LABEL_113:
  ++*(_DWORD *)a4;
  v60 = *(_QWORD *)(a4 + 8);
  if ( !v60 )
  {
    v61 = *(_DWORD *)(a4 + 4);
    if ( v61 + 8 >= v61 )
    {
      *(_DWORD *)(a4 + 4) = v61 + 8;
      ++*(_DWORD *)a4;
      v7 = 0;
      goto LABEL_128;
    }
    goto LABEL_116;
  }
  v62 = *(_DWORD **)(a4 + 8);
  for ( jj = 0; jj < *(_DWORD *)a4; ++jj )
  {
    v64 = *v62 + 4;
    if ( v64 < 4 || (_DWORD *)((char *)v62 + v64) < v62 )
    {
      goto LABEL_128;
    }
    v62 = (_DWORD *)((char *)v62 + v64);
  }
  if ( v62 + 1 < v62 )
  {
    goto LABEL_128;
  }
  if ( (unsigned __int64)(v62 + 2) > v60 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
  {
    goto LABEL_124;
  }
  v65 = v71;
  v7 = 0;
  *v62 = 4;
  v62[1] = v65;
  ++*(_DWORD *)a4;
LABEL_128:
  if ( v37 )
  {
    ExFreePoolWithTag(v37, 0);
  }
  return v7;
}

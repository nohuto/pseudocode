/*
 * XREFs of sub_140517EE4
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall sub_140517EE4(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int *v4; // r8
  unsigned int v8; // ebx
  unsigned int v9; // r9d
  unsigned int *v10; // rcx
  int v11; // ebp
  __int64 v12; // rax
  unsigned int *v13; // rdx
  __int64 *v14; // rbx
  unsigned int *v15; // rcx
  unsigned int i; // r9d
  __int64 v17; // r12
  unsigned int *v18; // rdx
  __int64 v19; // r15
  unsigned int j; // edx
  __int64 v21; // rax
  unsigned int *v22; // rcx
  unsigned int *v23; // rsi
  size_t v24; // rsi
  PVOID Pool2; // rax
  void *v26; // r14
  void *v27; // r8
  int v28; // ebp
  unsigned int v29; // r9d
  unsigned int v30; // eax
  int v31; // edx
  signed int v32; // eax
  _DWORD *v33; // rax
  _DWORD *v34; // r8
  unsigned int v35; // ecx
  _DWORD *v36; // rdx
  unsigned int v37; // eax
  __int64 v38; // r8
  unsigned int v39; // eax
  unsigned __int64 v40; // rdx
  unsigned int k; // ecx
  unsigned int v42; // eax
  __int64 v43; // r9
  unsigned int v44; // eax
  unsigned int v45; // ecx
  _DWORD *v46; // rdx
  unsigned int m; // ecx
  unsigned int v48; // eax
  __int64 v49; // r8
  unsigned int v50; // eax
  _DWORD *v51; // rdx
  unsigned int n; // ecx
  unsigned int v53; // eax
  int v54; // eax
  __int64 v56; // [rsp+30h] [rbp-58h]
  int v57; // [rsp+A0h] [rbp+18h] BYREF

  v57 = a3;
  v4 = *(unsigned int **)(a1 + 8);
  v57 = 0;
  if ( !v4 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v9 = 0;
  v10 = v4;
  v11 = 1;
  while ( 1 )
  {
    v12 = *v10;
    v13 = v10 + 1;
    if ( v9 >= 3 )
    {
      break;
    }
    if ( v13 < v10 )
    {
      return (unsigned int)-1073741675;
    }
    v10 = (unsigned int *)((char *)v10 + v12 + 4);
    if ( v10 < v13 )
    {
      return (unsigned int)-1073741675;
    }
    ++v9;
  }
  if ( v13 < v10 )
  {
    return (unsigned int)-1073741675;
  }
  v14 = 0LL;
  if ( (_DWORD)v12 )
  {
    v14 = (__int64 *)(v10 + 1);
  }
  if ( (_DWORD)v12 != 8 )
  {
    return (unsigned int)-1073741789;
  }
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
    v19 = (__int64)(v15 + 1);
  }
  if ( *(_DWORD *)a1 <= 5u )
  {
    return (unsigned int)-1073741811;
  }
  for ( j = 0; ; ++j )
  {
    v21 = *v4;
    v22 = v4 + 1;
    if ( j >= 5 )
    {
      break;
    }
    if ( v22 < v4 )
    {
      return (unsigned int)-1073741675;
    }
    v4 = (unsigned int *)((char *)v4 + v21 + 4);
    if ( v4 < v22 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v22 < v4 )
  {
    return (unsigned int)-1073741675;
  }
  v23 = 0LL;
  if ( (_DWORD)v21 )
  {
    v23 = v4 + 1;
  }
  if ( (_DWORD)v21 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v24 = *v23;
  v56 = *v14;
  if ( (_DWORD)v24 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v24, ' SLS');
    v26 = Pool2;
    if ( !Pool2 )
    {
      return (unsigned int)-1073741801;
    }
    v11 = 0;
    memset_0(Pool2, 0, v24);
  }
  else
  {
    v26 = 0LL;
  }
  if ( qword_140FD73A8 )
  {
    v27 = 0LL;
    if ( !v11 )
    {
      v27 = v26;
    }
    v28 = guard_dispatch_icall_no_overrides(v19, (unsigned int)v17, v27, (unsigned int)v24, &v57);
  }
  else
  {
    v28 = -1073741637;
  }
  if ( (unsigned int)v24 >= 0xFFFFFFFC
    || (unsigned int)(v24 + 24) < 0x14
    || (v29 = v24 + 32, (int)v24 + 32 < (unsigned int)(v24 + 24))
    || (unsigned int)(v24 + 40) < 8
    || (v30 = (v24 + 47) & 0xFFFFFFF8, v30 < (int)v24 + 40)
    || v30 + 8 < v30 )
  {
    v8 = -1073741675;
    goto LABEL_109;
  }
  if ( v30 + 12 < 4 || v30 + 16 < v30 + 12 || (v31 = v30 + 8 + *(_DWORD *)(a2 + 16), v31 + 8 < v30 + 16) )
  {
    v8 = -1073741675;
  }
  else
  {
    v8 = -1073741675;
    if ( v31 + 12 >= (unsigned int)(v31 + 8) )
    {
      v32 = v31 + *(_DWORD *)(a2 + 32) + 12 < (unsigned int)(v31 + 12) ? 0xC0000095 : 0;
      goto LABEL_56;
    }
  }
  v32 = -1073741675;
LABEL_56:
  if ( v32 < 0 )
  {
    v8 = v32;
    goto LABEL_109;
  }
  if ( !a4 )
  {
LABEL_80:
    v8 = -1073741811;
    goto LABEL_109;
  }
  *(_DWORD *)(a4 + 4) = v29;
  v33 = ExAllocatePool2(POOL_FLAG_PAGED, v29, ' SLS');
  if ( !v33 )
  {
    v8 = -1073741801;
    goto LABEL_109;
  }
  *(_QWORD *)(a4 + 8) = v33;
  *(_DWORD *)a4 = 0;
  v34 = v33;
  v35 = 0;
  v36 = v33;
  while ( v35 < *(_DWORD *)a4 )
  {
    v37 = *v36 + 4;
    if ( v37 < 4 || (_DWORD *)((char *)v36 + v37) < v36 )
    {
      goto LABEL_109;
    }
    v36 = (_DWORD *)((char *)v36 + v37);
    ++v35;
  }
  if ( v36 + 1 < v36 )
  {
    goto LABEL_109;
  }
  if ( v36 + 2 > (_DWORD *)((char *)v34 + *(unsigned int *)(a4 + 4)) )
  {
    goto LABEL_105;
  }
  *v36 = 4;
  v36[1] = v28 | 0x10000000;
  ++*(_DWORD *)a4;
  v38 = *(_QWORD *)(a4 + 8);
  if ( v38 )
  {
    v40 = *(_QWORD *)(a4 + 8);
    for ( k = 0; k < *(_DWORD *)a4; ++k )
    {
      v42 = *(_DWORD *)v40 + 4;
      if ( v42 < 4 || v40 + v42 < v40 )
      {
        goto LABEL_109;
      }
      v40 += v42;
    }
    if ( v40 + 4 < v40 )
    {
      goto LABEL_109;
    }
    if ( v40 + 12 > v38 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      goto LABEL_105;
    }
    *(_DWORD *)v40 = 8;
    *(_QWORD *)(v40 + 4) = v56;
  }
  else
  {
    v39 = *(_DWORD *)(a4 + 4);
    if ( v39 + 12 < v39 )
    {
LABEL_97:
      *(_DWORD *)(a4 + 4) = -1;
      goto LABEL_109;
    }
    *(_DWORD *)(a4 + 4) = v39 + 12;
  }
  ++*(_DWORD *)a4;
  if ( v26 )
  {
    if ( !(_DWORD)v24 )
    {
      goto LABEL_80;
    }
  }
  else if ( (_DWORD)v24 )
  {
    goto LABEL_80;
  }
  v43 = *(_QWORD *)(a4 + 8);
  if ( v43 )
  {
    v46 = *(_DWORD **)(a4 + 8);
    for ( m = 0; m < *(_DWORD *)a4; ++m )
    {
      v48 = *v46 + 4;
      if ( v48 < 4 || (_DWORD *)((char *)v46 + v48) < v46 )
      {
        goto LABEL_109;
      }
      v46 = (_DWORD *)((char *)v46 + v48);
    }
    if ( v46 + 1 < v46 )
    {
      goto LABEL_109;
    }
    if ( (unsigned __int64)v46 + (unsigned int)v24 + 4 <= v43 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
    {
      *v46 = v24;
      if ( v26 )
      {
        memmove(v46 + 1, v26, (unsigned int)v24);
      }
      goto LABEL_94;
    }
LABEL_105:
    v8 = -1073741789;
    goto LABEL_109;
  }
  v44 = *(_DWORD *)(a4 + 4);
  v45 = v24 + v44 + 4;
  if ( v45 < v44 )
  {
    goto LABEL_97;
  }
  *(_DWORD *)(a4 + 4) = v45;
LABEL_94:
  ++*(_DWORD *)a4;
  v49 = *(_QWORD *)(a4 + 8);
  if ( !v49 )
  {
    v50 = *(_DWORD *)(a4 + 4);
    if ( v50 + 8 >= v50 )
    {
      *(_DWORD *)(a4 + 4) = v50 + 8;
      ++*(_DWORD *)a4;
      v8 = 0;
      goto LABEL_109;
    }
    goto LABEL_97;
  }
  v51 = *(_DWORD **)(a4 + 8);
  for ( n = 0; n < *(_DWORD *)a4; ++n )
  {
    v53 = *v51 + 4;
    if ( v53 < 4 || (_DWORD *)((char *)v51 + v53) < v51 )
    {
      goto LABEL_109;
    }
    v51 = (_DWORD *)((char *)v51 + v53);
  }
  if ( v51 + 1 < v51 )
  {
    goto LABEL_109;
  }
  if ( (unsigned __int64)(v51 + 2) > v49 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
  {
    goto LABEL_105;
  }
  v54 = v57;
  v8 = 0;
  *v51 = 4;
  v51[1] = v54;
  ++*(_DWORD *)a4;
LABEL_109:
  if ( v26 )
  {
    ExFreePoolWithTag(v26, 0);
  }
  return v8;
}

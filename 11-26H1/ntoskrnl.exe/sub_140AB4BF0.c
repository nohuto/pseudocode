/*
 * XREFs of sub_140AB4BF0
 * Callers:
 *     sub_140A18530
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 */

__int64 __fastcall sub_140AB4BF0(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int *v6; // rdx
  unsigned int *v7; // rcx
  unsigned int i; // r9d
  __int64 v9; // rax
  unsigned int *v10; // r8
  unsigned int v11; // ebx
  __int64 *v13; // r13
  unsigned int *v14; // rcx
  unsigned int j; // r9d
  __int64 v16; // rax
  unsigned int *v17; // r8
  unsigned int *v18; // r12
  __int64 v19; // r13
  unsigned int v20; // r12d
  int v21; // r14d
  unsigned int k; // r9d
  unsigned __int64 v23; // r8
  unsigned int *v24; // rcx
  unsigned int *v26; // rcx
  unsigned int m; // r9d
  unsigned __int64 v28; // rdx
  unsigned int *v29; // r8
  unsigned int *v30; // rcx
  unsigned int *v31; // rdx
  unsigned int n; // r9d
  __int64 v33; // r11
  unsigned int *v34; // r8
  _WORD *v35; // rsi
  unsigned __int64 v36; // rcx
  _WORD *v37; // rax
  __int64 v38; // rdx
  unsigned int v39; // ecx
  PVOID Pool2; // rax
  void *v41; // rdi
  void *v42; // rsi
  unsigned int *v43; // r9
  __int64 v44; // r10
  unsigned __int64 v45; // rcx
  unsigned int *v46; // rax
  __int64 v47; // rdx
  unsigned int v48; // r14d
  PVOID v49; // rax
  unsigned int *v50; // r9
  unsigned int ii; // r8d
  __int64 v52; // rax
  unsigned int *v53; // rdx
  unsigned int *v54; // rcx
  int v55; // r14d
  unsigned int v56; // ecx
  unsigned int v57; // r9d
  unsigned int v58; // edx
  _DWORD *v59; // rdx
  __int64 v60; // r9
  unsigned int v61; // r10d
  unsigned __int64 v62; // rdx
  unsigned int jj; // ecx
  unsigned int v64; // eax
  __int64 v65; // r8
  unsigned __int64 v66; // rdx
  unsigned int kk; // ecx
  unsigned int v68; // eax
  unsigned int v69; // eax
  unsigned int v70; // eax
  size_t Size; // [rsp+40h] [rbp-78h]
  unsigned int *Sizea; // [rsp+40h] [rbp-78h]
  __int128 v75; // [rsp+58h] [rbp-60h] BYREF

  v75 = 0LL;
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  if ( !a4 )
  {
    return (unsigned int)-1073741811;
  }
  v6 = *(unsigned int **)(a1 + 8);
  if ( !v6 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v7 = *(unsigned int **)(a1 + 8);
  for ( i = 0; ; ++i )
  {
    v9 = *v7;
    v10 = v7 + 1;
    if ( i >= 3 )
    {
      break;
    }
    if ( v10 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v7 = (unsigned int *)((char *)v7 + v9 + 4);
    if ( v7 < v10 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v10 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  v13 = 0LL;
  if ( (_DWORD)v9 )
  {
    v13 = (__int64 *)(v7 + 1);
  }
  if ( (_DWORD)v9 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  v14 = v6;
  for ( j = 0; ; ++j )
  {
    v16 = *v14;
    v17 = v14 + 1;
    if ( j >= 4 )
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
  v11 = -1073741811;
  v19 = *v13;
  v20 = *v18;
  v21 = -1073741762;
  if ( *(_DWORD *)a1 <= 5u )
  {
    return (unsigned int)-1073741811;
  }
  for ( k = 0; ; ++k )
  {
    v23 = *v6;
    v24 = v6 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v24 < v6 )
    {
      return (unsigned int)-1073741675;
    }
    v6 = (unsigned int *)((char *)v6 + v23 + 4);
    if ( v6 < v24 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v24 < v6 )
  {
    return (unsigned int)-1073741675;
  }
  if ( !(_DWORD)v23 )
  {
    return (unsigned int)-1073741762;
  }
  v35 = v6 + 1;
  if ( (v23 & 1) != 0 )
  {
    return (unsigned int)-1073741762;
  }
  v36 = v23 >> 1;
  if ( v35[(v23 >> 1) - 1] || v6 == (unsigned int *)-4LL )
  {
    return (unsigned int)-1073741762;
  }
  v37 = v6 + 1;
  if ( (unsigned int)v23 >= 2 )
  {
    do
    {
      if ( !*v37 )
      {
        break;
      }
      ++v37;
      --v36;
    }
    while ( v36 );
  }
  v38 = ((v23 >> 1) - v36) & ((unsigned __int128)-(__int128)v36 >> 64);
  if ( !v36 || 2 * v38 + 2 != v23 )
  {
    return (unsigned int)-1073741762;
  }
  v39 = 2 * ((unsigned __int64)(2 * v38) >> 1) + 2;
  if ( 2 * (unsigned int)((unsigned __int64)(2 * v38) >> 1) == -2 )
  {
    return (unsigned int)-1073741762;
  }
  Size = v39;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v39, ' SLS');
  v41 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memmove(Pool2, v35, Size);
  v42 = 0LL;
  v26 = *(unsigned int **)(a1 + 8);
  if ( !v26 || *(_DWORD *)a1 <= 6u )
  {
    v21 = -1073741811;
LABEL_140:
    v42 = 0LL;
    goto LABEL_122;
  }
  for ( m = 0; ; ++m )
  {
    v28 = *v26;
    v29 = v26 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v29 < v26 )
    {
      goto LABEL_36;
    }
    v26 = (unsigned int *)((char *)v26 + v28 + 4);
    if ( v26 < v29 )
    {
      goto LABEL_36;
    }
  }
  if ( v29 < v26 )
  {
LABEL_36:
    v21 = -1073741675;
    goto LABEL_140;
  }
  v43 = 0LL;
  if ( (_DWORD)v28 )
  {
    v43 = v26 + 1;
  }
  Sizea = v43;
  if ( !(_DWORD)v28 )
  {
    goto LABEL_140;
  }
  if ( (v28 & 1) != 0 )
  {
    goto LABEL_140;
  }
  v44 = *v26;
  v45 = v28 >> 1;
  if ( *((_WORD *)v43 + (v28 >> 1) - 1) || !v43 )
  {
    goto LABEL_140;
  }
  v46 = v43;
  if ( (unsigned int)v28 >= 2 )
  {
    do
    {
      if ( !*(_WORD *)v46 )
      {
        break;
      }
      v46 = (unsigned int *)((char *)v46 + 2);
      --v45;
    }
    while ( v45 );
  }
  v47 = ((v28 >> 1) - v45) & ((unsigned __int128)-(__int128)v45 >> 64);
  if ( !v45 || 2 * v47 + 2 != v44 )
  {
    goto LABEL_140;
  }
  if ( 2 * (unsigned int)((unsigned __int64)(2 * v47) >> 1) == -2 )
  {
LABEL_122:
    v11 = v21;
    goto LABEL_44;
  }
  v48 = 2 * ((unsigned __int64)(2 * v47) >> 1) + 2;
  v49 = ExAllocatePool2(POOL_FLAG_PAGED, v48, ' SLS');
  v42 = v49;
  if ( !v49 )
  {
    v11 = -1073741801;
    v42 = 0LL;
    goto LABEL_44;
  }
  memmove(v49, Sizea, v48);
  v30 = *(unsigned int **)(a1 + 8);
  if ( !v30 || *(_DWORD *)a1 <= 7u )
  {
    goto LABEL_44;
  }
  v31 = *(unsigned int **)(a1 + 8);
  for ( n = 0; ; ++n )
  {
    v33 = *v31;
    v34 = v31 + 1;
    if ( n >= 7 )
    {
      break;
    }
    if ( v34 < v31 )
    {
      goto LABEL_43;
    }
    v31 = (unsigned int *)((char *)v31 + v33 + 4);
    if ( v31 < v34 )
    {
      goto LABEL_43;
    }
  }
  if ( v34 < v31 )
  {
    goto LABEL_43;
  }
  v50 = 0LL;
  if ( (_DWORD)v33 )
  {
    v50 = v31 + 1;
  }
  if ( *(_DWORD *)a1 <= 8u )
  {
    goto LABEL_44;
  }
  for ( ii = 0; ; ++ii )
  {
    v52 = *v30;
    v53 = v30 + 1;
    if ( ii >= 8 )
    {
      break;
    }
    if ( v53 < v30 )
    {
      goto LABEL_43;
    }
    v30 = (unsigned int *)((char *)v30 + v52 + 4);
    if ( v30 < v53 )
    {
      goto LABEL_43;
    }
  }
  if ( v53 < v30 )
  {
    goto LABEL_43;
  }
  v54 = 0LL;
  if ( (_DWORD)v52 )
  {
    v54 = v53;
  }
  if ( (_DWORD)v52 != 4 )
  {
    goto LABEL_131;
  }
  v55 = qword_140FD7388 ? guard_dispatch_icall_no_overrides(v20, v41, v42, v50, v33, *v54, &v75) : -1073700223;
  v56 = *(_DWORD *)(a2 + 16);
  if ( v56 >= 0xFFFFFFC0 )
  {
    goto LABEL_43;
  }
  v57 = v56 + 68;
  if ( v56 + 68 < v56 + 64 )
  {
    goto LABEL_43;
  }
  v58 = v56 + *(_DWORD *)(a2 + 32) + 68;
  v11 = v58 < v57 ? 0xC0000095 : 0;
  if ( v58 >= v57 )
  {
    a4[1] = 40;
    v59 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, ' SLS');
    if ( !v59 )
    {
      v11 = -1073741801;
      goto LABEL_44;
    }
    *((_QWORD *)a4 + 1) = v59;
    *a4 = 0;
    if ( v59 + 1 < v59 )
    {
      goto LABEL_43;
    }
    if ( v59 + 2 > (_DWORD *)((char *)v59 + a4[1]) )
    {
      goto LABEL_131;
    }
    *v59 = 4;
    v59[1] = v55 | 0x10000000;
    v21 = 0;
    ++*a4;
    v60 = *((_QWORD *)a4 + 1);
    v61 = *a4;
    if ( v60 )
    {
      v62 = *((_QWORD *)a4 + 1);
      for ( jj = 0; jj < v61; ++jj )
      {
        v64 = *(_DWORD *)v62 + 4;
        if ( *(_DWORD *)v62 >= 0xFFFFFFFC || v62 + v64 < v62 )
        {
          goto LABEL_43;
        }
        v62 += v64;
      }
      if ( v62 + 4 < v62 )
      {
        goto LABEL_43;
      }
      if ( v62 + 12 > v60 + (unsigned __int64)a4[1] )
      {
        goto LABEL_131;
      }
      *(_DWORD *)v62 = 8;
      *(_QWORD *)(v62 + 4) = v19;
      ++*a4;
    }
    else
    {
      v70 = a4[1];
      if ( v70 + 12 < v70 )
      {
        goto LABEL_128;
      }
      a4[1] = v70 + 12;
      *a4 = v61 + 1;
    }
    v65 = *((_QWORD *)a4 + 1);
    if ( v65 )
    {
      v66 = *((_QWORD *)a4 + 1);
      for ( kk = 0; kk < *a4; ++kk )
      {
        v68 = *(_DWORD *)v66 + 4;
        if ( *(_DWORD *)v66 >= 0xFFFFFFFC || v66 + v68 < v66 )
        {
          goto LABEL_43;
        }
        v66 += v68;
      }
      if ( v66 + 4 >= v66 )
      {
        if ( v66 + 20 <= v65 + (unsigned __int64)a4[1] )
        {
          *(_DWORD *)v66 = 16;
          *(_OWORD *)(v66 + 4) = v75;
LABEL_121:
          ++*a4;
          goto LABEL_122;
        }
LABEL_131:
        v11 = -1073741789;
        goto LABEL_44;
      }
LABEL_43:
      v11 = -1073741675;
      goto LABEL_44;
    }
    v69 = a4[1];
    if ( v69 + 20 >= v69 )
    {
      a4[1] = v69 + 20;
      goto LABEL_121;
    }
LABEL_128:
    a4[1] = -1;
    goto LABEL_43;
  }
LABEL_44:
  if ( v41 )
  {
    ExFreePoolWithTag(v41, 0);
  }
  if ( v42 )
  {
    ExFreePoolWithTag(v42, 0);
  }
  return v11;
}

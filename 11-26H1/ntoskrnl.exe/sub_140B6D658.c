/*
 * XREFs of sub_140B6D658
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     StringCbLengthW
 */

__int64 __fastcall sub_140B6D658(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  unsigned int v6; // ebx
  unsigned int *v7; // rdx
  unsigned int *v8; // rcx
  unsigned int i; // r9d
  __int64 v10; // rax
  unsigned int *v11; // r8
  __int64 *v12; // r14
  unsigned int *v13; // rcx
  unsigned int j; // r9d
  __int64 v15; // rax
  unsigned int *v16; // r8
  unsigned int *v17; // rbp
  bool v18; // cc
  __int64 v19; // r14
  unsigned int v20; // ebp
  int v21; // r15d
  unsigned int k; // r9d
  unsigned __int64 v24; // rcx
  unsigned int *v25; // r8
  const wchar_t *v26; // r12
  size_t v27; // rdx
  __int64 v28; // rdx
  unsigned int v29; // ecx
  PVOID Pool2; // rax
  void *v31; // rsi
  unsigned int *v32; // rcx
  unsigned int m; // r9d
  size_t v34; // rdx
  unsigned int *v35; // r8
  void *v36; // r9
  __int64 v37; // rdx
  unsigned int v38; // ecx
  size_t v39; // r15
  PVOID v40; // rax
  void *v41; // r12
  unsigned int *v42; // rdx
  unsigned int v43; // r10d
  unsigned int *v44; // rcx
  unsigned int n; // r9d
  __int64 v46; // rax
  unsigned int *v47; // r8
  unsigned int *v48; // r15
  unsigned int *v49; // rcx
  unsigned int ii; // r9d
  __int64 v51; // r11
  unsigned int *v52; // r8
  unsigned int *v53; // r9
  unsigned int jj; // r8d
  __int64 v55; // rax
  unsigned int *v56; // rcx
  unsigned int *v57; // rdx
  int v58; // ebp
  unsigned int v59; // ecx
  unsigned int v60; // r9d
  unsigned int v61; // edx
  _DWORD *v62; // rax
  __int64 v63; // r9
  unsigned int v64; // r10d
  unsigned int v65; // eax
  unsigned __int64 v66; // rdx
  unsigned int kk; // ecx
  unsigned int v68; // eax
  size_t pcbLength; // [rsp+50h] [rbp-48h] BYREF
  void *Src; // [rsp+58h] [rbp-40h]
  unsigned int v74; // [rsp+B0h] [rbp+18h]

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
  v12 = 0LL;
  if ( (_DWORD)v10 )
  {
    v12 = (__int64 *)(v8 + 1);
  }
  if ( (_DWORD)v10 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  v13 = v7;
  for ( j = 0; ; ++j )
  {
    v15 = *v13;
    v16 = v13 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v16 < v13 )
    {
      return (unsigned int)-1073741675;
    }
    v13 = (unsigned int *)((char *)v13 + v15 + 4);
    if ( v13 < v16 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v16 < v13 )
  {
    return (unsigned int)-1073741675;
  }
  v17 = 0LL;
  if ( (_DWORD)v15 )
  {
    v17 = v13 + 1;
  }
  if ( (_DWORD)v15 != 4 )
  {
    return (unsigned int)-1073741789;
  }
  v18 = *(_DWORD *)a1 <= 5u;
  v6 = -1073741811;
  v19 = *v12;
  v20 = *v17;
  pcbLength = 0LL;
  v21 = -1073741762;
  if ( v18 )
  {
    return (unsigned int)-1073741811;
  }
  for ( k = 0; ; ++k )
  {
    v24 = *v7;
    v25 = v7 + 1;
    if ( k >= 5 )
    {
      break;
    }
    if ( v25 < v7 )
    {
      return (unsigned int)-1073741675;
    }
    v7 = (unsigned int *)((char *)v7 + v24 + 4);
    if ( v7 < v25 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v25 < v7 )
  {
    return (unsigned int)-1073741675;
  }
  if ( !(_DWORD)v24 )
  {
    return (unsigned int)-1073741762;
  }
  v26 = (const wchar_t *)(v7 + 1);
  if ( (v24 & 1) != 0 )
  {
    return (unsigned int)-1073741762;
  }
  v27 = *v7;
  if ( *((_WORD *)v25 + (v24 >> 1) - 1) || StringCbLengthW(v26, v27, &pcbLength) < 0 || pcbLength + 2 != v28 )
  {
    return (unsigned int)-1073741762;
  }
  v29 = 2 * (pcbLength >> 1) + 2;
  if ( 2 * (unsigned int)(pcbLength >> 1) == -2 )
  {
    return (unsigned int)-1073741762;
  }
  pcbLength = v29;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v29, ' SLS');
  v31 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memmove(Pool2, v26, pcbLength);
  pcbLength = 0LL;
  v32 = *(unsigned int **)(a1 + 8);
  if ( !v32 || *(_DWORD *)a1 <= 6u )
  {
    v21 = -1073741811;
LABEL_122:
    v6 = v21;
    goto LABEL_123;
  }
  for ( m = 0; ; ++m )
  {
    v34 = *v32;
    v35 = v32 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v35 < v32 )
    {
      goto LABEL_67;
    }
    v32 = (unsigned int *)((char *)v32 + v34 + 4);
    if ( v32 < v35 )
    {
      goto LABEL_67;
    }
  }
  if ( v35 < v32 )
  {
LABEL_67:
    v21 = -1073741675;
    goto LABEL_122;
  }
  v36 = 0LL;
  if ( (_DWORD)v34 )
  {
    v36 = v32 + 1;
  }
  Src = v36;
  if ( !(_DWORD)v34 )
  {
    goto LABEL_122;
  }
  if ( (v34 & 1) != 0 )
  {
    goto LABEL_122;
  }
  if ( *((_WORD *)v36 + (v34 >> 1) - 1) )
  {
    goto LABEL_122;
  }
  if ( StringCbLengthW((STRSAFE_PCNZWCH)v36, v34, &pcbLength) < 0 )
  {
    goto LABEL_122;
  }
  if ( pcbLength + 2 != v37 )
  {
    goto LABEL_122;
  }
  v38 = 2 * (pcbLength >> 1) + 2;
  if ( 2 * (unsigned int)(pcbLength >> 1) == -2 )
  {
    goto LABEL_122;
  }
  v39 = v38;
  v40 = ExAllocatePool2(POOL_FLAG_PAGED, v38, ' SLS');
  v41 = v40;
  if ( !v40 )
  {
    v6 = -1073741801;
LABEL_123:
    v41 = 0LL;
    goto LABEL_124;
  }
  memmove(v40, Src, v39);
  v42 = *(unsigned int **)(a1 + 8);
  if ( !v42 )
  {
    goto LABEL_124;
  }
  v43 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 <= 7u )
  {
    goto LABEL_124;
  }
  v44 = *(unsigned int **)(a1 + 8);
  for ( n = 0; ; ++n )
  {
    v46 = *v44;
    v47 = v44 + 1;
    v74 = *v44;
    if ( n >= 7 )
    {
      break;
    }
    if ( v47 < v44 )
    {
      goto LABEL_110;
    }
    v44 = (unsigned int *)((char *)v44 + v46 + 4);
    if ( v44 < v47 )
    {
      goto LABEL_110;
    }
  }
  if ( v47 < v44 )
  {
    goto LABEL_110;
  }
  v48 = 0LL;
  if ( (_DWORD)v46 )
  {
    v48 = v44 + 1;
  }
  if ( v43 <= 8 )
  {
    goto LABEL_124;
  }
  v49 = *(unsigned int **)(a1 + 8);
  for ( ii = 0; ; ++ii )
  {
    v51 = *v49;
    v52 = v49 + 1;
    if ( ii >= 8 )
    {
      break;
    }
    if ( v52 < v49 )
    {
      goto LABEL_110;
    }
    v49 = (unsigned int *)((char *)v49 + v51 + 4);
    if ( v49 < v52 )
    {
      goto LABEL_110;
    }
  }
  if ( v52 < v49 )
  {
    goto LABEL_110;
  }
  v53 = 0LL;
  if ( (_DWORD)v51 )
  {
    v53 = v49 + 1;
  }
  if ( v43 <= 9 )
  {
    goto LABEL_124;
  }
  for ( jj = 0; ; ++jj )
  {
    v55 = *v42;
    v56 = v42 + 1;
    if ( jj >= 9 )
    {
      break;
    }
    if ( v56 < v42 )
    {
      goto LABEL_110;
    }
    v42 = (unsigned int *)((char *)v42 + v55 + 4);
    if ( v42 < v56 )
    {
      goto LABEL_110;
    }
  }
  if ( v56 < v42 )
  {
    goto LABEL_110;
  }
  v57 = 0LL;
  if ( (_DWORD)v55 )
  {
    v57 = v56;
  }
  if ( !qword_140FD73E8 )
  {
    v6 = -1073741637;
    goto LABEL_124;
  }
  v58 = guard_dispatch_icall_no_overrides(v20, v31, v41, v48, v74, v53, v51, v57, v55);
  if ( v58 < 0 )
  {
    v6 = v58;
    goto LABEL_124;
  }
  v59 = *(_DWORD *)(a2 + 16);
  if ( v59 >= 0xFFFFFFD0 )
  {
    goto LABEL_110;
  }
  v60 = v59 + 52;
  if ( v59 + 52 < v59 + 48 )
  {
    goto LABEL_110;
  }
  v61 = v59 + *(_DWORD *)(a2 + 32) + 52;
  v6 = v61 < v60 ? 0xC0000095 : 0;
  if ( v61 < v60 )
  {
    goto LABEL_124;
  }
  a4[1] = 20;
  v62 = ExAllocatePool2(POOL_FLAG_PAGED, 0x14uLL, ' SLS');
  if ( !v62 )
  {
    v6 = -1073741801;
    goto LABEL_124;
  }
  *((_QWORD *)a4 + 1) = v62;
  *a4 = 0;
  if ( v62 + 1 < v62 )
  {
    goto LABEL_110;
  }
  if ( v62 + 2 > (_DWORD *)((char *)v62 + (unsigned int)a4[1]) )
  {
    goto LABEL_118;
  }
  *v62 = 4;
  v62[1] = v58 | 0x10000000;
  ++*a4;
  v63 = *((_QWORD *)a4 + 1);
  v64 = *a4;
  if ( !v63 )
  {
    v65 = a4[1];
    if ( v65 + 12 >= v65 )
    {
      a4[1] = v65 + 12;
      *a4 = v64 + 1;
      v6 = 0;
      goto LABEL_124;
    }
    a4[1] = -1;
    goto LABEL_110;
  }
  v66 = *((_QWORD *)a4 + 1);
  for ( kk = 0; kk < v64; ++kk )
  {
    v68 = *(_DWORD *)v66 + 4;
    if ( *(_DWORD *)v66 >= 0xFFFFFFFC || v66 + v68 < v66 )
    {
      goto LABEL_110;
    }
    v66 += v68;
  }
  if ( v66 + 4 < v66 )
  {
LABEL_110:
    v6 = -1073741675;
    goto LABEL_124;
  }
  if ( v66 + 12 <= v63 + (unsigned __int64)(unsigned int)a4[1] )
  {
    *(_DWORD *)v66 = 8;
    v6 = 0;
    *(_QWORD *)(v66 + 4) = v19;
    ++*a4;
    goto LABEL_124;
  }
LABEL_118:
  v6 = -1073741789;
LABEL_124:
  if ( v31 )
  {
    ExFreePoolWithTag(v31, 0);
  }
  if ( v41 )
  {
    ExFreePoolWithTag(v41, 0);
  }
  return v6;
}

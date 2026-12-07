/*
 * XREFs of sub_140AD93D0
 * Callers:
 *     sub_140A18530
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 */

__int64 __fastcall sub_140AD93D0(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  unsigned int *v4; // r8
  unsigned int *v7; // rcx
  unsigned int i; // r9d
  __int64 v9; // rax
  unsigned int *v10; // rdx
  signed int v12; // edi
  __int64 *v14; // r15
  int v15; // ebp
  __int64 v16; // r15
  unsigned int j; // r9d
  unsigned __int64 v18; // rdx
  unsigned int *v19; // rcx
  unsigned int *v20; // rdx
  unsigned int v21; // r10d
  unsigned int *v22; // rcx
  unsigned int k; // r9d
  __int64 v24; // r11
  unsigned int *v25; // r8
  void *v26; // r12
  _WORD *v27; // rdi
  unsigned __int64 v28; // rcx
  _WORD *v29; // rax
  __int64 v30; // rdx
  unsigned int v31; // r13d
  PVOID Pool2; // rax
  void *v33; // rbx
  unsigned int *v34; // r13
  unsigned int *v35; // rax
  unsigned int *v36; // rcx
  unsigned int m; // r9d
  __int64 v38; // rax
  unsigned int *v39; // r8
  unsigned int *v40; // r11
  unsigned int *v41; // rcx
  unsigned int n; // r9d
  __int64 v43; // rdi
  unsigned int *v44; // r8
  unsigned int *v45; // r9
  unsigned int ii; // r8d
  __int64 v47; // rax
  unsigned int *v48; // rcx
  size_t v49; // r13
  unsigned int v50; // edx
  PVOID v51; // rax
  int v52; // r12d
  void *v53; // rcx
  int v54; // r12d
  unsigned int v55; // r9d
  unsigned int v56; // eax
  unsigned int v57; // ecx
  unsigned int v58; // edx
  _DWORD *v59; // rax
  _DWORD *v60; // r8
  unsigned int v61; // ecx
  _DWORD *v62; // rdx
  unsigned int v63; // eax
  __int64 v64; // r9
  unsigned __int64 v65; // rdx
  unsigned int jj; // ecx
  unsigned int v67; // eax
  __int64 v68; // r9
  _DWORD *v69; // rdx
  unsigned int kk; // ecx
  unsigned int v71; // eax
  __int64 v72; // r8
  _DWORD *v73; // rdx
  unsigned int mm; // ecx
  unsigned int v75; // eax
  int v76; // eax
  __int64 v77; // r8
  _DWORD *v78; // rdx
  unsigned int nn; // ecx
  unsigned int v80; // eax
  unsigned int v81; // eax
  unsigned int v82; // ecx
  unsigned int v83; // eax
  unsigned int v84; // eax
  int v85; // eax
  __int64 v86; // r8
  _DWORD *v87; // rdx
  unsigned int i1; // ecx
  unsigned int v89; // eax
  unsigned int v90; // eax
  unsigned int v91; // eax
  int v92; // eax
  int v93; // [rsp+60h] [rbp-68h] BYREF
  int v94; // [rsp+64h] [rbp-64h] BYREF
  unsigned int v95; // [rsp+68h] [rbp-60h]
  unsigned int v96; // [rsp+70h] [rbp-58h]
  void *Src; // [rsp+78h] [rbp-50h]
  unsigned int *v98; // [rsp+80h] [rbp-48h]
  unsigned int *v99; // [rsp+88h] [rbp-40h]
  int v101; // [rsp+E0h] [rbp+18h] BYREF

  v101 = a3;
  v4 = *(unsigned int **)(a1 + 8);
  v101 = 0;
  v93 = 0;
  v94 = 0;
  if ( !v4 || *(_DWORD *)a1 <= 3u )
  {
    return (unsigned int)-1073741811;
  }
  v7 = v4;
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
  v14 = 0LL;
  if ( (_DWORD)v9 )
  {
    v14 = (__int64 *)(v7 + 1);
  }
  if ( (_DWORD)v9 != 8 )
  {
    return (unsigned int)-1073741789;
  }
  v15 = -1073741811;
  v16 = *v14;
  if ( *(_DWORD *)a1 <= 4u )
  {
    return (unsigned int)-1073741811;
  }
  for ( j = 0; ; ++j )
  {
    v18 = *v4;
    v19 = v4 + 1;
    if ( j >= 4 )
    {
      break;
    }
    if ( v19 < v4 )
    {
      return (unsigned int)-1073741675;
    }
    v4 = (unsigned int *)((char *)v4 + v18 + 4);
    if ( v4 < v19 )
    {
      return (unsigned int)-1073741675;
    }
  }
  if ( v19 < v4 )
  {
    return (unsigned int)-1073741675;
  }
  if ( !(_DWORD)v18 )
  {
    return (unsigned int)-1073741762;
  }
  v27 = v4 + 1;
  if ( (v18 & 1) != 0 )
  {
    return (unsigned int)-1073741762;
  }
  v28 = v18 >> 1;
  if ( v27[(v18 >> 1) - 1] || v4 == (unsigned int *)-4LL )
  {
    return (unsigned int)-1073741762;
  }
  v29 = v4 + 1;
  if ( (unsigned int)v18 >= 2 )
  {
    do
    {
      if ( !*v29 )
      {
        break;
      }
      ++v29;
      --v28;
    }
    while ( v28 );
  }
  v30 = ((v18 >> 1) - v28) & ((unsigned __int128)-(__int128)v28 >> 64);
  if ( !v28 || 2 * v30 + 2 != *v4 )
  {
    return (unsigned int)-1073741762;
  }
  if ( 2 * (unsigned int)((unsigned __int64)(2 * v30) >> 1) == -2 )
  {
    return (unsigned int)-1073741762;
  }
  v31 = 2 * ((unsigned __int64)(2 * v30) >> 1) + 2;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v31, ' SLS');
  v33 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  memmove(Pool2, v27, v31);
  v34 = 0LL;
  v20 = *(unsigned int **)(a1 + 8);
  Src = 0LL;
  if ( !v20 )
  {
    goto LABEL_26;
  }
  v21 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 <= 5u )
  {
    goto LABEL_26;
  }
  v22 = v20;
  for ( k = 0; ; ++k )
  {
    v24 = *v22;
    v25 = v22 + 1;
    v96 = *v22;
    if ( k >= 5 )
    {
      break;
    }
    if ( v25 < v22 )
    {
      goto LABEL_25;
    }
    v22 = (unsigned int *)((char *)v22 + v24 + 4);
    if ( v22 < v25 )
    {
      goto LABEL_25;
    }
  }
  if ( v25 < v22 )
  {
LABEL_25:
    v15 = -1073741675;
    goto LABEL_26;
  }
  v35 = 0LL;
  if ( (_DWORD)v24 )
  {
    v35 = v22 + 1;
  }
  v99 = v35;
  if ( v21 <= 6 )
  {
    goto LABEL_26;
  }
  v36 = v20;
  for ( m = 0; ; ++m )
  {
    v38 = *v36;
    v39 = v36 + 1;
    if ( m >= 6 )
    {
      break;
    }
    if ( v39 < v36 )
    {
      goto LABEL_25;
    }
    v36 = (unsigned int *)((char *)v36 + v38 + 4);
    if ( v36 < v39 )
    {
      goto LABEL_25;
    }
  }
  if ( v39 < v36 )
  {
    goto LABEL_25;
  }
  v40 = 0LL;
  if ( (_DWORD)v38 )
  {
    v40 = v36 + 1;
  }
  if ( (_DWORD)v38 != 4 )
  {
    v15 = -1073741789;
    goto LABEL_26;
  }
  if ( v21 <= 7 )
  {
LABEL_26:
    v26 = 0LL;
    goto LABEL_27;
  }
  v41 = v20;
  for ( n = 0; ; ++n )
  {
    v43 = *v41;
    v44 = v41 + 1;
    if ( n >= 7 )
    {
      break;
    }
    if ( v44 < v41 )
    {
      goto LABEL_25;
    }
    v41 = (unsigned int *)((char *)v41 + v43 + 4);
    if ( v41 < v44 )
    {
      goto LABEL_25;
    }
  }
  if ( v44 < v41 )
  {
    goto LABEL_25;
  }
  v45 = 0LL;
  if ( (_DWORD)v43 )
  {
    v45 = v41 + 1;
  }
  v98 = v45;
  if ( v21 > 8 )
  {
    for ( ii = 0; ; ++ii )
    {
      v47 = *v20;
      v48 = v20 + 1;
      if ( ii >= 8 )
      {
        break;
      }
      if ( v48 < v20 )
      {
        goto LABEL_75;
      }
      v20 = (unsigned int *)((char *)v20 + v47 + 4);
      if ( v20 < v48 )
      {
        goto LABEL_75;
      }
    }
    if ( v48 < v20 )
    {
LABEL_75:
      v15 = -1073741675;
      goto LABEL_76;
    }
    if ( (_DWORD)v47 )
    {
      v34 = v20 + 1;
    }
    if ( (_DWORD)v47 == 4 )
    {
      v49 = *v34;
      v50 = *v40;
      v95 = *v40;
      if ( (_DWORD)v49 )
      {
        v51 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v49, ' SLS');
        Src = v51;
        v26 = v51;
        if ( !v51 )
        {
          v12 = -1073741801;
          goto LABEL_28;
        }
        v52 = 0;
        memset_0(v51, 0, (unsigned int)v49);
        v45 = v98;
        v50 = v95;
      }
      else
      {
        v52 = 1;
      }
      if ( qword_140FD7398 )
      {
        v53 = 0LL;
        if ( !v52 )
        {
          v53 = Src;
        }
        v54 = guard_dispatch_icall_no_overrides((__int64)v33, v99, v96, v50, v45, v43, v53, v49, &v101, &v93, &v94);
      }
      else
      {
        v54 = -1073741637;
      }
      if ( (unsigned int)v49 < 0xFFFFFFFC
        && (unsigned int)(v49 + 24) >= 0x14
        && (int)v49 + 32 >= (unsigned int)(v49 + 24)
        && (int)v49 + 40 >= (unsigned int)(v49 + 32) )
      {
        v55 = v49 + 48;
        if ( (int)v49 + 48 >= (unsigned int)(v49 + 40) && (unsigned int)(v49 + 56) >= 8 )
        {
          v56 = (v49 + 63) & 0xFFFFFFF8;
          if ( v56 >= (int)v49 + 56 )
          {
            v57 = v56 + 8;
            if ( v56 + 8 >= v56 )
            {
              if ( v57 >= 0xFFFFFFFC
                || v56 + 16 < v56 + 12
                || (v58 = v57 + *(_DWORD *)(a2 + 16), v58 + 8 < v56 + 16)
                || v58 + 12 < v58 + 8 )
              {
                v12 = -1073741675;
              }
              else
              {
                v12 = v58 + *(_DWORD *)(a2 + 32) + 12 < v58 + 12 ? 0xC0000095 : 0;
              }
              if ( v12 < 0 )
              {
                goto LABEL_111;
              }
              if ( !a4 )
              {
                v12 = -1073741811;
                goto LABEL_111;
              }
              *(_DWORD *)(a4 + 4) = v55;
              v59 = ExAllocatePool2(POOL_FLAG_PAGED, v55, ' SLS');
              if ( !v59 )
              {
                v12 = -1073741801;
                goto LABEL_111;
              }
              *(_QWORD *)(a4 + 8) = v59;
              *(_DWORD *)a4 = 0;
              v60 = v59;
              v61 = 0;
              v62 = v59;
              while ( v61 < *(_DWORD *)a4 )
              {
                v63 = *v62 + 4;
                if ( v63 < 4 || (_DWORD *)((char *)v62 + v63) < v62 )
                {
                  goto LABEL_110;
                }
                v62 = (_DWORD *)((char *)v62 + v63);
                ++v61;
              }
              if ( v62 + 1 >= v62 )
              {
                if ( v62 + 2 > (_DWORD *)((char *)v60 + *(unsigned int *)(a4 + 4)) )
                {
LABEL_193:
                  v12 = -1073741789;
                  goto LABEL_111;
                }
                *v62 = 4;
                v62[1] = v54 | 0x10000000;
                ++*(_DWORD *)a4;
                v64 = *(_QWORD *)(a4 + 8);
                if ( v64 )
                {
                  v65 = *(_QWORD *)(a4 + 8);
                  for ( jj = 0; jj < *(_DWORD *)a4; ++jj )
                  {
                    v67 = *(_DWORD *)v65 + 4;
                    if ( v67 < 4 || v65 + v67 < v65 )
                    {
                      goto LABEL_110;
                    }
                    v65 += v67;
                  }
                  if ( v65 + 4 >= v65 )
                  {
                    if ( v65 + 12 <= v64 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
                    {
                      *(_DWORD *)v65 = 8;
                      *(_QWORD *)(v65 + 4) = v16;
                      goto LABEL_123;
                    }
                    goto LABEL_193;
                  }
                }
                else
                {
                  v83 = *(_DWORD *)(a4 + 4);
                  if ( v83 + 12 >= v83 )
                  {
                    *(_DWORD *)(a4 + 4) = v83 + 12;
LABEL_123:
                    ++*(_DWORD *)a4;
                    v26 = Src;
                    if ( Src )
                    {
                      if ( (_DWORD)v49 )
                      {
LABEL_125:
                        v68 = *(_QWORD *)(a4 + 8);
                        if ( v68 )
                        {
                          v69 = *(_DWORD **)(a4 + 8);
                          for ( kk = 0; kk < *(_DWORD *)a4; ++kk )
                          {
                            v71 = *v69 + 4;
                            if ( v71 < 4 || (_DWORD *)((char *)v69 + v71) < v69 )
                            {
                              goto LABEL_138;
                            }
                            v69 = (_DWORD *)((char *)v69 + v71);
                          }
                          if ( v69 + 1 < v69 )
                          {
                            goto LABEL_138;
                          }
                          if ( (unsigned __int64)v69 + v49 + 4 > v68 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
                          {
                            goto LABEL_187;
                          }
                          *v69 = v49;
                          if ( v26 )
                          {
                            memmove(v69 + 1, v26, v49);
                          }
                        }
                        else
                        {
                          v81 = *(_DWORD *)(a4 + 4);
                          v82 = v49 + v81 + 4;
                          if ( v82 < v81 )
                          {
                            goto LABEL_158;
                          }
                          *(_DWORD *)(a4 + 4) = v82;
                        }
                        ++*(_DWORD *)a4;
                        v72 = *(_QWORD *)(a4 + 8);
                        if ( v72 )
                        {
                          v73 = *(_DWORD **)(a4 + 8);
                          for ( mm = 0; mm < *(_DWORD *)a4; ++mm )
                          {
                            v75 = *v73 + 4;
                            if ( v75 < 4 || (_DWORD *)((char *)v73 + v75) < v73 )
                            {
                              goto LABEL_138;
                            }
                            v73 = (_DWORD *)((char *)v73 + v75);
                          }
                          if ( v73 + 1 < v73 )
                          {
                            goto LABEL_138;
                          }
                          if ( (unsigned __int64)(v73 + 2) > v72 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
                          {
                            goto LABEL_187;
                          }
                          v76 = v101;
                          *v73 = 4;
                          v73[1] = v76;
                        }
                        else
                        {
                          v84 = *(_DWORD *)(a4 + 4);
                          if ( v84 + 8 < v84 )
                          {
                            goto LABEL_158;
                          }
                          *(_DWORD *)(a4 + 4) = v84 + 8;
                        }
                        ++*(_DWORD *)a4;
                        v77 = *(_QWORD *)(a4 + 8);
                        if ( v77 )
                        {
                          v78 = *(_DWORD **)(a4 + 8);
                          for ( nn = 0; nn < *(_DWORD *)a4; ++nn )
                          {
                            v80 = *v78 + 4;
                            if ( v80 < 4 || (_DWORD *)((char *)v78 + v80) < v78 )
                            {
                              goto LABEL_138;
                            }
                            v78 = (_DWORD *)((char *)v78 + v80);
                          }
                          if ( v78 + 1 < v78 )
                          {
                            goto LABEL_138;
                          }
                          if ( (unsigned __int64)(v78 + 2) <= v77 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
                          {
                            v85 = v93;
                            *v78 = 4;
                            v78[1] = v85;
LABEL_168:
                            ++*(_DWORD *)a4;
                            v86 = *(_QWORD *)(a4 + 8);
                            if ( v86 )
                            {
                              v87 = *(_DWORD **)(a4 + 8);
                              for ( i1 = 0; i1 < *(_DWORD *)a4; ++i1 )
                              {
                                v89 = *v87 + 4;
                                if ( v89 < 4 || (_DWORD *)((char *)v87 + v89) < v87 )
                                {
                                  goto LABEL_138;
                                }
                                v87 = (_DWORD *)((char *)v87 + v89);
                              }
                              if ( v87 + 1 >= v87 )
                              {
                                if ( (unsigned __int64)(v87 + 2) <= v86 + (unsigned __int64)*(unsigned int *)(a4 + 4) )
                                {
                                  v92 = v94;
                                  v12 = 0;
                                  *v87 = 4;
                                  v87[1] = v92;
                                  ++*(_DWORD *)a4;
                                  goto LABEL_28;
                                }
                                goto LABEL_187;
                              }
                              goto LABEL_138;
                            }
                            v91 = *(_DWORD *)(a4 + 4);
                            if ( v91 + 8 >= v91 )
                            {
                              *(_DWORD *)(a4 + 4) = v91 + 8;
                              ++*(_DWORD *)a4;
                              v12 = 0;
                              goto LABEL_28;
                            }
                            goto LABEL_158;
                          }
LABEL_187:
                          v12 = -1073741789;
                          goto LABEL_28;
                        }
                        v90 = *(_DWORD *)(a4 + 4);
                        if ( v90 + 8 >= v90 )
                        {
                          *(_DWORD *)(a4 + 4) = v90 + 8;
                          goto LABEL_168;
                        }
LABEL_158:
                        *(_DWORD *)(a4 + 4) = -1;
LABEL_138:
                        v12 = -1073741675;
                        goto LABEL_28;
                      }
                    }
                    else if ( !(_DWORD)v49 )
                    {
                      goto LABEL_125;
                    }
                    goto LABEL_27;
                  }
                  *(_DWORD *)(a4 + 4) = -1;
                }
              }
            }
          }
        }
      }
LABEL_110:
      v12 = -1073741675;
LABEL_111:
      v26 = Src;
      goto LABEL_28;
    }
    v15 = -1073741789;
  }
LABEL_76:
  v26 = Src;
LABEL_27:
  v12 = v15;
LABEL_28:
  if ( v33 )
  {
    ExFreePoolWithTag(v33, 0);
  }
  if ( v26 )
  {
    ExFreePoolWithTag(v26, 0);
  }
  return (unsigned int)v12;
}

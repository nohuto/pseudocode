/*
 * XREFs of MiProcessCrcList
 * Callers:
 *     MiCombineAllPhysicalMemory
 *     MiCombineWorkingSet
 *     MiCombineWorkingSetTail
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiCapturePfnVm
 *     MiCompareActiveCrcEntries
 *     MiLocateCombineBlock
 *     MiSharePages
 *     MiValidCombineProtection
 *     MmGetCurrentProcessorColor
 *     ObfDereferenceObjectWithTag
 *     qsort
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

void __fastcall MiProcessCrcList(__int64 a1, _QWORD *a2, size_t a3, int a4)
{
  _QWORD *v5; // r12
  __int64 v6; // r13
  int v7; // ebx
  __int64 v8; // rax
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v10; // r10
  size_t v11; // r9
  _QWORD *v12; // r14
  __int64 v13; // rbx
  const __m128i *v14; // rsi
  __int64 v15; // r15
  unsigned __int64 v16; // rbp
  unsigned int v17; // edi
  _QWORD *v18; // rdx
  __int64 v19; // r8
  unsigned __int64 v20; // r11
  unsigned __int64 v21; // r15
  unsigned __int64 v22; // rdx
  _QWORD *v23; // rsi
  int v24; // eax
  __int64 v25; // r9
  _QWORD *v26; // rax
  __int64 v27; // rdx
  _QWORD *j; // rcx
  _QWORD *i; // rax
  _QWORD *v30; // rax
  int v31; // r13d
  unsigned __int64 v32; // rax
  PVOID v33; // r12
  unsigned __int64 v34; // rsi
  __int64 v35; // rcx
  _QWORD *v36; // rdi
  int v37; // edx
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  bool v40; // r8
  _QWORD *v41; // rdx
  _QWORD *v42; // rax
  __int64 v43; // r15
  _QWORD *v44; // rax
  size_t v45; // r15
  __int64 v46; // rdi
  __int64 v47; // rbp
  __int64 v48; // rdx
  _QWORD *k; // rdi
  _QWORD *v50; // rax
  size_t m; // rbp
  size_t n; // rdx
  _QWORD *v53; // r8
  void *v54; // rcx
  __int64 v55; // rdx
  PVOID P; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD *v57; // [rsp+38h] [rbp-A0h]
  size_t NumOfElements; // [rsp+40h] [rbp-98h]
  __int64 v59; // [rsp+48h] [rbp-90h]
  _QWORD *v60; // [rsp+50h] [rbp-88h]
  __int64 v61; // [rsp+58h] [rbp-80h]
  __int64 v62; // [rsp+60h] [rbp-78h]
  struct _KTHREAD *v63; // [rsp+68h] [rbp-70h]
  PVOID Object[2]; // [rsp+70h] [rbp-68h] BYREF
  __int128 v65; // [rsp+80h] [rbp-58h]
  int v68; // [rsp+F0h] [rbp+18h]

  if ( !a3 )
  {
    return;
  }
  v5 = a2;
  v6 = *(_QWORD *)a1;
  v7 = a4;
  v8 = *(_QWORD *)(a1 + 8);
  v68 = *(_DWORD *)(a1 + 140);
  *(_OWORD *)Object = 0LL;
  v61 = v8;
  v65 = 0LL;
  v59 = v6;
  P = 0LL;
  qsort(a2, a3, 0x28uLL, MiCombinePageSortByHash);
  CurrentThread = KeGetCurrentThread();
  v10 = 0LL;
  v63 = CurrentThread;
  NumOfElements = 0LL;
  v11 = 0LL;
  v57 = &v5[5 * a3 - 5];
  if ( v5 > v57 )
  {
    goto LABEL_17;
  }
  v12 = v5;
  v60 = v5;
  v13 = v61;
  v62 = 0LL;
  do
  {
    if ( v13 && *(_DWORD *)(v13 + 4) || (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) != 0 )
    {
      break;
    }
    v14 = (const __m128i *)(48LL * v12[2] - 0x220000000000LL);
    v15 = v14->m128i_i64[1];
    v16 = (unsigned __int64)v14[1].m128i_i64[0] >> 5;
    v17 = v16 & 0x1F;
    if ( !MiValidCombineProtection(v17) || (v21 = v15 | 0x8000000000000000uLL, v21 < 0xFFFFF68000000000uLL) || v21 > v20 )
    {
      v12[1] = v10;
      goto LABEL_15;
    }
    if ( v12 != v18 && v12[1] == v12[6] )
    {
      goto LABEL_32;
    }
    v22 = v12[1];
    if ( v12 != v5 && v22 == v19 )
    {
      v18 = v57;
LABEL_32:
      v31 = 1;
      if ( (v14[2].m128i_i32[0] & 0xC00000) == 0xC00000 )
      {
        v6 = v59;
        v12[1] = v10;
        goto LABEL_15;
      }
      goto LABEL_35;
    }
    if ( !MiLocateCombineBlock(v6, v22, v17, 0, v10) )
    {
      v18 = v57;
      v10 = 0LL;
      v11 = NumOfElements;
      v12[1] = 0LL;
      goto LABEL_15;
    }
    v31 = 2;
LABEL_35:
    v32 = MiCapturePfnVm(a1, v14, v68, v12[1], (__int64)Object);
    v33 = Object[0];
    v34 = v32;
    if ( !v32 || Object[1] != (PVOID)v21 || (_DWORD)v65 != v17 )
    {
      goto LABEL_96;
    }
    v35 = *((unsigned int *)v12 + 8);
    v36 = P;
    v37 = v35 ^ ((unsigned __int8)v16 ^ (unsigned __int8)*((_DWORD *)v12 + 8)) & 0x1F;
    v12[3] = *((_QWORD *)&v65 + 1);
    *((_DWORD *)v12 + 8) = v37 & 0xFFFFFFDF;
    while ( v36 )
    {
      if ( v32 < v36[4] )
      {
        v36 = (_QWORD *)*v36;
      }
      else
      {
        if ( v32 <= v36[4] )
        {
          if ( v33 )
          {
            ObfDereferenceObjectWithTag(v33, 'bCmM');
          }
          goto LABEL_53;
        }
        v36 = (_QWORD *)v36[1];
      }
    }
    CurrentProcessorColor = MmGetCurrentProcessorColor(v35);
    PoolMm = ExAllocatePoolMm(64LL, 56LL, 1834379597LL, CurrentProcessorColor | 0x80000000);
    v36 = PoolMm;
    if ( !PoolMm )
    {
LABEL_96:
      if ( v33 )
      {
        ObfDereferenceObjectWithTag(v33, 'bCmM');
      }
      v11 = NumOfElements;
      v10 = 0LL;
      v12[1] = 0LL;
      goto LABEL_56;
    }
    PoolMm[4] = v34;
    v40 = 0;
    PoolMm[5] = v33;
    v41 = P;
    if ( !P )
    {
      goto LABEL_52;
    }
    while ( v34 < (unsigned __int64)(v41 + 4) )
    {
      v42 = (_QWORD *)*v41;
      if ( !*v41 )
      {
        goto LABEL_52;
      }
LABEL_49:
      v41 = v42;
    }
    v42 = (_QWORD *)v41[1];
    if ( v42 )
    {
      goto LABEL_49;
    }
    v40 = 1;
LABEL_52:
    RtlAvlInsertNodeEx((__int64 *)&P, (unsigned __int64)v41, v40, v36);
LABEL_53:
    v11 = NumOfElements + 1;
    v43 = (__int64)((v21 << 25) - v62) >> 16;
    *v60 = v36[6];
    ++v36[3];
    v36[6] = v12;
    NumOfElements = v11;
    v12[2] = v43;
    if ( v31 == 2 )
    {
      *((_DWORD *)v12 + 8) |= 0x20u;
    }
    v10 = 0LL;
LABEL_56:
    v5 = a2;
    v18 = v57;
    v6 = v59;
LABEL_15:
    v12 += 5;
    CurrentThread = v63;
    v60 = v12;
  }
  while ( v12 <= v18 );
  v7 = a4;
LABEL_17:
  v23 = v10;
  if ( v11 )
  {
    v24 = MmGetCurrentProcessorColor(CurrentThread);
    v23 = ExAllocatePoolMm(256LL, 8 * v25, 1834379597LL, v24 | 0x80000000);
    if ( v23 )
    {
      v26 = P;
      v27 = 0LL;
      j = 0LL;
      if ( P )
      {
        do
        {
          j = v26;
          v26 = (_QWORD *)*v26;
        }
        while ( v26 );
      }
      while ( j )
      {
        for ( i = (_QWORD *)j[6]; i; ++v27 )
        {
          if ( i[1] )
          {
            v23[v27] = i;
          }
          i = (_QWORD *)*i;
        }
        v30 = (_QWORD *)j[1];
        if ( v30 )
        {
          j = (_QWORD *)j[1];
          if ( *v30 )
          {
            do
            {
              j = (_QWORD *)*j;
            }
            while ( *j );
          }
        }
        else
        {
          v44 = j;
          for ( j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL); j; j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            if ( (_QWORD *)*j == v44 )
            {
              break;
            }
            v44 = j;
          }
        }
      }
      v45 = NumOfElements;
      qsort(v23, NumOfElements, 8uLL, (int (__cdecl *)(const void *, const void *))MiCombineActiveCrcSortByHash);
      if ( v45 )
      {
        v46 = 0LL;
        while ( 1 )
        {
          v47 = v23[v46];
          if ( (*(_DWORD *)(v47 + 32) & 0x20) == 0 )
          {
            break;
          }
          if ( !MiLocateCombineBlock(v6, *(_QWORD *)(v47 + 8), *(_DWORD *)(v47 + 32) & 0x1F, 0, (_QWORD *)(v47 + 24)) )
          {
            goto LABEL_94;
          }
LABEL_68:
          if ( ++v46 >= v45 )
          {
            goto LABEL_69;
          }
        }
        if ( v46 )
        {
          v48 = v23[v46 - 1];
          if ( *(_QWORD *)(v48 + 16) != -1LL && !(unsigned int)MiCompareActiveCrcEntries(v23[v46], v48) )
          {
            goto LABEL_68;
          }
        }
        if ( v46 != v45 - 1 )
        {
          v55 = v23[v46 + 1];
          if ( *(_QWORD *)(v55 + 16) != -1LL && !(unsigned int)MiCompareActiveCrcEntries(v47, v55) )
          {
            goto LABEL_68;
          }
        }
LABEL_94:
        *(_QWORD *)(v47 + 16) = -1LL;
        goto LABEL_68;
      }
    }
  }
LABEL_69:
  for ( k = P; P; k = P )
  {
    RtlAvlRemoveNode((__int64 *)&P, (__int64)k);
    if ( v23 )
    {
      v50 = (_QWORD *)k[6];
      for ( m = 0LL; v50; v50 = (_QWORD *)*v50 )
      {
        if ( v50[2] == -1LL )
        {
          --k[3];
        }
        else
        {
          v23[m++] = v50;
        }
      }
      qsort(v23, m, 8uLL, (int (__cdecl *)(const void *, const void *))MiCombineActiveCrcSortByVa);
      k[6] = 0LL;
      for ( n = 0LL; n < m; ++n )
      {
        v53 = (_QWORD *)v23[n];
        if ( n && v53[2] == *(_QWORD *)(v23[n - 1] + 16LL) )
        {
          --k[3];
        }
        else
        {
          *v53 = k[6];
          k[6] = v53;
        }
      }
      if ( k[3] )
      {
        *(_QWORD *)(a1 + 112) = k[4];
        MiSharePages(a1, (__int64)k, v7);
      }
    }
    v54 = (void *)k[5];
    if ( v54 )
    {
      ObfDereferenceObjectWithTag(v54, 'bCmM');
    }
    ExFreePoolWithTag(k, 0);
  }
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 0);
  }
}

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
  _QWORD *v35; // rdi
  int v36; // edx
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rax
  bool v39; // r8
  _QWORD *v40; // rdx
  _QWORD *v41; // rax
  __int64 v42; // r15
  _QWORD *v43; // rax
  size_t v44; // r15
  __int64 v45; // rdi
  __int64 v46; // rbp
  __int64 v47; // rdx
  _QWORD *k; // rdi
  _QWORD *v49; // rax
  size_t m; // rbp
  size_t n; // rdx
  _QWORD *v52; // r8
  void *v53; // rcx
  __int64 v54; // rdx
  PVOID P; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD *v56; // [rsp+38h] [rbp-A0h]
  size_t NumOfElements; // [rsp+40h] [rbp-98h]
  __int64 v58; // [rsp+48h] [rbp-90h]
  _QWORD *v59; // [rsp+50h] [rbp-88h]
  __int64 v60; // [rsp+58h] [rbp-80h]
  __int64 v61; // [rsp+60h] [rbp-78h]
  struct _KTHREAD *v62; // [rsp+68h] [rbp-70h]
  PVOID Object[2]; // [rsp+70h] [rbp-68h] BYREF
  __int128 v64; // [rsp+80h] [rbp-58h]
  int v67; // [rsp+F0h] [rbp+18h]

  if ( !a3 )
  {
    return;
  }
  v5 = a2;
  v6 = *(_QWORD *)a1;
  v7 = a4;
  v8 = *(_QWORD *)(a1 + 8);
  v67 = *(_DWORD *)(a1 + 140);
  *(_OWORD *)Object = 0LL;
  v60 = v8;
  v64 = 0LL;
  v58 = v6;
  P = 0LL;
  qsort(a2, a3, 0x28uLL, MiCombinePageSortByHash);
  CurrentThread = KeGetCurrentThread();
  v10 = 0LL;
  v62 = CurrentThread;
  NumOfElements = 0LL;
  v11 = 0LL;
  v56 = &v5[5 * a3 - 5];
  if ( v5 > v56 )
  {
    goto LABEL_17;
  }
  v12 = v5;
  v59 = v5;
  v13 = v60;
  v61 = 0LL;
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
      v18 = v56;
LABEL_32:
      v31 = 1;
      if ( (v14[2].m128i_i32[0] & 0xC00000) == 0xC00000 )
      {
        v6 = v58;
        v12[1] = v10;
        goto LABEL_15;
      }
      goto LABEL_35;
    }
    if ( !MiLocateCombineBlock(v6, v22, v17, 0, v10) )
    {
      v18 = v56;
      v10 = 0LL;
      v11 = NumOfElements;
      v12[1] = 0LL;
      goto LABEL_15;
    }
    v31 = 2;
LABEL_35:
    v32 = MiCapturePfnVm(a1, v14, v67, v12[1], (__int64)Object);
    v33 = Object[0];
    v34 = v32;
    if ( !v32 || Object[1] != (PVOID)v21 || (_DWORD)v64 != v17 )
    {
      goto LABEL_96;
    }
    v35 = P;
    v36 = *((_DWORD *)v12 + 8) ^ ((unsigned __int8)v16 ^ (unsigned __int8)*((_DWORD *)v12 + 8)) & 0x1F;
    v12[3] = *((_QWORD *)&v64 + 1);
    *((_DWORD *)v12 + 8) = v36 & 0xFFFFFFDF;
    while ( v35 )
    {
      if ( v32 < v35[4] )
      {
        v35 = (_QWORD *)*v35;
      }
      else
      {
        if ( v32 <= v35[4] )
        {
          if ( v33 )
          {
            ObfDereferenceObjectWithTag(v33, 'bCmM');
          }
          goto LABEL_53;
        }
        v35 = (_QWORD *)v35[1];
      }
    }
    CurrentProcessorColor = MmGetCurrentProcessorColor();
    PoolMm = ExAllocatePoolMm(64LL, 56LL, 1834379597LL, CurrentProcessorColor | 0x80000000);
    v35 = PoolMm;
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
    v39 = 0;
    PoolMm[5] = v33;
    v40 = P;
    if ( !P )
    {
      goto LABEL_52;
    }
    while ( v34 < (unsigned __int64)(v40 + 4) )
    {
      v41 = (_QWORD *)*v40;
      if ( !*v40 )
      {
        goto LABEL_52;
      }
LABEL_49:
      v40 = v41;
    }
    v41 = (_QWORD *)v40[1];
    if ( v41 )
    {
      goto LABEL_49;
    }
    v39 = 1;
LABEL_52:
    RtlAvlInsertNodeEx((__int64 *)&P, (unsigned __int64)v40, v39, v35);
LABEL_53:
    v11 = NumOfElements + 1;
    v42 = (__int64)((v21 << 25) - v61) >> 16;
    *v59 = v35[6];
    ++v35[3];
    v35[6] = v12;
    NumOfElements = v11;
    v12[2] = v42;
    if ( v31 == 2 )
    {
      *((_DWORD *)v12 + 8) |= 0x20u;
    }
    v10 = 0LL;
LABEL_56:
    v5 = a2;
    v18 = v56;
    v6 = v58;
LABEL_15:
    v12 += 5;
    CurrentThread = v62;
    v59 = v12;
  }
  while ( v12 <= v18 );
  v7 = a4;
LABEL_17:
  v23 = v10;
  if ( v11 )
  {
    v24 = MmGetCurrentProcessorColor();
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
          v43 = j;
          for ( j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL); j; j = (_QWORD *)(j[2] & 0xFFFFFFFFFFFFFFFCuLL) )
          {
            if ( (_QWORD *)*j == v43 )
            {
              break;
            }
            v43 = j;
          }
        }
      }
      v44 = NumOfElements;
      qsort(v23, NumOfElements, 8uLL, (int (__cdecl *)(const void *, const void *))MiCombineActiveCrcSortByHash);
      if ( v44 )
      {
        v45 = 0LL;
        while ( 1 )
        {
          v46 = v23[v45];
          if ( (*(_DWORD *)(v46 + 32) & 0x20) == 0 )
          {
            break;
          }
          if ( !MiLocateCombineBlock(v6, *(_QWORD *)(v46 + 8), *(_DWORD *)(v46 + 32) & 0x1F, 0, (_QWORD *)(v46 + 24)) )
          {
            goto LABEL_94;
          }
LABEL_68:
          if ( ++v45 >= v44 )
          {
            goto LABEL_69;
          }
        }
        if ( v45 )
        {
          v47 = v23[v45 - 1];
          if ( *(_QWORD *)(v47 + 16) != -1LL && !(unsigned int)MiCompareActiveCrcEntries(v23[v45], v47) )
          {
            goto LABEL_68;
          }
        }
        if ( v45 != v44 - 1 )
        {
          v54 = v23[v45 + 1];
          if ( *(_QWORD *)(v54 + 16) != -1LL && !(unsigned int)MiCompareActiveCrcEntries(v46, v54) )
          {
            goto LABEL_68;
          }
        }
LABEL_94:
        *(_QWORD *)(v46 + 16) = -1LL;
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
      v49 = (_QWORD *)k[6];
      for ( m = 0LL; v49; v49 = (_QWORD *)*v49 )
      {
        if ( v49[2] == -1LL )
        {
          --k[3];
        }
        else
        {
          v23[m++] = v49;
        }
      }
      qsort(v23, m, 8uLL, (int (__cdecl *)(const void *, const void *))MiCombineActiveCrcSortByVa);
      k[6] = 0LL;
      for ( n = 0LL; n < m; ++n )
      {
        v52 = (_QWORD *)v23[n];
        if ( n && v52[2] == *(_QWORD *)(v23[n - 1] + 16LL) )
        {
          --k[3];
        }
        else
        {
          *v52 = k[6];
          k[6] = v52;
        }
      }
      if ( k[3] )
      {
        *(_QWORD *)(a1 + 112) = k[4];
        MiSharePages(a1, (__int64)k, v7);
      }
    }
    v53 = (void *)k[5];
    if ( v53 )
    {
      ObfDereferenceObjectWithTag(v53, 'bCmM');
    }
    ExFreePoolWithTag(k, 0);
  }
  if ( v23 )
  {
    ExFreePoolWithTag(v23, 0);
  }
}

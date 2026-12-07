/*
 * XREFs of AlpcpCreateRegion
 * Callers:
 *     AlpcpCreateSectionView
 * Callees:
 *     AlpcpReferenceBlob
 *     ExAllocatePool2
 *     memset_0
 */

__int64 __fastcall AlpcpCreateRegion(ULONG_PTR BugCheckParameter2, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 v5; // rdi
  unsigned __int64 v7; // r14
  __int64 v8; // rcx
  unsigned __int64 v9; // rbp
  _QWORD *v10; // rsi
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  unsigned __int64 v13; // r9
  __int64 v14; // r8
  char *Pool2; // rax
  char *v16; // rbx
  _QWORD *v17; // r13
  _QWORD *v18; // r12
  __int64 v20; // r10
  unsigned __int64 v21; // rax
  __int64 v22; // rdi

  CurrentThread = KeGetCurrentThread();
  v5 = a2;
  *a4 = 0LL;
  if ( *(_KPROCESS **)(BugCheckParameter2 + 32) != CurrentThread->ApcState.Process )
  {
    return 3221225506LL;
  }
  v7 = ~((unsigned int)AlpcpViewGranularity - 1LL) & (a3 + (unsigned int)(AlpcpViewGranularity - 1));
  if ( v7 < a3 )
  {
    return 3221225485LL;
  }
  v8 = ~((unsigned int)AlpcpRegionGranularity - 1LL);
  v9 = v8 & ((unsigned int)(AlpcpRegionGranularity - 1) + a3);
  if ( v9 < a3 )
  {
    return 3221225485LL;
  }
  v10 = (_QWORD *)(BugCheckParameter2 + 56);
  if ( a2 )
  {
    v5 = v8 & ((unsigned int)(AlpcpRegionGranularity - 1) + a2);
  }
  else
  {
    v11 = (_QWORD *)*v10;
    v12 = 0LL;
    v13 = 0LL;
    v14 = 0LL;
    while ( v11 != v10 )
    {
      v20 = v11[3];
      v21 = v20 - v5;
      if ( v20 - v5 == v9 )
      {
        v10 = v11;
        goto LABEL_9;
      }
      if ( v21 > v9 && (!v12 || v13 > v21) )
      {
        v12 = v11;
        v14 = v5;
        v13 = v11[3] - v5;
      }
      v22 = v11[4];
      v11 = (_QWORD *)*v11;
      v5 = v20 + v22;
    }
    if ( v12 )
    {
      v10 = v12;
      v5 = v14;
    }
    else if ( *(_QWORD *)(BugCheckParameter2 + 8) - v5 < v9 )
    {
      return 3221225626LL;
    }
  }
LABEL_9:
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x88uLL, 'eRlA');
  v16 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *((_WORD *)Pool2 + 8) = 1280;
  v17 = Pool2 + 104;
  *(_DWORD *)(Pool2 + 18) = 0;
  *((_WORD *)Pool2 + 11) = 0;
  *((_QWORD *)Pool2 + 5) = 0LL;
  *((_QWORD *)Pool2 + 4) = 0LL;
  v18 = Pool2 + 48;
  *((_QWORD *)Pool2 + 1) = Pool2;
  *(_QWORD *)Pool2 = Pool2;
  Pool2[16] &= ~2u;
  *((_QWORD *)Pool2 + 3) = 1LL;
  if ( Pool2 == (char *)-48LL )
  {
    return 3221225626LL;
  }
  memset_0(Pool2 + 48, 0, 0x58uLL);
  *((_QWORD *)v16 + 14) = v17;
  *v17 = v17;
  *((_DWORD *)v16 + 24) &= ~1u;
  *((_QWORD *)v16 + 9) = v5;
  *((_QWORD *)v16 + 10) = v9;
  *((_QWORD *)v16 + 11) = v7;
  AlpcpReferenceBlob(BugCheckParameter2);
  *((_QWORD *)v16 + 8) = BugCheckParameter2;
  *((_QWORD *)v16 + 7) = v10[1];
  *v18 = v10;
  *(_QWORD *)v10[1] = v18;
  v10[1] = v18;
  ++*(_DWORD *)(BugCheckParameter2 + 52);
  *a4 = v18;
  return 0LL;
}

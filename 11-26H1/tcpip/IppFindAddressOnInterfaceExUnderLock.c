/*
 * XREFs of IppFindAddressOnInterfaceExUnderLock @ 0x14008BD40
 * Callers:
 *     IppHandleNeighborAdvertisement @ 0x1400236D0 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x14008B760 (IppHandleNeighborSolicitation.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x140096B2C (IppCommitSetAllLocalAddressParameters.c)
 *     IppFindAddressOnInterfaceUnderLock @ 0x1400FB134 (IppFindAddressOnInterfaceUnderLock.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

PVOID *__fastcall IppFindAddressOnInterfaceExUnderLock(_QWORD *a1, char *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  __int64 v6; // rdi
  _RTL_AVL_TABLE *v7; // r14
  TABLE_SEARCH_RESULT v8; // r13d
  _RTL_AVL_TABLE *v9; // rsi
  unsigned __int16 v10; // ax
  int v11; // eax
  __int64 v12; // r9
  PVOID *p_OrderedPointer; // r10
  _RTL_AVL_TABLE *v14; // r14
  _RTL_AVL_TABLE *v15; // rsi
  unsigned __int16 v16; // ax
  int v17; // eax
  __int64 v18; // r9
  _RTL_AVL_TABLE *v19; // r14
  _RTL_AVL_TABLE *v20; // rsi
  size_t v21; // rbx
  __int64 v22; // rcx
  _RTL_AVL_TABLE *v24; // r14
  _RTL_AVL_TABLE *Parent; // rsi
  size_t v26; // r13
  TABLE_SEARCH_RESULT v27; // r13d
  __int64 v28; // rcx
  char *v29; // rax
  char *v30; // rax
  char *v31; // rax
  char *v32; // rax
  TABLE_SEARCH_RESULT v33; // [rsp+60h] [rbp+40h] BYREF
  _RTL_AVL_TABLE *SearchResult; // [rsp+70h] [rbp+50h] BYREF
  PVOID NodeOrParent; // [rsp+78h] [rbp+58h] BYREF

  v4 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(*a1 + 40LL) + 176LL))(a2);
  v5 = *a1;
  v6 = 0LL;
  if ( v4 == 3 )
  {
    v24 = (_RTL_AVL_TABLE *)(a1 + 83);
    Parent = (_RTL_AVL_TABLE *)a1[83];
    v26 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) + 6LL);
    SearchResult = 0LL;
    v33 = TableEmptyTree;
    if ( a1[84] )
    {
      while ( Parent != v24 )
      {
        if ( !memcmp(&Parent[1].DepthOfTree, a2, v26) )
        {
          v27 = TableFoundNode;
          v24 = Parent;
          goto LABEL_39;
        }
        Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
      }
      Parent = 0LL;
      v27 = TableInsertAsLeft;
LABEL_39:
      SearchResult = v24;
      v33 = v27;
    }
    else
    {
      v32 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a2 - 120, (PVOID *)&SearchResult, &v33);
      if ( !v32 )
        return (PVOID *)v6;
      Parent = (_RTL_AVL_TABLE *)(v32 - 32);
    }
    if ( Parent )
    {
      v28 = *(_QWORD *)&Parent[-1].DeleteCount;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v28
                                        + (unsigned int)(*(_DWORD *)(v28 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v28 + 20)))),
              2uLL) & 1) != 0 )
        _InterlockedAdd64((volatile signed __int64 *)(v28 + 24), 2uLL);
      return &Parent[-1].OrderedPointer;
    }
    return (PVOID *)v6;
  }
  v7 = (_RTL_AVL_TABLE *)(a1 + 74);
  NodeOrParent = 0LL;
  v8 = TableFoundNode;
  v9 = (_RTL_AVL_TABLE *)a1[74];
  LODWORD(SearchResult) = 0;
  if ( a1[75] )
  {
    v10 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) + 6LL);
    LOWORD(v33) = v10;
    while ( v9 != v7 )
    {
      if ( !memcmp(&v9[1].DeleteCount, a2, v10) )
      {
        v11 = 1;
        v7 = v9;
        goto LABEL_7;
      }
      v9 = (_RTL_AVL_TABLE *)v9->BalancedRoot.Parent;
      v10 = v33;
    }
    v9 = 0LL;
    v11 = 2;
LABEL_7:
    NodeOrParent = v7;
    LODWORD(SearchResult) = v11;
  }
  else
  {
    v29 = (char *)RtlLookupElementGenericTableFullAvl(v9, a2 - 136, &NodeOrParent, (TABLE_SEARCH_RESULT *)&SearchResult);
    if ( !v29 )
      goto LABEL_12;
    v9 = (_RTL_AVL_TABLE *)(v29 - 32);
  }
  if ( v9 )
  {
    v12 = *(_QWORD *)&v9[-1].DeleteCount;
    p_OrderedPointer = &v9[-1].OrderedPointer;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v12
                                      + (unsigned int)(*(_DWORD *)(v12 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v12 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v12 + 24), 2uLL);
    if ( v9 != (_RTL_AVL_TABLE *)72 )
      return p_OrderedPointer;
  }
LABEL_12:
  v14 = (_RTL_AVL_TABLE *)(a1 + 80);
  NodeOrParent = 0LL;
  v15 = (_RTL_AVL_TABLE *)a1[80];
  LODWORD(SearchResult) = 0;
  if ( a1[81] )
  {
    v16 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL);
    LOWORD(v33) = v16;
    while ( v15 != v14 )
    {
      if ( !memcmp(&v15->OrderedPointer, a2, v16) )
      {
        v17 = 1;
        v14 = v15;
        goto LABEL_17;
      }
      v15 = (_RTL_AVL_TABLE *)v15->BalancedRoot.Parent;
      v16 = v33;
    }
    v15 = 0LL;
    v17 = 2;
LABEL_17:
    NodeOrParent = v14;
    LODWORD(SearchResult) = v17;
  }
  else
  {
    v30 = (char *)RtlLookupElementGenericTableFullAvl(v15, a2, &NodeOrParent, (TABLE_SEARCH_RESULT *)&SearchResult);
    if ( !v30 )
      goto LABEL_22;
    v15 = (_RTL_AVL_TABLE *)(v30 - 32);
  }
  if ( v15 )
  {
    v18 = *(_QWORD *)&v15[-1].DeleteCount;
    p_OrderedPointer = &v15[-1].OrderedPointer;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v18
                                      + (unsigned int)(*(_DWORD *)(v18 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v18 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedAdd64((volatile signed __int64 *)(v18 + 24), 2uLL);
    if ( v15 != (_RTL_AVL_TABLE *)72 )
      return p_OrderedPointer;
  }
LABEL_22:
  v19 = (_RTL_AVL_TABLE *)(a1 + 77);
  SearchResult = 0LL;
  v20 = (_RTL_AVL_TABLE *)a1[77];
  v33 = TableEmptyTree;
  if ( a1[78] )
  {
    v21 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL);
    while ( v20 != v19 )
    {
      if ( !memcmp(&v20->WhichOrderedElement, a2, v21) )
      {
        v19 = v20;
        goto LABEL_27;
      }
      v20 = (_RTL_AVL_TABLE *)v20->BalancedRoot.Parent;
    }
    v20 = 0LL;
    v8 = TableInsertAsLeft;
LABEL_27:
    SearchResult = v19;
    v33 = v8;
  }
  else
  {
    v31 = (char *)RtlLookupElementGenericTableFullAvl(v20, a2 - 8, (PVOID *)&SearchResult, &v33);
    if ( !v31 )
      return 0LL;
    v20 = (_RTL_AVL_TABLE *)(v31 - 32);
  }
  if ( !v20 )
    return 0LL;
  v22 = *(_QWORD *)&v20[-1].DeleteCount;
  if ( (_InterlockedExchangeAdd64(
          (volatile signed __int64 *)(*(_QWORD *)v22
                                    + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                   * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
          2uLL) & 1) != 0 )
    _InterlockedAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
  if ( v20 != (_RTL_AVL_TABLE *)72 )
    return &v20[-1].OrderedPointer;
  return (PVOID *)v6;
}

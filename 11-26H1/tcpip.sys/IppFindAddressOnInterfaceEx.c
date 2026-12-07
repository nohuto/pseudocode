/*
 * XREFs of IppFindAddressOnInterfaceEx
 * Callers:
 *     IppConfigureIscsiAddress
 *     IppFindAddressInScopeEx
 *     IppFindAddressOnInterface
 *     IppFindMulticastAddressOnNextInterface
 *     IppFindNextHopAtDpc
 *     IppForwardPacketsPostInspection
 *     IppGetAllLocalAddressParameters
 *     IppValidateSetAllLocalAddressParameters
 * Callees:
 *     _guard_dispatch_icall
 *     memcmp
 */

PVOID *__fastcall IppFindAddressOnInterfaceEx(_QWORD *a1, char *a2)
{
  int v4; // eax
  __int64 v5; // rcx
  PVOID *p_OrderedPointer; // rdi
  RTL_AVL_TABLE *v7; // r14
  int v8; // r12d
  RTL_AVL_TABLE *v9; // rsi
  unsigned __int16 v10; // ax
  int v11; // eax
  PVOID *v12; // r9
  __int64 v13; // r8
  RTL_AVL_TABLE *v14; // r14
  RTL_AVL_TABLE *v15; // rsi
  unsigned __int16 v16; // ax
  int v17; // eax
  __int64 v18; // r8
  RTL_AVL_TABLE *v19; // r14
  RTL_AVL_TABLE *v20; // rsi
  unsigned __int16 v21; // ax
  __int64 v22; // rcx
  RTL_AVL_TABLE *v24; // r14
  RTL_AVL_TABLE *Parent; // rsi
  size_t v26; // r12
  TABLE_SEARCH_RESULT v27; // r12d
  __int64 v28; // rcx
  char *v29; // rax
  char *v30; // rax
  char *v31; // rax
  char *v32; // rax
  PVOID NodeOrParent; // [rsp+20h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-30h] BYREF
  KIRQL v35; // [rsp+80h] [rbp+28h]
  TABLE_SEARCH_RESULT v36; // [rsp+90h] [rbp+38h] BYREF
  RTL_AVL_TABLE *SearchResult; // [rsp+98h] [rbp+40h] BYREF

  v35 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)a1 + 96);
  if ( !KeTestSpinLock(a1 + 47) )
  {
    _InterlockedDecrement((volatile signed __int32 *)a1 + 96);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(a1 + 47, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)a1 + 96);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v4 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)(*a1 + 40LL) + 176LL))(a2);
  v5 = *a1;
  p_OrderedPointer = 0LL;
  if ( v4 == 3 )
  {
    v24 = (RTL_AVL_TABLE *)(a1 + 83);
    Parent = (RTL_AVL_TABLE *)a1[83];
    v26 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) + 6LL);
    SearchResult = 0LL;
    v36 = TableEmptyTree;
    if ( a1[84] )
    {
      while ( Parent != v24 )
      {
        if ( !memcmp(&Parent[1].DepthOfTree, a2, v26) )
        {
          v27 = TableFoundNode;
          v24 = Parent;
          goto LABEL_41;
        }
        Parent = (RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
      }
      Parent = 0LL;
      v27 = TableInsertAsLeft;
LABEL_41:
      SearchResult = v24;
      v36 = v27;
    }
    else
    {
      v32 = (char *)RtlLookupElementGenericTableFullAvl(Parent, a2 - 120, (PVOID *)&SearchResult, &v36);
      if ( !v32 )
      {
        goto LABEL_35;
      }
      Parent = (RTL_AVL_TABLE *)(v32 - 32);
    }
    if ( Parent )
    {
      v28 = *(_QWORD *)&Parent[-1].DeleteCount;
      if ( (_InterlockedExchangeAdd64(
              (volatile signed __int64 *)(*(_QWORD *)v28
                                        + (unsigned int)(*(_DWORD *)(v28 + 16)
                                                       * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v28 + 20)))),
              2uLL) & 1) != 0 )
      {
        _InterlockedAdd64((volatile signed __int64 *)(v28 + 24), 2uLL);
      }
      p_OrderedPointer = &Parent[-1].OrderedPointer;
    }
    goto LABEL_35;
  }
  v7 = (RTL_AVL_TABLE *)(a1 + 74);
  NodeOrParent = 0LL;
  v8 = 1;
  v9 = (RTL_AVL_TABLE *)a1[74];
  LODWORD(SearchResult) = 0;
  if ( a1[75] )
  {
    v10 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 40) + 16LL) + 6LL);
    LOWORD(v36) = v10;
    while ( v9 != v7 )
    {
      if ( !memcmp(&v9[1].DeleteCount, a2, v10) )
      {
        v11 = 1;
        v7 = v9;
        goto LABEL_9;
      }
      v9 = (RTL_AVL_TABLE *)v9->BalancedRoot.Parent;
      v10 = v36;
    }
    v9 = 0LL;
    v11 = 2;
LABEL_9:
    NodeOrParent = v7;
    LODWORD(SearchResult) = v11;
  }
  else
  {
    v29 = (char *)RtlLookupElementGenericTableFullAvl(v9, a2 - 136, &NodeOrParent, (TABLE_SEARCH_RESULT *)&SearchResult);
    if ( !v29 )
    {
      goto LABEL_14;
    }
    v9 = (RTL_AVL_TABLE *)(v29 - 32);
  }
  if ( v9 )
  {
    v12 = &v9[-1].OrderedPointer;
    v13 = *(_QWORD *)&v9[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v13
                                      + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
    }
    if ( v9 != (RTL_AVL_TABLE *)72 )
    {
      goto LABEL_49;
    }
  }
LABEL_14:
  v14 = (RTL_AVL_TABLE *)(a1 + 80);
  NodeOrParent = 0LL;
  v15 = (RTL_AVL_TABLE *)a1[80];
  LODWORD(SearchResult) = 0;
  if ( a1[81] )
  {
    v16 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL);
    LOWORD(v36) = v16;
    while ( v15 != v14 )
    {
      if ( !memcmp(&v15->OrderedPointer, a2, v16) )
      {
        v17 = 1;
        v14 = v15;
        goto LABEL_19;
      }
      v15 = (RTL_AVL_TABLE *)v15->BalancedRoot.Parent;
      v16 = v36;
    }
    v15 = 0LL;
    v17 = 2;
LABEL_19:
    NodeOrParent = v14;
    LODWORD(SearchResult) = v17;
LABEL_20:
    if ( !v15 )
    {
      goto LABEL_24;
    }
    v12 = &v15[-1].OrderedPointer;
    v18 = *(_QWORD *)&v15[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v18
                                      + (unsigned int)(*(_DWORD *)(v18 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v18 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v18 + 24), 2uLL);
    }
    if ( v15 == (RTL_AVL_TABLE *)72 )
    {
      goto LABEL_24;
    }
LABEL_49:
    p_OrderedPointer = v12;
    goto LABEL_35;
  }
  v30 = (char *)RtlLookupElementGenericTableFullAvl(v15, a2, &NodeOrParent, (TABLE_SEARCH_RESULT *)&SearchResult);
  if ( v30 )
  {
    v15 = (RTL_AVL_TABLE *)(v30 - 32);
    goto LABEL_20;
  }
LABEL_24:
  v19 = (RTL_AVL_TABLE *)(a1 + 77);
  NodeOrParent = 0LL;
  v20 = (RTL_AVL_TABLE *)a1[77];
  LODWORD(SearchResult) = 0;
  if ( a1[78] )
  {
    v21 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(*a1 + 40LL) + 16LL) + 6LL);
    LOWORD(v36) = v21;
    while ( v20 != v19 )
    {
      if ( !memcmp(&v20->WhichOrderedElement, a2, v21) )
      {
        v19 = v20;
        goto LABEL_29;
      }
      v20 = (RTL_AVL_TABLE *)v20->BalancedRoot.Parent;
      v21 = v36;
    }
    v20 = 0LL;
    v8 = 2;
LABEL_29:
    NodeOrParent = v19;
    LODWORD(SearchResult) = v8;
  }
  else
  {
    v31 = (char *)RtlLookupElementGenericTableFullAvl(v20, a2 - 8, &NodeOrParent, (TABLE_SEARCH_RESULT *)&SearchResult);
    if ( !v31 )
    {
      goto LABEL_35;
    }
    v20 = (RTL_AVL_TABLE *)(v31 - 32);
  }
  if ( v20 )
  {
    v22 = *(_QWORD *)&v20[-1].DeleteCount;
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v22
                                      + (unsigned int)(*(_DWORD *)(v22 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v22 + 20)))),
            2uLL) & 1) != 0 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v22 + 24), 2uLL);
    }
    if ( v20 != (RTL_AVL_TABLE *)72 )
    {
      p_OrderedPointer = &v20[-1].OrderedPointer;
    }
  }
LABEL_35:
  _InterlockedDecrement((volatile signed __int32 *)a1 + 96);
  KeLowerIrql(v35);
  return p_OrderedPointer;
}

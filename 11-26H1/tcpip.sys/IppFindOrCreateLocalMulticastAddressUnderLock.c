/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock
 * Callers:
 *     IppCreateMulticastSessionState
 *     IppFindOrCreateLocalMulticastAddress
 *     Ipv4pAddressInterface
 *     Ipv4pStartAdvertising
 *     Ipv6pFindOrCreateSolicitedNodeGroup
 *     Ipv6pJoinGroupAtMultipleScopes
 *     Ipv6pStartAdvertising
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppCreateLocalAddress
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppInsertAdaptiveTableEntry
 *     IppInvalidateDestinationCache
 *     IppJoinGroupAtFl
 *     memcmp
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(
        char *Buf2,
        __int64 a2,
        __int64 a3,
        volatile signed __int32 **a4)
{
  bool v4; // zf
  __int64 v5; // rsi
  volatile signed __int64 v6; // rax
  RTL_AVL_TABLE *Parent; // rdi
  __int64 v12; // rbp
  size_t v13; // r12
  TABLE_SEARCH_RESULT v14; // eax
  void *v15; // rcx
  volatile signed __int32 *p_OrderedPointer; // rbx
  unsigned int v17; // edi
  volatile signed __int32 *LocalAddress; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // eax
  char *v23; // rax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+A8h] [rbp+10h] BYREF
  PVOID NodeOrParent; // [rsp+B8h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 672) == 0LL;
  v5 = a2 + 664;
  v6 = *(_QWORD *)a2;
  Parent = *(RTL_AVL_TABLE **)(a2 + 664);
  *a4 = 0LL;
  v12 = *(_QWORD *)(v6 + 40);
  v13 = *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  if ( v4 )
  {
    v23 = (char *)RtlLookupElementGenericTableFullAvl(Parent, Buf2 - 120, &NodeOrParent, &SearchResult);
    if ( !v23 )
    {
      goto LABEL_13;
    }
    Parent = (RTL_AVL_TABLE *)(v23 - 32);
  }
  else
  {
    while ( Parent != (RTL_AVL_TABLE *)v5 )
    {
      if ( !memcmp(&Parent[1].DepthOfTree, Buf2, v13) )
      {
        v14 = TableFoundNode;
        v15 = Parent;
        goto LABEL_5;
      }
      Parent = (RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
    }
    Parent = 0LL;
    v15 = (void *)v5;
    v14 = TableInsertAsLeft;
LABEL_5:
    NodeOrParent = v15;
    SearchResult = v14;
  }
  if ( Parent )
  {
    p_OrderedPointer = (volatile signed __int32 *)&Parent[-1].OrderedPointer;
    CarAcquireCacheAwareReference(*(_QWORD *)&Parent[-1].DeleteCount, 1);
    goto LABEL_8;
  }
LABEL_13:
  LocalAddress = IppCreateLocalAddress(
                   v12,
                   Buf2,
                   3,
                   (volatile signed __int64 *)a2,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL),
                   0LL,
                   0,
                   0);
  p_OrderedPointer = LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(v5, (_QWORD *)LocalAddress + 9, 152, v13, (__int64)NodeOrParent, SearchResult);
    *((_BYTE *)p_OrderedPointer + 220) = 1;
    IppInvalidateDestinationCache(*(_QWORD *)a2, v20, v21);
LABEL_8:
    v17 = 0;
    if ( *((_BYTE *)p_OrderedPointer + 220) )
    {
      v22 = IppJoinGroupAtFl(p_OrderedPointer, a3);
      v17 = v22;
      if ( v22 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock(p_OrderedPointer);
        return v17;
      }
      if ( v22 != 259 )
      {
        _InterlockedIncrement(p_OrderedPointer + 54);
        *((_BYTE *)p_OrderedPointer + 220) = 0;
      }
    }
    *a4 = p_OrderedPointer;
    return v17;
  }
  return 3221225626LL;
}

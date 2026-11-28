/*
 * XREFs of IppFindOrCreateLocalMulticastAddressUnderLock @ 0x140020A8C
 * Callers:
 *     IppCreateMulticastSessionState @ 0x14002058C (IppCreateMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x140020C84 (IppFindOrCreateLocalMulticastAddress.c)
 *     Ipv4pAddressInterface @ 0x1400985C0 (Ipv4pAddressInterface.c)
 *     Ipv6pJoinGroupAtMultipleScopes @ 0x1401136EC (Ipv6pJoinGroupAtMultipleScopes.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x140129390 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv4pStartAdvertising @ 0x1401A4190 (Ipv4pStartAdvertising.c)
 *     Ipv6pStartAdvertising @ 0x1401A7C40 (Ipv6pStartAdvertising.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x14001A350 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x14001D930 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x140021BEC (IppJoinGroupAtFl.c)
 *     IppInvalidateDestinationCache @ 0x140022A1C (IppInvalidateDestinationCache.c)
 *     IppCreateLocalAddress @ 0x14008DE3C (IppCreateLocalAddress.c)
 *     IppInsertAdaptiveTableEntry @ 0x1400980DC (IppInsertAdaptiveTableEntry.c)
 *     memcmp @ 0x1401C5CA0 (memcmp.c)
 */

__int64 __fastcall IppFindOrCreateLocalMulticastAddressUnderLock(
        char *Buf2,
        _QWORD *a2,
        __int64 a3,
        volatile signed __int32 **a4)
{
  bool v4; // zf
  _RTL_AVL_TABLE *v5; // rsi
  __int64 v6; // rax
  _RTL_AVL_TABLE *Parent; // rdi
  __int64 v12; // rbp
  size_t v13; // r12
  TABLE_SEARCH_RESULT v14; // eax
  _RTL_AVL_TABLE *v15; // rcx
  volatile signed __int32 *p_OrderedPointer; // rbx
  unsigned int v17; // edi
  __int64 LocalAddress; // rax
  int v20; // eax
  char *v21; // rax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+A8h] [rbp+10h] BYREF
  PVOID NodeOrParent; // [rsp+B8h] [rbp+20h] BYREF

  v4 = a2[84] == 0LL;
  v5 = (_RTL_AVL_TABLE *)(a2 + 83);
  v6 = *a2;
  Parent = (_RTL_AVL_TABLE *)a2[83];
  *a4 = 0LL;
  v12 = *(_QWORD *)(v6 + 40);
  v13 = *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL);
  NodeOrParent = 0LL;
  SearchResult = TableEmptyTree;
  if ( v4 )
  {
    v21 = (char *)RtlLookupElementGenericTableFullAvl(Parent, Buf2 - 120, &NodeOrParent, &SearchResult);
    if ( !v21 )
      goto LABEL_13;
    Parent = (_RTL_AVL_TABLE *)(v21 - 32);
  }
  else
  {
    while ( Parent != v5 )
    {
      if ( !memcmp(&Parent[1].DepthOfTree, Buf2, v13) )
      {
        v14 = TableFoundNode;
        v15 = Parent;
        goto LABEL_5;
      }
      Parent = (_RTL_AVL_TABLE *)Parent->BalancedRoot.Parent;
    }
    Parent = 0LL;
    v15 = v5;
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
                   3LL,
                   a2,
                   17,
                   -1,
                   -1,
                   8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 6LL),
                   0LL,
                   0,
                   0);
  p_OrderedPointer = (volatile signed __int32 *)LocalAddress;
  if ( LocalAddress )
  {
    IppInsertAdaptiveTableEntry(v5, LocalAddress + 72, 152LL, (unsigned int)v13, NodeOrParent, SearchResult);
    *((_BYTE *)p_OrderedPointer + 220) = 1;
    IppInvalidateDestinationCache(*a2);
LABEL_8:
    v17 = 0;
    if ( *((_BYTE *)p_OrderedPointer + 220) )
    {
      v20 = IppJoinGroupAtFl(p_OrderedPointer, a3);
      v17 = v20;
      if ( v20 < 0 )
      {
        IppDereferenceLocalMulticastAddressUnderLock(p_OrderedPointer);
        return v17;
      }
      if ( v20 != 259 )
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

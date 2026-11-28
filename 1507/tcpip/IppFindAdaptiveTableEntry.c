/*
 * XREFs of IppFindAdaptiveTableEntry @ 0x1C005B084
 * Callers:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C005B004 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00802F4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0083D9C (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0084514 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindAndDereferenceMulticastGroup @ 0x1C0160330 (IppFindAndDereferenceMulticastGroup.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C0160484 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     memcmp @ 0x1C00B3E70 (memcmp.c)
 */

PRTL_AVL_TABLE __fastcall IppFindAdaptiveTableEntry(
        __int64 a1,
        char *a2,
        int a3,
        unsigned int a4,
        PVOID *NodeOrParent,
        TABLE_SEARCH_RESULT *SearchResult)
{
  __int64 v6; // rdi
  PRTL_AVL_TABLE Parent; // rbx
  size_t v10; // r14
  __int64 v11; // r15
  char *v13; // rax

  v6 = 0LL;
  if ( *(_QWORD *)(a1 + 8) )
  {
    Parent = *(PRTL_AVL_TABLE *)a1;
    if ( *(_QWORD *)a1 == a1 )
    {
LABEL_6:
      Parent = 0LL;
      *NodeOrParent = (PVOID)a1;
      *SearchResult = TableInsertAsLeft;
    }
    else
    {
      v10 = a4;
      v11 = a3;
      while ( memcmp((char *)Parent + v11, a2, v10) )
      {
        Parent = (PRTL_AVL_TABLE)Parent->BalancedRoot.Parent;
        if ( Parent == (PRTL_AVL_TABLE)a1 )
          goto LABEL_6;
      }
      *NodeOrParent = Parent;
      *SearchResult = TableFoundNode;
    }
    return Parent;
  }
  else
  {
    v13 = (char *)RtlLookupElementGenericTableFullAvl(*(PRTL_AVL_TABLE *)a1, &a2[-a3 + 32], NodeOrParent, SearchResult);
    if ( v13 )
      return (PRTL_AVL_TABLE)(v13 - 32);
    return (PRTL_AVL_TABLE)v6;
  }
}

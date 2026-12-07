/*
 * XREFs of RtlLookupElementGenericTableFullAvl
 * Callers:
 *     DifObjTrkLookupItem
 *     DifObjTrkQeuryInvokeDeleteRange
 *     IovAiDecrementRemoveIrp
 *     IovAiIrpHasUnlockedMdl
 *     IovAiIsInvalidIrpMdlMarking
 *     IovAiRemoveIrp
 *     PiDmAddCacheReferenceForObject
 *     PiPnpRtlCacheObjectBaseKey
 *     PiPnpRtlObjectEventCreate
 *     PnpGetCurrentlyActiveWorkerThread
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

PVOID __stdcall RtlLookupElementGenericTableFullAvl(
        PRTL_AVL_TABLE Table,
        PVOID Buffer,
        PVOID *NodeOrParent,
        TABLE_SEARCH_RESULT *SearchResult)
{
  _RTL_BALANCED_LINKS *i; // rbx
  int v9; // eax
  PVOID result; // rax

  if ( Table->NumberGenericTableElements )
  {
    for ( i = Table->BalancedRoot.RightChild; ; i = i->LeftChild )
    {
      while ( 1 )
      {
        v9 = guard_dispatch_icall_no_overrides((__int64)Table, Buffer, &i[1]);
        if ( !v9 )
        {
          break;
        }
        if ( v9 != 1 )
        {
          *NodeOrParent = i;
          *SearchResult = TableFoundNode;
          return (char *)*NodeOrParent + 32;
        }
        if ( !i->RightChild )
        {
          *NodeOrParent = i;
          result = 0LL;
          *SearchResult = TableInsertAsRight;
          return result;
        }
        i = i->RightChild;
      }
      if ( !i->LeftChild )
      {
        break;
      }
    }
    *NodeOrParent = i;
    result = 0LL;
    *SearchResult = TableInsertAsLeft;
  }
  else
  {
    *SearchResult = TableEmptyTree;
    return 0LL;
  }
  return result;
}

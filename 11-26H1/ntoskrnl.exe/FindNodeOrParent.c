/*
 * XREFs of FindNodeOrParent
 * Callers:
 *     RtlEnumerateGenericTableLikeADirectory
 *     RtlLookupFirstMatchingElementGenericTableAvl
 *     VfAvlLookupTreeNode
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall FindNodeOrParent(PRTL_AVL_TABLE a1, __int64 a2, _QWORD *a3)
{
  _RTL_BALANCED_LINKS *i; // rbx
  int v7; // eax

  if ( !a1->NumberGenericTableElements )
  {
    return 0LL;
  }
  for ( i = a1->BalancedRoot.RightChild; ; i = i->LeftChild )
  {
    while ( 1 )
    {
      v7 = guard_dispatch_icall_no_overrides((__int64)a1, a2, &i[1]);
      if ( !v7 )
      {
        break;
      }
      if ( v7 != 1 )
      {
        *a3 = i;
        return 1LL;
      }
      if ( !i->RightChild )
      {
        *a3 = i;
        return 3LL;
      }
      i = i->RightChild;
    }
    if ( !i->LeftChild )
    {
      break;
    }
  }
  *a3 = i;
  return 2LL;
}

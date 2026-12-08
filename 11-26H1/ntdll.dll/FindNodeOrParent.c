/*
 * XREFs of FindNodeOrParent
 * Callers:
 *     RtlEnumerateGenericTableLikeADirectory
 *     RtlLookupFirstMatchingElementGenericTableAvl
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall FindNodeOrParent(PRTL_AVL_TABLE a1, __int64 a2, _QWORD *a3)
{
  _RTL_BALANCED_LINKS *i; // rbx
  _RTL_GENERIC_COMPARE_RESULTS v7; // eax

  if ( !a1->NumberGenericTableElements )
  {
    return 0LL;
  }
  for ( i = a1->BalancedRoot.RightChild; ; i = i->RightChild )
  {
    while ( 1 )
    {
      v7 = a1->CompareRoutine(a1, (void *)a2, &i[1]);
      if ( v7 )
      {
        break;
      }
      if ( !i->LeftChild )
      {
        *a3 = i;
        return 2LL;
      }
      i = i->LeftChild;
    }
    if ( v7 != GenericGreaterThan )
    {
      *a3 = i;
      return 1LL;
    }
    if ( !i->RightChild )
    {
      break;
    }
  }
  *a3 = i;
  return 3LL;
}

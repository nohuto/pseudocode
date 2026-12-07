/*
 * XREFs of RtlDeleteElementGenericTableAvl
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DeleteNodeFromTree
 *     RealPredecessor
 */

BOOLEAN RtlDeleteElementGenericTableAvl(PRTL_AVL_TABLE Table, PVOID Buffer)
{
  _RTL_BALANCED_LINKS *RightChild; // rbx
  _RTL_GENERIC_COMPARE_RESULTS v5; // eax

  if ( !Table->NumberGenericTableElements )
  {
    return 0;
  }
  RightChild = Table->BalancedRoot.RightChild;
  while ( 1 )
  {
    v5 = Table->CompareRoutine(Table, Buffer, &RightChild[1]);
    if ( v5 )
    {
      break;
    }
    RightChild = RightChild->LeftChild;
LABEL_5:
    if ( !RightChild )
    {
      return 0;
    }
  }
  if ( v5 == GenericGreaterThan )
  {
    RightChild = RightChild->RightChild;
    goto LABEL_5;
  }
  if ( RightChild == Table->RestartKey )
  {
    Table->RestartKey = (_RTL_BALANCED_LINKS *)RealPredecessor(RightChild);
  }
  ++Table->DeleteCount;
  DeleteNodeFromTree((__int64)Table, (__int64)RightChild);
  --Table->NumberGenericTableElements;
  Table->WhichOrderedElement = 0;
  Table->OrderedPointer = 0LL;
  Table->FreeRoutine(Table, RightChild);
  return 1;
}

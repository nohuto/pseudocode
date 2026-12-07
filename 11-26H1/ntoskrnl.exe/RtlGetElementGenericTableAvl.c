/*
 * XREFs of RtlGetElementGenericTableAvl
 * Callers:
 *     DifObjTrkQeuryInvokeDeleteRange
 *     DifObjTrkRemoveItem
 * Callees:
 *     RealPredecessor
 *     RealSuccessor
 */

PVOID __stdcall RtlGetElementGenericTableAvl(PRTL_AVL_TABLE Table, ULONG I)
{
  ULONG v2; // r8d
  PRTL_AVL_TABLE v3; // r9
  unsigned int NumberGenericTableElements; // edx
  unsigned int WhichOrderedElement; // r10d
  _QWORD *OrderedPointer; // rcx
  int v8; // r10d
  int v9; // r10d
  unsigned int v10; // edx
  int v11; // r11d
  int v12; // r10d

  v2 = I;
  v3 = Table;
  if ( I == -1 )
  {
    return 0LL;
  }
  NumberGenericTableElements = Table->NumberGenericTableElements;
  if ( v2 + 1 > NumberGenericTableElements )
  {
    return 0LL;
  }
  WhichOrderedElement = Table->WhichOrderedElement;
  OrderedPointer = Table->OrderedPointer;
  if ( !OrderedPointer )
  {
    for ( OrderedPointer = &v3->BalancedRoot.RightChild->Parent;
          OrderedPointer[1];
          OrderedPointer = (_QWORD *)OrderedPointer[1] )
    {
      ;
    }
    WhichOrderedElement = 0;
    v3->OrderedPointer = OrderedPointer;
    v3->WhichOrderedElement = 0;
  }
  if ( v2 != WhichOrderedElement )
  {
    if ( v2 >= WhichOrderedElement )
    {
      v10 = NumberGenericTableElements - v2;
      if ( v2 - WhichOrderedElement > v10 )
      {
        for ( OrderedPointer = &v3->BalancedRoot.RightChild->Parent;
              OrderedPointer[2];
              OrderedPointer = (_QWORD *)OrderedPointer[2] )
        {
          ;
        }
        if ( v10 != 1 )
        {
          do
          {
            OrderedPointer = (_QWORD *)RealPredecessor(OrderedPointer);
          }
          while ( v12 != 1 );
        }
      }
      else if ( v2 != WhichOrderedElement )
      {
        do
        {
          OrderedPointer = RealSuccessor(OrderedPointer);
        }
        while ( v11 != 1 );
      }
    }
    else if ( v2 < WhichOrderedElement >> 1 )
    {
      for ( OrderedPointer = &v3->BalancedRoot.RightChild->Parent;
            OrderedPointer[1];
            OrderedPointer = (_QWORD *)OrderedPointer[1] )
      {
        ;
      }
      if ( v2 )
      {
        do
        {
          OrderedPointer = RealSuccessor(OrderedPointer);
        }
        while ( v9 != 1 );
      }
    }
    else if ( WhichOrderedElement != v2 )
    {
      do
      {
        OrderedPointer = (_QWORD *)RealPredecessor(OrderedPointer);
      }
      while ( v8 != 1 );
    }
    v3->OrderedPointer = OrderedPointer;
    v3->WhichOrderedElement = v2;
  }
  return OrderedPointer + 4;
}

/*
 * XREFs of RtlGetElementGenericTable
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID RtlGetElementGenericTable(PRTL_GENERIC_TABLE Table, ULONG I)
{
  ULONG NumberGenericTableElements; // eax
  ULONG v4; // edx
  ULONG WhichOrderedElement; // r8d
  PLIST_ENTRY OrderedPointer; // rcx
  ULONG v7; // r11d
  ULONG v8; // r10d
  unsigned int v9; // eax
  ULONG i; // r8d

  if ( I == -1 )
  {
    return 0LL;
  }
  NumberGenericTableElements = Table->NumberGenericTableElements;
  v4 = I + 1;
  if ( v4 > NumberGenericTableElements )
  {
    return 0LL;
  }
  WhichOrderedElement = Table->WhichOrderedElement;
  OrderedPointer = Table->OrderedPointer;
  if ( v4 != WhichOrderedElement )
  {
    v7 = v4;
    if ( v4 < WhichOrderedElement )
    {
      if ( v4 <= WhichOrderedElement >> 1 )
      {
        for ( OrderedPointer = &Table->InsertOrderList; v4; --v4 )
        {
          OrderedPointer = OrderedPointer->Flink;
        }
      }
      else
      {
        for ( i = WhichOrderedElement - v4; i; --i )
        {
          OrderedPointer = OrderedPointer->Blink;
        }
      }
    }
    else
    {
      v8 = v4 - WhichOrderedElement;
      v9 = NumberGenericTableElements - v4 + 1;
      if ( v4 - WhichOrderedElement > v9 )
      {
        for ( OrderedPointer = &Table->InsertOrderList; v9; --v9 )
        {
          OrderedPointer = OrderedPointer->Blink;
        }
      }
      else
      {
        for ( ; v8; --v8 )
        {
          OrderedPointer = OrderedPointer->Flink;
        }
      }
    }
    Table->OrderedPointer = OrderedPointer;
    Table->WhichOrderedElement = v7;
  }
  return &OrderedPointer[1];
}

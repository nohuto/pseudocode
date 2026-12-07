/*
 * XREFs of RtlGetElementGenericTable
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __stdcall RtlGetElementGenericTable(PRTL_GENERIC_TABLE Table, ULONG I)
{
  ULONG NumberGenericTableElements; // eax
  ULONG v5; // edx
  ULONG WhichOrderedElement; // r8d
  PLIST_ENTRY OrderedPointer; // rcx
  ULONG v8; // r11d
  ULONG v9; // r10d
  unsigned int v10; // eax
  ULONG i; // r8d

  if ( I == -1 )
  {
    return 0LL;
  }
  NumberGenericTableElements = Table->NumberGenericTableElements;
  v5 = I + 1;
  if ( v5 > NumberGenericTableElements )
  {
    return 0LL;
  }
  WhichOrderedElement = Table->WhichOrderedElement;
  OrderedPointer = Table->OrderedPointer;
  if ( v5 != WhichOrderedElement )
  {
    v8 = v5;
    if ( v5 < WhichOrderedElement )
    {
      if ( v5 > WhichOrderedElement >> 1 )
      {
        for ( i = WhichOrderedElement - v5; i; --i )
        {
          OrderedPointer = OrderedPointer->Blink;
        }
      }
      else
      {
        for ( OrderedPointer = &Table->InsertOrderList; v5; --v5 )
        {
          OrderedPointer = OrderedPointer->Flink;
        }
      }
    }
    else
    {
      v9 = v5 - WhichOrderedElement;
      v10 = NumberGenericTableElements - v5 + 1;
      if ( v5 - WhichOrderedElement > v10 )
      {
        for ( OrderedPointer = &Table->InsertOrderList; v10; --v10 )
        {
          OrderedPointer = OrderedPointer->Blink;
        }
      }
      else
      {
        for ( ; v9; --v9 )
        {
          OrderedPointer = OrderedPointer->Flink;
        }
      }
    }
    Table->OrderedPointer = OrderedPointer;
    Table->WhichOrderedElement = v8;
  }
  return &OrderedPointer[1];
}

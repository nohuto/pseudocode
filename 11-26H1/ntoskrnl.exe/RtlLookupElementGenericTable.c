/*
 * XREFs of RtlLookupElementGenericTable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlSplay
 */

PVOID __stdcall RtlLookupElementGenericTable(PRTL_GENERIC_TABLE Table, PVOID Buffer)
{
  PRTL_SPLAY_LINKS TableRoot; // rbx
  int v5; // eax

  TableRoot = Table->TableRoot;
  if ( !Table->TableRoot )
  {
    return 0LL;
  }
  while ( 1 )
  {
    v5 = guard_dispatch_icall_no_overrides((__int64)Table, Buffer, &TableRoot[1].RightChild);
    if ( !v5 )
    {
      TableRoot = TableRoot->LeftChild;
      goto LABEL_6;
    }
    if ( v5 != 1 )
    {
      break;
    }
    TableRoot = TableRoot->RightChild;
LABEL_6:
    if ( !TableRoot )
    {
      return 0LL;
    }
  }
  Table->TableRoot = RtlSplay(TableRoot);
  return &TableRoot[1].RightChild;
}

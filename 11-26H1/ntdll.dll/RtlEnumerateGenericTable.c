/*
 * XREFs of RtlEnumerateGenericTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlRealSuccessor
 *     RtlSplay
 */

PVOID RtlEnumerateGenericTable(PRTL_GENERIC_TABLE Table, BOOLEAN Restart)
{
  PRTL_SPLAY_LINKS TableRoot; // rbx
  _RTL_SPLAY_LINKS *v4; // rcx
  PRTL_SPLAY_LINKS v6; // rax

  TableRoot = Table->TableRoot;
  if ( Table->TableRoot )
  {
    if ( Restart )
    {
      while ( TableRoot->LeftChild )
      {
        TableRoot = TableRoot->LeftChild;
      }
      v4 = TableRoot;
    }
    else
    {
      v6 = RtlRealSuccessor(Table->TableRoot);
      TableRoot = v6;
      if ( !v6 )
      {
        return (PVOID)((unsigned __int64)&TableRoot[1].RightChild & -(__int64)(TableRoot != 0LL));
      }
      v4 = v6;
    }
    Table->TableRoot = RtlSplay(v4);
    return (PVOID)((unsigned __int64)&TableRoot[1].RightChild & -(__int64)(TableRoot != 0LL));
  }
  return 0LL;
}

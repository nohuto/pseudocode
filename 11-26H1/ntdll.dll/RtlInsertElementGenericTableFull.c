/*
 * XREFs of RtlInsertElementGenericTableFull
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 *     RtlSplay
 */

PVOID RtlInsertElementGenericTableFull(
        PRTL_GENERIC_TABLE Table,
        PVOID Buffer,
        CLONG BufferSize,
        PBOOLEAN NewElement,
        PVOID NodeOrParent,
        TABLE_SEARCH_RESULT SearchResult)
{
  size_t v7; // rbp
  __int64 v10; // rax
  _RTL_SPLAY_LINKS *v11; // rbx
  _LIST_ENTRY *Blink; // rcx

  v7 = BufferSize;
  if ( SearchResult == TableFoundNode )
  {
    v11 = (_RTL_SPLAY_LINKS *)NodeOrParent;
LABEL_14:
    Table->TableRoot = RtlSplay(v11);
    if ( NewElement )
    {
      *NewElement = SearchResult != TableFoundNode;
    }
    return &v11[1].RightChild;
  }
  if ( BufferSize + 40 >= BufferSize )
  {
    v10 = ((__int64 (*)(void))Table->AllocateRoutine)();
    v11 = (_RTL_SPLAY_LINKS *)v10;
    if ( v10 )
    {
      *(_QWORD *)v10 = v10;
      *(_QWORD *)(v10 + 8) = 0LL;
      *(_QWORD *)(v10 + 16) = 0LL;
      Blink = Table->InsertOrderList.Blink;
      if ( Blink->Flink != &Table->InsertOrderList )
      {
        __fastfail(3u);
      }
      *(_QWORD *)(v10 + 32) = Blink;
      *(_QWORD *)(v10 + 24) = &Table->InsertOrderList;
      Blink->Flink = (_LIST_ENTRY *)(v10 + 24);
      Table->InsertOrderList.Blink = (_LIST_ENTRY *)(v10 + 24);
      ++Table->NumberGenericTableElements;
      if ( SearchResult )
      {
        if ( SearchResult == TableInsertAsLeft )
        {
          *((_QWORD *)NodeOrParent + 1) = v10;
        }
        else
        {
          *((_QWORD *)NodeOrParent + 2) = v10;
        }
        *(_QWORD *)v10 = NodeOrParent;
      }
      else
      {
        Table->TableRoot = (PRTL_SPLAY_LINKS)v10;
      }
      memmove((void *)(v10 + 40), Buffer, v7);
      goto LABEL_14;
    }
  }
  if ( NewElement )
  {
    *NewElement = 0;
  }
  return 0LL;
}

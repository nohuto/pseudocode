/*
 * XREFs of RtlInsertElementGenericTableFull
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     RtlSplay
 */

PVOID __stdcall RtlInsertElementGenericTableFull(
        PRTL_GENERIC_TABLE Table,
        PVOID Buffer,
        CLONG BufferSize,
        PBOOLEAN NewElement,
        PVOID NodeOrParent,
        TABLE_SEARCH_RESULT SearchResult)
{
  size_t v7; // r14
  RTL_SPLAY_LINKS *v10; // rbx
  _QWORD *v12; // rax
  struct _LIST_ENTRY *Blink; // rcx
  struct _LIST_ENTRY *v14; // rax

  v7 = BufferSize;
  if ( SearchResult == TableFoundNode )
  {
    v10 = (RTL_SPLAY_LINKS *)NodeOrParent;
LABEL_3:
    Table->TableRoot = RtlSplay(v10);
    if ( NewElement )
    {
      *NewElement = SearchResult != TableFoundNode;
    }
    return &v10[1].RightChild;
  }
  if ( BufferSize + 40 >= BufferSize )
  {
    v12 = (_QWORD *)guard_dispatch_icall_no_overrides((__int64)Table);
    v10 = (RTL_SPLAY_LINKS *)v12;
    if ( v12 )
    {
      *v12 = v12;
      v12[1] = 0LL;
      v12[2] = 0LL;
      Blink = Table->InsertOrderList.Blink;
      if ( Blink->Flink != &Table->InsertOrderList )
      {
        __fastfail(3u);
      }
      v14 = (struct _LIST_ENTRY *)(v12 + 3);
      v10[1].LeftChild = (_RTL_SPLAY_LINKS *)Blink;
      v14->Flink = &Table->InsertOrderList;
      Blink->Flink = v14;
      Table->InsertOrderList.Blink = v14;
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
        v10->Parent = (_RTL_SPLAY_LINKS *)NodeOrParent;
      }
      else
      {
        Table->TableRoot = v10;
      }
      memmove(&v10[1].RightChild, Buffer, v7);
      goto LABEL_3;
    }
  }
  if ( NewElement )
  {
    *NewElement = 0;
  }
  return 0LL;
}

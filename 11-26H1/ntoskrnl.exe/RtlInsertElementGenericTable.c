/*
 * XREFs of RtlInsertElementGenericTable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     memmove
 *     RtlSplay
 */

PVOID __stdcall RtlInsertElementGenericTable(
        PRTL_GENERIC_TABLE Table,
        PVOID Buffer,
        CLONG BufferSize,
        PBOOLEAN NewElement)
{
  PRTL_SPLAY_LINKS TableRoot; // rdi
  size_t v6; // r15
  int v9; // eax
  _RTL_SPLAY_LINKS *RightChild; // rax
  int v11; // ebp
  RTL_SPLAY_LINKS *v12; // rbx
  _QWORD *v14; // rax
  struct _LIST_ENTRY *Blink; // rdx
  struct _LIST_ENTRY *v16; // rax

  TableRoot = Table->TableRoot;
  v6 = BufferSize;
  if ( Table->TableRoot )
  {
    while ( 1 )
    {
      v9 = guard_dispatch_icall_no_overrides((__int64)Table, Buffer, &TableRoot[1].RightChild);
      if ( v9 )
      {
        if ( v9 != 1 )
        {
          v11 = 1;
          v12 = TableRoot;
          goto LABEL_9;
        }
        RightChild = TableRoot->RightChild;
        if ( !RightChild )
        {
          v11 = 3;
          goto LABEL_13;
        }
      }
      else
      {
        RightChild = TableRoot->LeftChild;
        if ( !RightChild )
        {
          v11 = 2;
          goto LABEL_13;
        }
      }
      TableRoot = RightChild;
    }
  }
  v11 = 0;
LABEL_13:
  if ( (int)v6 + 40 >= (unsigned int)v6
    && (v14 = (_QWORD *)guard_dispatch_icall_no_overrides((__int64)Table), (v12 = (RTL_SPLAY_LINKS *)v14) != 0LL) )
  {
    *v14 = v14;
    v14[1] = 0LL;
    v14[2] = 0LL;
    Blink = Table->InsertOrderList.Blink;
    if ( Blink->Flink != &Table->InsertOrderList )
    {
      __fastfail(3u);
    }
    v16 = (struct _LIST_ENTRY *)(v14 + 3);
    v12[1].LeftChild = (_RTL_SPLAY_LINKS *)Blink;
    v16->Flink = &Table->InsertOrderList;
    Blink->Flink = v16;
    Table->InsertOrderList.Blink = v16;
    ++Table->NumberGenericTableElements;
    if ( v11 )
    {
      if ( v11 == 2 )
      {
        TableRoot->LeftChild = v12;
      }
      else
      {
        TableRoot->RightChild = v12;
      }
      v12->Parent = TableRoot;
    }
    else
    {
      Table->TableRoot = v12;
    }
    memmove(&v12[1].RightChild, Buffer, v6);
LABEL_9:
    Table->TableRoot = RtlSplay(v12);
    if ( NewElement )
    {
      *NewElement = v11 != 1;
    }
    return &v12[1].RightChild;
  }
  else
  {
    if ( NewElement )
    {
      *NewElement = 0;
    }
    return 0LL;
  }
}

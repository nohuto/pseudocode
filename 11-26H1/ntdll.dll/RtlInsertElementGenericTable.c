/*
 * XREFs of RtlInsertElementGenericTable
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove
 *     RtlSplay
 */

PVOID RtlInsertElementGenericTable(PRTL_GENERIC_TABLE Table, PVOID Buffer, CLONG BufferSize, PBOOLEAN NewElement)
{
  PRTL_SPLAY_LINKS TableRoot; // rbx
  size_t v6; // r13
  int v9; // eax
  int v10; // ebp
  _RTL_SPLAY_LINKS *v11; // r14
  _QWORD *v13; // rax
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v15; // rax

  TableRoot = Table->TableRoot;
  v6 = BufferSize;
  if ( Table->TableRoot )
  {
    while ( 1 )
    {
      while ( 1 )
      {
        v9 = ((__int64 (__fastcall *)(PRTL_GENERIC_TABLE, PVOID, _RTL_SPLAY_LINKS **))Table->CompareRoutine)(
               Table,
               Buffer,
               &TableRoot[1].RightChild);
        if ( v9 )
        {
          break;
        }
        if ( !TableRoot->LeftChild )
        {
          v10 = 2;
          goto LABEL_13;
        }
        TableRoot = TableRoot->LeftChild;
      }
      if ( v9 != 1 )
      {
        v10 = 1;
        v11 = TableRoot;
        goto LABEL_9;
      }
      if ( !TableRoot->RightChild )
      {
        break;
      }
      TableRoot = TableRoot->RightChild;
    }
    v10 = 3;
  }
  else
  {
    v10 = 0;
  }
LABEL_13:
  if ( (int)v6 + 40 >= (unsigned int)v6
    && (v13 = (_QWORD *)((__int64 (__fastcall *)(PRTL_GENERIC_TABLE))Table->AllocateRoutine)(Table),
        (v11 = (_RTL_SPLAY_LINKS *)v13) != 0LL) )
  {
    *v13 = v13;
    v13[1] = 0LL;
    v13[2] = 0LL;
    Blink = Table->InsertOrderList.Blink;
    if ( Blink->Flink != &Table->InsertOrderList )
    {
      __fastfail(3u);
    }
    v15 = (_LIST_ENTRY *)(v13 + 3);
    v11[1].LeftChild = (_RTL_SPLAY_LINKS *)Blink;
    v15->Flink = &Table->InsertOrderList;
    Blink->Flink = v15;
    Table->InsertOrderList.Blink = v15;
    ++Table->NumberGenericTableElements;
    if ( v10 )
    {
      if ( v10 == 2 )
      {
        TableRoot->LeftChild = v11;
      }
      else
      {
        TableRoot->RightChild = v11;
      }
      v11->Parent = TableRoot;
    }
    else
    {
      Table->TableRoot = v11;
    }
    memmove(&v11[1].RightChild, Buffer, v6);
LABEL_9:
    Table->TableRoot = RtlSplay(v11);
    if ( NewElement )
    {
      *NewElement = v10 != 1;
    }
    return &v11[1].RightChild;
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

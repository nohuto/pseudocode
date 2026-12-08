/*
 * XREFs of MiFreePartitionTree
 * Callers:
 *     MiHotAddPartitionMemory
 *     MiInsertPartitionPages
 *     MiPartitionTransferAllocateFinish
 * Callees:
 *     MiDeletePartitionPageNode
 *     MiFreePartitionNodePages
 *     RtlAvlInsertNodeEx
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiFreePartitionTree(__int64 a1, __int64 *a2, __int16 a3, int a4)
{
  int v8; // esi
  PVOID *v9; // rbx
  _QWORD *v10; // rdx
  bool v11; // r8
  _QWORD *v12; // rax

  v8 = 0;
  while ( 1 )
  {
    v9 = (PVOID *)*a2;
    if ( !*a2 )
    {
      return (unsigned int)v8;
    }
    RtlAvlRemoveNode((struct _LIST_ENTRY *)a2, *a2);
    if ( a4 )
    {
      v8 = MiFreePartitionNodePages(a1, v9, a3);
      if ( v8 < 0 )
      {
        break;
      }
    }
    MiDeletePartitionPageNode(v9);
  }
  v10 = (_QWORD *)*a2;
  v11 = 0;
  if ( !*a2 )
  {
    goto LABEL_13;
  }
  while ( ((unsigned __int64)v9[3] & 0x3FFFFFFFFFFFFFFFLL) >= (v10[3] & 0x3FFFFFFFFFFFFFFFuLL) )
  {
    v12 = (_QWORD *)v10[1];
    if ( !v12 )
    {
      v11 = 1;
      goto LABEL_13;
    }
LABEL_11:
    v10 = v12;
  }
  v12 = (_QWORD *)*v10;
  if ( *v10 )
  {
    goto LABEL_11;
  }
  v11 = 0;
LABEL_13:
  RtlAvlInsertNodeEx((LIST_ENTRY *)a2, (unsigned __int64)v10, v11, v9);
  return (unsigned int)v8;
}

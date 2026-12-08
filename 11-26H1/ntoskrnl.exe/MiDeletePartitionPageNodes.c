/*
 * XREFs of MiDeletePartitionPageNodes
 * Callers:
 *     MiClearPartitionPageBitMap
 *     MiDuplicatePartitionNodeTree
 *     MiInsertPartitionPages
 *     MiReturnAddMemoryResources
 *     MmRemovePhysicalMemory
 * Callees:
 *     MiDeletePartitionPageNode
 *     RtlAvlRemoveNode
 */

void __fastcall MiDeletePartitionPageNodes(__int64 *a1)
{
  PVOID *v1; // rax
  PVOID *v3; // rbx
  _QWORD *v4; // rax
  PVOID *v5; // rsi
  PVOID *v6; // rax

  v1 = (PVOID *)*a1;
  v3 = 0LL;
  while ( v1 )
  {
    v3 = v1;
    v1 = (PVOID *)*v1;
  }
  while ( v3 )
  {
    v4 = v3[1];
    v5 = v3;
    if ( v4 )
    {
      v3 = (PVOID *)v3[1];
      if ( *v4 )
      {
        do
        {
          v3 = (PVOID *)*v3;
        }
        while ( *v3 );
      }
    }
    else
    {
      do
      {
        v6 = v3;
        v3 = (PVOID *)((unsigned __int64)v3[2] & 0xFFFFFFFFFFFFFFFCuLL);
      }
      while ( v3 && *v3 != v6 );
    }
    RtlAvlRemoveNode((struct _LIST_ENTRY *)a1, (__int64)v5);
    MiDeletePartitionPageNode(v5);
  }
}

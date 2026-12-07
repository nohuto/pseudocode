/*
 * XREFs of MiDeletePartitionPageNode
 * Callers:
 *     MiClearRangeInPartitionTree
 *     MiDeletePartitionPageNodes
 *     MiFinishChildPartitionHotAdd
 *     MiFreePartitionTree
 *     MiHotAddPartitionMemory
 *     MiInsertPartitionPageNodes
 *     MiPartitionDeleteMemoryNode
 *     MiReturnPartitionPagesToParent
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall MiDeletePartitionPageNode(PVOID *P)
{
  ExFreePoolWithTag(P[5], 0);
  ExFreePoolWithTag(P, 0);
}

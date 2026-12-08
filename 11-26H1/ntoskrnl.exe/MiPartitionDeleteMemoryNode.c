/*
 * XREFs of MiPartitionDeleteMemoryNode
 * Callers:
 *     MiRemovePhysicalMemory
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiDeletePartitionPageNode
 *     MiMakePartitionMemoryBlock
 *     MiUpdatePhysicalPages
 *     RtlAvlRemoveNode
 */

void __fastcall MiPartitionDeleteMemoryNode(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID *v5; // rbx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  KIRQL v8; // bp
  LONG *v9; // rcx

  if ( (ULONG_PTR *)a1 != &MiSystemPartition )
  {
    v5 = *(PVOID **)(a1 + 24);
    if ( v5 )
    {
      v6 = a2 & 0x3FFFFFFFFFFFFFFFLL;
      do
      {
        v7 = (unsigned __int64)v5[3] & 0x3FFFFFFFFFFFFFFFLL;
        if ( v6 < v7 )
        {
          v5 = (PVOID *)*v5;
        }
        else
        {
          if ( v6 < (unsigned __int64)v5[4] + v7 )
          {
            break;
          }
          v5 = (PVOID *)v5[1];
        }
      }
      while ( v5 );
    }
    v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
    RtlAvlRemoveNode((struct _LIST_ENTRY *)(a1 + 24), (__int64)v5);
    MiUpdatePhysicalPages(a1, -a3, 0);
    v9 = (LONG *)(a1 + 272);
    if ( v8 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v9);
    }
    else
    {
      ExReleaseSpinLockExclusive(v9, v8);
    }
    MiMakePartitionMemoryBlock((ULONG_PTR *)a1);
    MiDeletePartitionPageNode(v5);
  }
}

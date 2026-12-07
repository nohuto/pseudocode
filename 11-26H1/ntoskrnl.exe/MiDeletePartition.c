/*
 * XREFs of MiDeletePartition
 * Callers:
 *     MmCreatePartition
 *     PspTeardownPartition
 * Callees:
 *     ExFreePoolWithTag
 *     MiDeletePartitionResources
 *     MiDrainCrossPartitionUsage
 *     MiFreePartitionId
 */

void __fastcall MiDeletePartition(unsigned __int16 *P)
{
  unsigned __int16 v1; // bx
  __int64 v3; // rdx
  __int64 v4; // r8
  struct _KLOCK_ENTRIES *v5; // r9

  v1 = *P;
  MiDrainCrossPartitionUsage((__int64)P);
  MiDeletePartitionResources((__int64)P);
  MiFreePartitionId(v1, v3, v4, v5);
  ExFreePoolWithTag(P, 0);
}

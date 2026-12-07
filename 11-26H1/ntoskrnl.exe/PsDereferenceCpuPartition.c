/*
 * XREFs of PsDereferenceCpuPartition
 * Callers:
 *     KeAssignCpuPartitionsToProcess
 *     KiRemoveAndFreeCpuPartitionAssignmentProcess
 *     PspJobDelete
 * Callees:
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall PsDereferenceCpuPartition(void *a1, ULONG a2)
{
  return ObfDereferenceObjectWithTag(a1, a2);
}

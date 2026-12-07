/*
 * XREFs of KiAcquireCpuPartitionAssignmentLock
 * Callers:
 *     KeAssignCpuPartitionsToProcess
 *     KiAvailableCpusPartitionWorkItemCallback
 *     KiRemoveAndFreeCpuPartitionAssignmentProcess
 * Callees:
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall KiAcquireCpuPartitionAssignmentLock(unsigned __int8 *a1)
{
  unsigned __int8 CurrentIrql; // bl

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  *a1 = CurrentIrql;
  KeAcquireSpinLockAtDpcLevel(&KiCpuPartitionAssignmentLock);
}

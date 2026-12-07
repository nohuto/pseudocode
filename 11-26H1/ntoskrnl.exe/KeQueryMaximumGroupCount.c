/*
 * XREFs of KeQueryMaximumGroupCount
 * Callers:
 *     ?ExpLookasideMgrComputeWorkerSetAffinity@@YAJPEAU_EXP_LOOKASIDE_MGR_WORKER_SET@@G@Z
 *     KiAllocateHeteroConfigBuffer
 *     KiTraceCpuPartitionRundown
 *     MmStoreRegister
 *     NtQueryInformationCpuPartition
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspInsertThread
 * Callees:
 *     <none>
 */

USHORT KeQueryMaximumGroupCount(void)
{
  return KiMaximumGroups;
}

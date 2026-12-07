/*
 * XREFs of KeIsSystemCpuPartitionRestricted
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     <none>
 */

char KeIsSystemCpuPartitionRestricted()
{
  return KiIsSystemCpuPartitionRestricted;
}

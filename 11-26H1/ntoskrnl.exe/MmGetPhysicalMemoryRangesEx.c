/*
 * XREFs of MmGetPhysicalMemoryRangesEx
 * Callers:
 *     <none>
 * Callees:
 *     MmGetPhysicalMemoryRangesEx2
 */

PPHYSICAL_MEMORY_RANGE MmGetPhysicalMemoryRangesEx(PVOID PartitionObject)
{
  return MmGetPhysicalMemoryRangesEx2(PartitionObject, 0);
}

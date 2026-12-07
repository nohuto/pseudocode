/*
 * XREFs of KeGetThreadWorkloadClassCount
 * Callers:
 *     KiAllocateHeteroConfigBuffer
 *     KiInitializeThreadCycleTable
 * Callees:
 *     <none>
 */

__int64 KeGetThreadWorkloadClassCount()
{
  return (unsigned int)KiHgsPlusConfiguration;
}

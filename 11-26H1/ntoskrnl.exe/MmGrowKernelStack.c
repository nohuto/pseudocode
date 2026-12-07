/*
 * XREFs of MmGrowKernelStack
 * Callers:
 *     <none>
 * Callees:
 *     MmGrowKernelStackEx
 */

__int64 __fastcall MmGrowKernelStack(__int64 a1)
{
  return MmGrowKernelStackEx(a1, (unsigned int)KeKernelLargeStackCommit);
}

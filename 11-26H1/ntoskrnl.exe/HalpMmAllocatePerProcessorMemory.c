/*
 * XREFs of HalpMmAllocatePerProcessorMemory
 * Callers:
 *     HalpInitializePmcCounterSetInfo
 *     HalpTimerInitializeProfiling
 * Callees:
 *     HalpMmAllocateMemoryInternal
 *     HalQueryMaximumProcessorCount
 *     memset_0
 */

void *__fastcall HalpMmAllocatePerProcessorMemory(int a1)
{
  unsigned int v1; // edi
  void *MemoryInternal; // rax
  void *v3; // rbx

  v1 = a1 * HalQueryMaximumProcessorCount();
  MemoryInternal = (void *)HalpMmAllocateMemoryInternal(v1, 1u);
  v3 = MemoryInternal;
  if ( MemoryInternal )
  {
    memset_0(MemoryInternal, 0, v1);
  }
  return v3;
}

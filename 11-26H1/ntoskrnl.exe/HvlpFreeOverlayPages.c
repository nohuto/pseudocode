/*
 * XREFs of HvlpFreeOverlayPages
 * Callers:
 *     HvlDeleteProcessor
 *     HvlInitializeProcessor
 * Callees:
 *     MmFreeContiguousMemory
 */

void __stdcall HvlpFreeOverlayPages(PVOID BaseAddress, SIZE_T NumberOfBytes, MEMORY_CACHING_TYPE CacheType)
{
  MmFreeContiguousMemory(BaseAddress);
}

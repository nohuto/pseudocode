/*
 * XREFs of MmFreePagesFromMdl
 * Callers:
 *     EtwpFreePfnArray
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     HalpDmaAllocateScatterMemory
 *     HalpDmaGrowContiguousMapBuffers
 *     HalpDmaGrowScatterMapBuffers
 *     IoReserveKsrPersistentMemoryEx
 *     MmAllocateNonCachedMemory
 *     MmFreeNonCachedMemory
 *     PopFreeHiberContext
 *     ResFwFreeContext
 *     sub_1405789F0
 * Callees:
 *     MiFreePagesFromMdl
 */

void __stdcall MmFreePagesFromMdl(PMDL MemoryDescriptorList)
{
  MiFreePagesFromMdl((ULONG_PTR)MemoryDescriptorList, 0, 0, 0LL);
}

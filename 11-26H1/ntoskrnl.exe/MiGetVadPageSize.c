/*
 * XREFs of MiGetVadPageSize
 * Callers:
 *     MiAllocateVirtualMemory
 *     MiCheckSecuredVad
 *     MiCommitVadPreparePacket
 *     MiFreeVirtualMemory
 *     MiQueryMemoryRegionInfo
 *     MmProtectVirtualMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetVadPageSize(unsigned int a1)
{
  return MiVadPageSizes[(a1 >> 17) & 3];
}

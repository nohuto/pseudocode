/*
 * XREFs of HalpIrtFreeIndex
 * Callers:
 *     HalpInterruptRemap
 *     HalpInterruptUnmap
 * Callees:
 *     ExAcquireFastMutex
 *     HalpIommuFreeRemappingTableEntry
 *     HalpIrtReleaseDeviceAperture
 *     KeReleaseGuardedMutex
 *     RtlClearBits
 */

void __fastcall HalpIrtFreeIndex(unsigned int a1, ULONG a2, int a3)
{
  ULONG v6; // edi
  unsigned int v7; // ebx

  if ( HalpIrtTotalEntries )
  {
    v6 = a1 % HalpIrtEntriesPerRange;
    v7 = a1 / HalpIrtEntriesPerRange;
    ExAcquireFastMutex(&HalpIrtLock);
    RtlClearBits(&HalpIrtRanges + v7, v6, a2);
    KeReleaseGuardedMutex(&HalpIrtLock);
    if ( a3 == 3 && (HalpIrtAllocationFlags & 2) != 0 )
    {
      HalpIommuFreeRemappingTableEntry(a1, a2);
    }
    if ( (HalpIrtAllocationFlags & 4) != 0 )
    {
      HalpIrtReleaseDeviceAperture(a1 / HalpIrtEntriesPerDeviceAperture, a2);
    }
  }
}

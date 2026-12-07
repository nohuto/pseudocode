/*
 * XREFs of HalpIommuFlushPhysicalPtesFromCacheSize
 * Callers:
 *     HalpIommuAllocateAndZeroPageTable
 *     HalpIommuInitializeDmarPageTable
 *     HalpIommuMapLogical
 *     HalpIommuMapLogicalRange
 *     HalpIommuUnmapLogicalRange
 * Callees:
 *     KeInvalidateRangeAllCachesNoIpi
 */

char __fastcall HalpIommuFlushPhysicalPtesFromCacheSize(__int64 a1, unsigned int a2)
{
  char result; // al

  if ( !HalpIommuPageTableCacheCoherent )
  {
    return KeInvalidateRangeAllCachesNoIpi(a1, a2);
  }
  return result;
}

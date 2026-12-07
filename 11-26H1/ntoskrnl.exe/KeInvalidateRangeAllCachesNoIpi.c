/*
 * XREFs of KeInvalidateRangeAllCachesNoIpi
 * Callers:
 *     HalpIommuFlushPhysicalPtesFromCacheSize
 *     IvtInitializeIdentityMappings
 *     KeInvalidateRangeAllCaches
 *     MiFlushCacheForAttributeChange
 *     MiFlushCacheMdl
 * Callees:
 *     KeInvalidateRangeAllCachesNoIpiEx
 */

char __fastcall KeInvalidateRangeAllCachesNoIpi(__int64 a1, unsigned int a2)
{
  return KeInvalidateRangeAllCachesNoIpiEx(a1, a2);
}

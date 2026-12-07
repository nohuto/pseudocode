/*
 * XREFs of VfUtilAddressRangeFit
 * Callers:
 *     ViDeadlockRemoveMemoryRangeResources
 *     ViDeadlockRemoveMemoryRangeThreads
 *     ViDeadlockSearchResource
 *     ViDeadlockSearchThread
 *     ViIrpDatabaseFindPointer
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall VfUtilAddressRangeFit(unsigned __int64 *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  return *a1 && (a2 <= *a1 && a3 >= a1[1] || a2 >= *a1 && a2 < a1[1] || a3 > *a1 && a3 <= a1[1]);
}

/*
 * XREFs of IommuInitializeLibrary
 * Callers:
 *     HalpIommuInitSystem
 * Callees:
 *     IommupHvInitializeLibrary
 */

__int64 IommuInitializeLibrary()
{
  qword_140F88D38 = (__int64)&IommupSystemContextListHead;
  IommupSystemContextListHead = &IommupSystemContextListHead;
  IommupSystemContextListPushLock = 0LL;
  if ( HalpHvIommu )
  {
    IommupHvInitializeLibrary();
  }
  return 0LL;
}

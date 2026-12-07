/*
 * XREFs of SepReleaseOrderedReadLocks
 * Callers:
 *     SeCompareTokens
 *     SepIsSiblingTokenByPointer
 *     SeTokenCanImpersonate
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegionThread
 */

_QWORD *__fastcall SepReleaseOrderedReadLocks(__int64 a1, __int64 a2)
{
  ExReleaseResourceLite(*(PERESOURCE *)(a1 + 48));
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 48));
  return KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
}

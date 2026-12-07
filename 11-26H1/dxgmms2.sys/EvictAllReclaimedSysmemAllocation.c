/*
 * XREFs of EvictAllReclaimedSysmemAllocation
 * Callers:
 *     ?VidMmAcquireTemporaryResourcesForLegacyAllocation@@YAJPEAUVIDMM_PHYSICAL_ADAPTER_LEGACY@@PEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     EvictAllReclaimedAllocation
 * Callees:
 *     EvictAllAllocationInList
 */

_QWORD *__fastcall EvictAllReclaimedSysmemAllocation(__int64 a1, char a2, __int64 a3)
{
  int v4; // [rsp+40h] [rbp+8h] BYREF
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  LOBYTE(a3) = a2;
  v4 = 0;
  v5 = 0LL;
  return EvictAllAllocationInList(a1, (_QWORD **)(a1 + 1792), a3, &v4, &v5);
}

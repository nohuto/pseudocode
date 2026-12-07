/*
 * XREFs of ?PbmmFinalizeReserveState@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_RESERVE_STATE@@@Z
 * Callers:
 *     PageInAllocation
 * Callees:
 *     PrepareReservePass
 */

void __fastcall PbmmFinalizeReserveState(struct PBMM_ALLOCATOR *a1, struct PBMM_RESERVE_STATE *a2)
{
  PrepareReservePass((__int64)a1, (__int64)a2, 0);
}

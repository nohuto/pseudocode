/*
 * XREFs of ?HasPendingPromotion@@YAHXZ
 * Callers:
 *     ?CacheIncludesPendingPromotion@@YAHAEAUtagMOUSE_PROMOTION_CACHE@@@Z
 *     ?MarkPendingPromotion@PointerPromotion@@YAXPEAUtagTHREADINFO@@G@Z
 *     ?ProcessRangeInCache@@YAXPEAUtagMOUSE_PROMOTION_CACHE@@PEAUtagMOUSE_PROMOTION_ENTRY@@1HHH@Z
 *     ?xxxPromotePointer@PointerPromotion@@YAHGKK@Z
 *     PointerPromotionOnPointerInputRetrieval
 *     xxxCleanupThreadPointerInputInfo
 *     xxxSysCommand
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall HasPendingPromotion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  return *(_WORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 17672) != 0;
}

/*
 * XREFs of HvpViewMapReleaseChargesAndUnlockViewPages
 * Callers:
 *     HvpMappedViewConvertRegionFromLockedToCOWByPolicy
 *     HvpViewMapMakeViewRangeCOWByCaller
 *     HvpViewMapMakeViewRangeInvalid
 *     HvpViewMapMakeViewRangeUnCOWByPolicy
 * Callees:
 *     CmSiReleaseProcessLockedPagesCharge
 *     CmSiUnlockViewOfSection
 */

__int64 __fastcall HvpViewMapReleaseChargesAndUnlockViewPages(ULONG_PTR a1, void **a2, void *a3, ULONG_PTR a4)
{
  CmSiUnlockViewOfSection(a1, a2, a3, a4);
  return CmSiReleaseProcessLockedPagesCharge((__int64)a2, a4);
}

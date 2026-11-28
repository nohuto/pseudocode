/*
 * XREFs of ?GestureDetected@CTileRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x1803443D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x18027E4C0 (-GestureDetected@CRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@.c)
 *     ?_IsInAutoZoomRegion@CTileRearrangeBehavior@@AEBA_NAEBUtagPOINT@@H@Z @ 0x180344D74 (-_IsInAutoZoomRegion@CTileRearrangeBehavior@@AEBA_NAEBUtagPOINT@@H@Z.c)
 */

void __fastcall CTileRearrangeBehavior::GestureDetected(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _BYTE *a6)
{
  double v6; // xmm2_8
  double v7; // xmm3_8
  struct tagPOINT v10; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 == 7 && !CRearrangeBehavior::s_fIsAnyOtherRearrangeActive )
  {
    v10.y = (int)v7;
    v10.x = (int)v6;
    *(struct tagPOINT *)(a1 + 164) = v10;
    v10.y = (int)v7;
    v10.x = (int)v6;
    *(_BYTE *)(a1 + 140) = CTileRearrangeBehavior::_IsInAutoZoomRegion(
                             (CTileRearrangeBehavior *)(a1 - 16),
                             &v10,
                             CTileRearrangeBehavior::s_nAutoZoomRegionHeightToleranceAccidental);
  }
  CRearrangeBehavior::GestureDetected(a1, a2, a3, a4, a5, a6);
}

/*
 * XREFs of ?_IsInAutoZoomRegion@CTileRearrangeBehavior@@AEBA_NAEBUtagPOINT@@H@Z @ 0x180344D74
 * Callers:
 *     ?GestureDetected@CTileRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PEA_N@Z @ 0x1803443D0 (-GestureDetected@CTileRearrangeBehavior@@UEAAXW4GESTURE_PROVIDER_GESTURE@@NNUCPoint@Geometry@@PE.c)
 *     ?_CheckForAutoZoom@CTileRearrangeBehavior@@AEAAXAEBUtagPOINT@@@Z @ 0x1803449C4 (-_CheckForAutoZoom@CTileRearrangeBehavior@@AEAAXAEBUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

char __fastcall CTileRearrangeBehavior::_IsInAutoZoomRegion(
        CTileRearrangeBehavior *this,
        const struct tagPOINT *a2,
        int a3)
{
  DirectUI::Element *v3; // rcx
  char v6; // bl
  struct DirectUI::Element *TopLevel; // rax
  tagPOINT Points[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = (DirectUI::Element *)*((_QWORD *)this + 5);
  *(_OWORD *)&Points[0].x = 0LL;
  v6 = 0;
  TopLevel = DirectUI::Element::GetTopLevel(v3);
  if ( (int)DUI_GetElementScreenBounds(TopLevel, Points) >= 0
    && (a2->y < a3 + CTileRearrangeBehavior::s_nAutoZoomRegionHeight
     || Points[1].y - a2->y - Points[0].y < a3 + CTileRearrangeBehavior::s_nAutoZoomRegionHeight) )
  {
    return 1;
  }
  return v6;
}

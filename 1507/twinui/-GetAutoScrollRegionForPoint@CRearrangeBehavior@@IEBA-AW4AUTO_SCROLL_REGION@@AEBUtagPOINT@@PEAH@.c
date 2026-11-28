/*
 * XREFs of ?GetAutoScrollRegionForPoint@CRearrangeBehavior@@IEBA?AW4AUTO_SCROLL_REGION@@AEBUtagPOINT@@PEAH@Z @ 0x18027E638
 * Callers:
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z @ 0x18027EEA4 (-_CheckForAutoScroll@CRearrangeBehavior@@AEAA_NAEBUtagPOINT@@@Z.c)
 *     ?_AutoZoomTimerCallback@CTileRearrangeBehavior@@AEAAXXZ @ 0x180344878 (-_AutoZoomTimerCallback@CTileRearrangeBehavior@@AEAAXXZ.c)
 *     ?_CheckForAutoZoom@CTileRearrangeBehavior@@AEAAXAEBUtagPOINT@@@Z @ 0x1803449C4 (-_CheckForAutoZoom@CTileRearrangeBehavior@@AEAAXAEBUtagPOINT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

__int64 __fastcall CRearrangeBehavior::GetAutoScrollRegionForPoint(__int64 a1, int *a2, int *a3)
{
  DirectUI::Element *v3; // rcx
  unsigned int v6; // edi
  struct DirectUI::Element *TopLevel; // rax
  int v8; // ecx
  int v9; // eax
  tagPOINT Points[2]; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(DirectUI::Element **)(a1 + 40);
  *(_OWORD *)&Points[0].x = 0LL;
  v6 = 2;
  TopLevel = DirectUI::Element::GetTopLevel(v3);
  if ( (int)DUI_GetElementScreenBounds(TopLevel, Points) < 0 )
    return v6;
  v8 = *a2;
  if ( *a2 < CRearrangeBehavior::s_nAutoScrollRegionWidth )
  {
    v6 = 0;
    if ( !a3 )
      return v6;
    v9 = 100 * (CRearrangeBehavior::s_nAutoScrollRegionWidth - v8);
    goto LABEL_8;
  }
  if ( Points[1].x - v8 - Points[0].x < CRearrangeBehavior::s_nAutoScrollRegionWidth )
  {
    v6 = 1;
    if ( !a3 )
      return v6;
    v9 = 100 * (Points[0].x + CRearrangeBehavior::s_nAutoScrollRegionWidth + v8 - Points[1].x);
LABEL_8:
    *a3 = v9 / CRearrangeBehavior::s_nAutoScrollRegionWidth;
  }
  if ( a3 && *a3 > 100 )
    *a3 = 100;
  return v6;
}

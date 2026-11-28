/*
 * XREFs of ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180547070
 * Callers:
 *     ?_DeployDoubleClickShield@CHostElement@@AEAAXPEAVElement@DirectUI@@AEBUtagPOINT@@@Z @ 0x18029BE8C (-_DeployDoubleClickShield@CHostElement@@AEAAXPEAVElement@DirectUI@@AEBUtagPOINT@@@Z.c)
 *     ?_OnRoutedRearrangeEvent@CTileView@@AEAAXPEAURearrangeEvent@@@Z @ 0x1802D8128 (-_OnRoutedRearrangeEvent@CTileView@@AEAAXPEAURearrangeEvent@@@Z.c)
 *     ?MapInputToZoomTarget@CZoom@@QEAAXPEAVElement@DirectUI@@AEBUCPoint@Geometry@@PEAM2@Z @ 0x1802DFCC0 (-MapInputToZoomTarget@CZoom@@QEAAXPEAVElement@DirectUI@@AEBUCPoint@Geometry@@PEAM2@Z.c)
 *     ?ZoomToElementCenter@CZoom@@QEAAXHPEAVElement@DirectUI@@HHM@Z @ 0x1802E149C (-ZoomToElementCenter@CZoom@@QEAAXHPEAVElement@DirectUI@@HHM@Z.c)
 *     ?_TimerCallback@ExplorerBrowser@@IEAAXXZ @ 0x18043B0B4 (-_TimerCallback@ExplorerBrowser@@IEAAXXZ.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180547070 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 *     ?DUI_MapElementRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@PEAU4@@Z @ 0x180547120 (-DUI_MapElementRect@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagRECT@@PEAU4@@Z.c)
 * Callees:
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180546ED4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180547070 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

struct DirectUI::Element *__fastcall DUI_MapElementPoint(
        DirectUI::Element *a1,
        DirectUI::Element *a2,
        unsigned int a3,
        struct DirectUI::Element **a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // rdi
  struct DirectUI::Element *result; // rax
  DirectUI::Element *v9; // rbx
  __int64 Location; // rax

  v5 = a5;
  result = *a4;
  v9 = a1;
  *a5 = *a4;
  if ( a1 )
  {
    do
    {
      if ( v9 == a2 )
        break;
      Location = DUI_GetLocation(v9, a3);
      *(_DWORD *)v5 += Location;
      *((_DWORD *)v5 + 1) += HIDWORD(Location);
      result = DirectUI::Element::GetParent(v9);
      v9 = result;
    }
    while ( result );
  }
  if ( a2 )
  {
    if ( v9 != a2 )
    {
      a5 = 0LL;
      DUI_MapElementPoint(a2, 0LL, a3, &a5, &a5);
      *(_DWORD *)v5 -= (_DWORD)a5;
      result = (struct DirectUI::Element *)HIDWORD(a5);
      *((_DWORD *)v5 + 1) -= HIDWORD(a5);
    }
  }
  return result;
}

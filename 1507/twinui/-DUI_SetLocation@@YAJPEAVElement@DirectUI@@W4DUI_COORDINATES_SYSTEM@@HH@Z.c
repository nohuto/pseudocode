/*
 * XREFs of ?DUI_SetLocation@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH@Z @ 0x180547504
 * Callers:
 *     ?_OnShow@CCommandBar@@AEAAXXZ @ 0x1802E34A0 (-_OnShow@CCommandBar@@AEAAXXZ.c)
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18034D7B0 (-MoveRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 *     ?_TimerCallback@ExplorerBrowser@@IEAAXXZ @ 0x18043B0B4 (-_TimerCallback@ExplorerBrowser@@IEAAXXZ.c)
 * Callees:
 *     ?DUI_TransformLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z @ 0x18054760C (-DUI_TransformLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@HH1@Z.c)
 */

int __fastcall DUI_SetLocation(DirectUI::Element *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int result; // eax
  __int64 v6; // [rsp+30h] [rbp-18h]

  v6 = DUI_TransformLocation(a1, a2, a3, a4, 1);
  result = DirectUI::Element::SetX(a1, v6);
  if ( result >= 0 )
    return DirectUI::Element::SetY(a1, HIDWORD(v6));
  return result;
}

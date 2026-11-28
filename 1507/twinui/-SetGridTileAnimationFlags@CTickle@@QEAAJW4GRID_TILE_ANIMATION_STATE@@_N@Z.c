/*
 * XREFs of ?SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z @ 0x18011F38C
 * Callers:
 *     ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50 (-OnHostVisibleChanged@CTileView@@UEAAJ_N@Z.c)
 *     ?OnHostVisibleChanging@CTileView@@UEAAJ_N@Z @ 0x180119D20 (-OnHostVisibleChanging@CTileView@@UEAAJ_N@Z.c)
 *     ?NotifyRearrangeComplete@CTileView@@UEAAXXZ @ 0x1802CF7F0 (-NotifyRearrangeComplete@CTileView@@UEAAXXZ.c)
 *     ?SetZoomLevel@CTileView@@UEAAJW4TILE_ZOOM_LEVEL@@@Z @ 0x1802D2090 (-SetZoomLevel@CTileView@@UEAAJW4TILE_ZOOM_LEVEL@@@Z.c)
 *     ?_OnRoutedRearrangeEvent@CTileView@@AEAAXPEAURearrangeEvent@@@Z @ 0x1802D8128 (-_OnRoutedRearrangeEvent@CTileView@@AEAAXPEAURearrangeEvent@@@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?_IsAnimationEnabled@CInTileAnimationScheduler@@AEAA_NXZ @ 0x18011EF04 (-_IsAnimationEnabled@CInTileAnimationScheduler@@AEAA_NXZ.c)
 */

__int64 __fastcall CTickle::SetGridTileAnimationFlags(_DWORD *a1, int a2, char a3)
{
  if ( a3 )
    a1[4] |= a2;
  else
    a1[4] &= ~a2;
  if ( !(unsigned __int8)CInTileAnimationScheduler::_IsAnimationEnabled((CInTileAnimationScheduler *)(a1 + 2)) )
  {
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)(a1 + 20));
    DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)(a1 + 26));
  }
  return CTickle::StartInTileAnimation((CTickle *)a1);
}

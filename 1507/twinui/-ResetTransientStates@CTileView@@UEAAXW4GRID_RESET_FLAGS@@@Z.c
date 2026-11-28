/*
 * XREFs of ?ResetTransientStates@CTileView@@UEAAXW4GRID_RESET_FLAGS@@@Z @ 0x18011B1D0
 * Callers:
 *     ?OnHostVisibleChanged@CTileView@@UEAAJ_N@Z @ 0x180119B50 (-OnHostVisibleChanged@CTileView@@UEAAJ_N@Z.c)
 *     ?OnHostVisibleChanging@CTileView@@UEAAJ_N@Z @ 0x180119D20 (-OnHostVisibleChanging@CTileView@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_SetNameGroupsMode@CTileView@@AEAAX_N@Z @ 0x18011C09C (-_SetNameGroupsMode@CTileView@@AEAAX_N@Z.c)
 *     ?_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z @ 0x18011C0BC (-_SetEditMode@CTileView@@AEAAX_NW4EDIT_MODE_OPTIONS@@W4ChangeInitiator@ChangeEditModeEvent@@@Z.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z @ 0x18011CBC0 (-_SetZoomDefaults@CTileView@@AEAAJW4SET_ZOOM_DEFAULT_FLAGS@@@Z.c)
 */

void __fastcall CTileView::ResetTransientStates(__int64 a1, char a2)
{
  CTileView *v2; // rdi

  v2 = (CTileView *)(a1 - 8);
  CTileView::_SetZoomDefaults(a1 - 8, a2 & 1 | ((unsigned __int8)(a2 & 4) >> 1));
  if ( (a2 & 2) == 0 )
    CTileView::_SetEditMode(v2, 0LL, 0LL, 4LL);
  CTileView::_SetNameGroupsMode(v2, 0);
  if ( *(_QWORD *)(a1 + 400) )
  {
    if ( (*(_DWORD *)(a1 + 200) & 0x10000) != 0 )
      CTileView::_DeselectItems(v2);
  }
}

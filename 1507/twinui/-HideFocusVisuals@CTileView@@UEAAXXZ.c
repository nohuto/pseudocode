/*
 * XREFs of ?HideFocusVisuals@CTileView@@UEAAXXZ @ 0x18011AA50
 * Callers:
 *     ?OnHostHiding@CStartMenuHost@@UEAAXXZ @ 0x180121970 (-OnHostHiding@CStartMenuHost@@UEAAXXZ.c)
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z @ 0x18011C244 (-_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z.c)
 */

void __fastcall CTileView::HideFocusVisuals(HWND *this)
{
  SendMessageW(this[125], 0x127u, 0x10001uLL, 0LL);
  CTileView::_ShowTileFocusVisuals((CTileView *)(this - 1), 0);
  *((_BYTE *)this + 1103) = 0;
  CViewSwitchButtonManager::_AdjustButtonVisibility((CViewSwitchButtonManager *)(this + 127), 0);
}

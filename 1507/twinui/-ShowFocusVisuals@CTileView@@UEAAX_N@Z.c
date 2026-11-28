/*
 * XREFs of ?ShowFocusVisuals@CTileView@@UEAAX_N@Z @ 0x1802D21E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z @ 0x18011C244 (-_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z.c)
 */

void __fastcall CTileView::ShowFocusVisuals(HWND *this, char a2)
{
  SendMessageW(this[125], 0x127u, 0x10002uLL, 0LL);
  if ( a2 )
    CTileView::_ShowTileFocusVisuals((CTileView *)(this - 1), 1);
  *((_BYTE *)this + 1103) = 1;
  *((_BYTE *)this + 1100) = 1;
  CViewSwitchButtonManager::_AdjustButtonVisibility((CViewSwitchButtonManager *)(this + 127), 0);
}

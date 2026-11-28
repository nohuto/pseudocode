/*
 * XREFs of ?SetFocusOnCommandBar@CTileView@@UEAA_NXZ @ 0x1802D1D10
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z @ 0x18011C244 (-_ShowTileFocusVisuals@CTileView@@AEAAX_N@Z.c)
 *     ?SetKeyFocus@CCommandBar@@UEAAXXZ @ 0x1802E26B0 (-SetKeyFocus@CCommandBar@@UEAAXXZ.c)
 */

char __fastcall CTileView::SetFocusOnCommandBar(CTileView *this)
{
  char result; // al
  CCommandBar *v3; // rcx

  result = 0;
  v3 = (CCommandBar *)*((_QWORD *)this + 45);
  if ( *((_BYTE *)v3 + 212) )
  {
    CCommandBar::SetKeyFocus(v3);
    CTileView::_ShowTileFocusVisuals((CTileView *)((char *)this - 8), 0);
    return 1;
  }
  return result;
}

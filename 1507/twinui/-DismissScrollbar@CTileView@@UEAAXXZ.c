/*
 * XREFs of ?DismissScrollbar@CTileView@@UEAAXXZ @ 0x18011B180
 * Callers:
 *     ?OnHostVisibleChanging@CTileView@@UEAAJ_N@Z @ 0x180119D20 (-OnHostVisibleChanging@CTileView@@UEAAJ_N@Z.c)
 * Callees:
 *     ?_GetCurrentScrollBar@CTileView@@AEBAPEAVScrollBar@DirectUI@@XZ @ 0x18011D08C (-_GetCurrentScrollBar@CTileView@@AEBAPEAVScrollBar@DirectUI@@XZ.c)
 *     ??$IsSubclassOf@VTouchScrollBar@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x180136B80 (--$IsSubclassOf@VTouchScrollBar@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall CTileView::DismissScrollbar(CTileView *this)
{
  struct DirectUI::ScrollBar *CurrentScrollBar; // rax
  __int64 v2; // r8
  struct DirectUI::ScrollBar *v3; // rbx
  struct DirectUI::ScrollBar *v4; // rdi

  CurrentScrollBar = CTileView::_GetCurrentScrollBar((CTileView *)((char *)this - 8));
  v3 = 0LL;
  v4 = CurrentScrollBar;
  if ( CurrentScrollBar && (unsigned int)IsSubclassOf<DirectUI::TouchScrollBar>(CurrentScrollBar) )
    v3 = v4;
  LOBYTE(v2) = 1;
  DirectUI::TouchScrollBar::SetActiveState(v3, 1LL, v2);
}

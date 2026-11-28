/*
 * XREFs of ?_InitButtons@DUIFlipView@@AEAAJXZ @ 0x1804E9C50
 * Callers:
 *     ?Initialize@DUIFlipView@@QEAAJPEAVElement@DirectUI@@PEAK@Z @ 0x1804E9404 (-Initialize@DUIFlipView@@QEAAJPEAVElement@DirectUI@@PEAK@Z.c)
 * Callees:
 *     ?_InitializeButton@DUIFlipView@@AEAAJPEBG_NPEAPEAVTouchButton@DirectUI@@@Z @ 0x1804E9EF8 (-_InitializeButton@DUIFlipView@@AEAAJPEBG_NPEAPEAVTouchButton@DirectUI@@@Z.c)
 */

__int64 __fastcall DUIFlipView::_InitButtons(struct DirectUI::TouchButton **this)
{
  int v2; // edi

  v2 = DUIFlipView::_InitializeButton((DUIFlipView *)this, L"idLeftButton", 1, this + 34);
  if ( v2 >= 0 )
  {
    v2 = DUIFlipView::_InitializeButton((DUIFlipView *)this, L"idRightButton", 0, this + 35);
    if ( v2 >= 0 )
    {
      *((_WORD *)this + 109) = StrToID(L"idLeftButton");
      *((_WORD *)this + 108) = StrToID(L"idRightButton");
    }
  }
  return (unsigned int)v2;
}

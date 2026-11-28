/*
 * XREFs of ?GetCurrentItem@DUIFlipView@@QEAAJPEAI@Z @ 0x1804E939C
 * Callers:
 *     ?_ExtractData@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E7CDC (-_ExtractData@CSecondaryTilePopup@@AEAAJXZ.c)
 *     ?OnEvent@DUIFlipView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804E94E0 (-OnEvent@DUIFlipView@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DUIFlipView::GetCurrentItem(DUIFlipView *this, unsigned int *a2)
{
  unsigned int v2; // edi
  int v3; // ebx

  *a2 = -1;
  v2 = 0;
  if ( *((_BYTE *)this + 208) )
  {
    v3 = *((_DWORD *)this + 48);
    *a2 = (DirectUI::BaseScrollViewer::GetXOffset(*((DirectUI::BaseScrollViewer **)this + 32)) + v3 / 2) / v3;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v2;
}

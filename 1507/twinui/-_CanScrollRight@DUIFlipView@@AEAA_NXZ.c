/*
 * XREFs of ?_CanScrollRight@DUIFlipView@@AEAA_NXZ @ 0x1804E9A50
 * Callers:
 *     ?OnEvent@DUIFlipView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804E94E0 (-OnEvent@DUIFlipView@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnButtonClickEvent@DUIFlipView@@AEAA_NG@Z @ 0x1804E9FF8 (-_OnButtonClickEvent@DUIFlipView@@AEAA_NG@Z.c)
 *     ?_OnKeyboardInput@DUIFlipView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z @ 0x1804EA0CC (-_OnKeyboardInput@DUIFlipView@@AEAAXPEAUKeyboardEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall DUIFlipView::_CanScrollRight(DUIFlipView *this)
{
  char v2; // al

  DirectUI::Element::IsRTL(this);
  if ( v2 )
    return *((_DWORD *)this + 50) != 0;
  else
    return *((unsigned int *)this + 50) < (unsigned __int64)(*((_QWORD *)this + 29) - 1LL);
}

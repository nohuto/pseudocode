/*
 * XREFs of ?_UpdateButtonVisibilityHelper@DUIFlipView@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804EA7F8
 * Callers:
 *     ?OnEvent@DUIFlipView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804E94E0 (-OnEvent@DUIFlipView@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall DUIFlipView::_UpdateButtonVisibilityHelper(DUIFlipView *this, struct DirectUI::Element *a2, bool a3)
{
  if ( !a3 && (*(unsigned __int8 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 272LL))(a2) )
    (*(void (__fastcall **)(DUIFlipView *))(*(_QWORD *)this + 168LL))(this);
  DirectUI::Element::SetVisible(a2, a3);
  DirectUI::Element::SetEnabled(a2, a3);
}

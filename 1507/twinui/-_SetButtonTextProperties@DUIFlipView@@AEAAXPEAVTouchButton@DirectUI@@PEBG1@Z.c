/*
 * XREFs of ?_SetButtonTextProperties@DUIFlipView@@AEAAXPEAVTouchButton@DirectUI@@PEBG1@Z @ 0x1804EA730
 * Callers:
 *     ?OnHosted@DUIFlipView@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1804E9660 (-OnHosted@DUIFlipView@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall DUIFlipView::_SetButtonTextProperties(
        DUIFlipView *this,
        struct DirectUI::TouchButton *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  DirectUI::Element::SetAccName(a2, a3);
  DirectUI::Element::SetAccDesc(a2, a4);
}

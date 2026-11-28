/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCViewSwitchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VCViewSwitchButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1801EDB20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall DirectUI::ClassInfo<CViewSwitchButton,DirectUI::TouchButton,DirectUI::StandardCreator<CViewSwitchButton>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return DirectUI::TouchButton::Create(a2, a3, a4);
}

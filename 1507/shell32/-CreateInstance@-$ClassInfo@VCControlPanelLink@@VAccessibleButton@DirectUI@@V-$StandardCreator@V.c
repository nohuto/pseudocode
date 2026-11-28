/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCControlPanelLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCControlPanelLink@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180127320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CControlPanelLink,DirectUI::AccessibleButton,DirectUI::StandardCreator<CControlPanelLink>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CControlPanelLink::Create(a2, a3, a4);
}

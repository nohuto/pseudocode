/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCCommandButton@@VTouchButton@DirectUI@@V?$StandardCreator@VCCommandButton@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18010FAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<CCommandButton,DirectUI::TouchButton,DirectUI::StandardCreator<CCommandButton>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  return DirectUI::CreateAndInit<CCommandButton,int>(a1, a2, a3, a4);
}

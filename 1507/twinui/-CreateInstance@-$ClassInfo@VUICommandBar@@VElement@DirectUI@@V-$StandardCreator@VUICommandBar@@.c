/*
 * XREFs of ?CreateInstance@?$ClassInfo@VUICommandBar@@VElement@DirectUI@@V?$StandardCreator@VUICommandBar@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18043C250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<UICommandBar,DirectUI::Element,DirectUI::StandardCreator<UICommandBar>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<UICommandBar,int>(a1, a2, a3, a4);
}

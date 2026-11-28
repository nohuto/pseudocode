/*
 * XREFs of ?CreateInstance@?$ClassInfo@VUIBasketBar@@VElement@DirectUI@@V?$StandardCreator@VUIBasketBar@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18043CB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<UIBasketBar,DirectUI::Element,DirectUI::StandardCreator<UIBasketBar>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<UIBasketBar,int>(a1, a2, a3, a4);
}

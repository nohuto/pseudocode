/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCLightedRectElement@@VElement@DirectUI@@V?$StandardCreator@VCLightedRectElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18051F1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<CLightedRectElement,DirectUI::Element,DirectUI::StandardCreator<CLightedRectElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<CLightedRectElement,int>(a1, a2, a3, a4);
}

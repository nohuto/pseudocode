/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCDisplayElement@@VButton@DirectUI@@V?$StandardCreator@VCDisplayElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Create@CDisplayElement@@SAJPEAVElement@DirectUI@@PEAKPEAPEAV23@@Z
 */

__int64 __fastcall DirectUI::ClassInfo<CDisplayElement,DirectUI::Button,DirectUI::StandardCreator<CDisplayElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CDisplayElement::Create(a2, a3, a4);
}

/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCDUIViewHost@@VElement@DirectUI@@V?$StandardCreator@VCDUIViewHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180096320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CDUIViewHost,DirectUI::Element,DirectUI::StandardCreator<CDUIViewHost>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CDUIViewHost::Create(a2, a3, a4);
}

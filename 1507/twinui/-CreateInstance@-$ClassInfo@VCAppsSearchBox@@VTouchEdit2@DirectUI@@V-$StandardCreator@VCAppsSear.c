/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCAppsSearchBox@@VTouchEdit2@DirectUI@@V?$StandardCreator@VCAppsSearchBox@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18029CCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::ClassInfo<CAppsSearchBox,DirectUI::TouchEdit2,DirectUI::StandardCreator<CAppsSearchBox>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        struct DirectUI::Element **a4)
{
  return CAppsSearchBox::Create(a2, a3, a4);
}

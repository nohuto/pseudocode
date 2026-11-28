/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCStartPage@@VElement@DirectUI@@V?$StandardCreator@VCStartPage@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18029C9E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<CStartPage,DirectUI::Element,DirectUI::StandardCreator<CStartPage>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<CStartPage,int>(a1, a2, a3, a4);
}

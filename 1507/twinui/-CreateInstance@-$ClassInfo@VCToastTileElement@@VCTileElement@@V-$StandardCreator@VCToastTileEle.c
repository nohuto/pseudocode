/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCToastTileElement@@VCTileElement@@V?$StandardCreator@VCToastTileElement@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180358280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<CToastTileElement,CTileElement,DirectUI::StandardCreator<CToastTileElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CTileElement **a4)
{
  return DirectUI::CreateAndInit<CToastTileElement,int>(a1, a2, a3, a4);
}

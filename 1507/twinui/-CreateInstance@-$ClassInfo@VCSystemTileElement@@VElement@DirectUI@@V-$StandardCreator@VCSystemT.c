/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSystemTileElement@@VElement@DirectUI@@V?$StandardCreator@VCSystemTileElement@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1803069C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<CSystemTileElement,DirectUI::Element,DirectUI::StandardCreator<CSystemTileElement>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        CSystemTileElement **a4)
{
  return DirectUI::CreateAndInit<CSystemTileElement,int>(a1, a2, a3, a4);
}

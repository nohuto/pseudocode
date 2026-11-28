/*
 * XREFs of ?CreateInstance@?$ClassInfo@VUIFileUpdateBar@@VElement@DirectUI@@V?$StandardCreator@VUIFileUpdateBar@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18043E350
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<UIFileUpdateBar,DirectUI::Element,DirectUI::StandardCreator<UIFileUpdateBar>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<UIFileUpdateBar,int>(a1, a2, a3, a4);
}

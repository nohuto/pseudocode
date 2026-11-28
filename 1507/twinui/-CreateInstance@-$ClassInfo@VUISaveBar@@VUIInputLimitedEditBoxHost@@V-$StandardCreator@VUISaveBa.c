/*
 * XREFs of ?CreateInstance@?$ClassInfo@VUISaveBar@@VUIInputLimitedEditBoxHost@@V?$StandardCreator@VUISaveBar@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18043CEE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<UISaveBar,UIInputLimitedEditBoxHost,DirectUI::StandardCreator<UISaveBar>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<UISaveBar,int>(a1, a2, a3, a4);
}

/*
 * XREFs of ?CreateInstance@?$ClassInfo@VUIInputLimitedEditBoxHost@@VElement@DirectUI@@V?$StandardCreator@VUIInputLimitedEditBoxHost@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18043B940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<UIInputLimitedEditBoxHost,DirectUI::Element,DirectUI::StandardCreator<UIInputLimitedEditBoxHost>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<UIInputLimitedEditBoxHost,int>(a1, a2, a3, a4);
}

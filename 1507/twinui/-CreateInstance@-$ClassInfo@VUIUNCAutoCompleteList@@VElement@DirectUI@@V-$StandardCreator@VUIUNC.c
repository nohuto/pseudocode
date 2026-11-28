/*
 * XREFs of ?CreateInstance@?$ClassInfo@VUIUNCAutoCompleteList@@VElement@DirectUI@@V?$StandardCreator@VUIUNCAutoCompleteList@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18043D780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<UIUNCAutoCompleteList,DirectUI::Element,DirectUI::StandardCreator<UIUNCAutoCompleteList>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<UIUNCAutoCompleteList,int>(a1, a2, a3, a4);
}

/*
 * XREFs of ?CreateInstance@?$ClassInfo@VCSubGroupLabelElementText@@VTouchButton@DirectUI@@V?$StandardCreator@VCSubGroupLabelElementText@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x1802ED010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<CSubGroupLabelElementText,DirectUI::TouchButton,DirectUI::StandardCreator<CSubGroupLabelElementText>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::TouchButton **a4)
{
  return DirectUI::CreateAndInit<CSubGroupLabelElementText,int>(a1, a2, a3, a4);
}

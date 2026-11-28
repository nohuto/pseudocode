/*
 * XREFs of ?CreateInstance@?$ClassInfo@VUILocationBar@@VElement@DirectUI@@V?$StandardCreator@VUILocationBar@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18043C560
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<UILocationBar,DirectUI::Element,DirectUI::StandardCreator<UILocationBar>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<UILocationBar,int>(a1, a2, a3, a4);
}

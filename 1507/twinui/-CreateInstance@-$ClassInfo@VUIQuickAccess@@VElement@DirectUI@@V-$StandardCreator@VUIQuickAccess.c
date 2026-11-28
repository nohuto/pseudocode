/*
 * XREFs of ?CreateInstance@?$ClassInfo@VUIQuickAccess@@VElement@DirectUI@@V?$StandardCreator@VUIQuickAccess@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18043E010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<UIQuickAccess,DirectUI::Element,DirectUI::StandardCreator<UIQuickAccess>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<UIQuickAccess,int>(a1, a2, a3, a4);
}

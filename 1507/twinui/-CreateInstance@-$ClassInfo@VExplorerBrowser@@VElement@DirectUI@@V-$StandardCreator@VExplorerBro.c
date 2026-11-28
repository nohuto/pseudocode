/*
 * XREFs of ?CreateInstance@?$ClassInfo@VExplorerBrowser@@VElement@DirectUI@@V?$StandardCreator@VExplorerBrowser@@@3@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x18043AC20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DirectUI::ClassInfo<ExplorerBrowser,DirectUI::Element,DirectUI::StandardCreator<ExplorerBrowser>>::CreateInstance(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        DirectUI::Element **a4)
{
  return DirectUI::CreateAndInit<ExplorerBrowser,int>(a1, a2, a3, a4);
}

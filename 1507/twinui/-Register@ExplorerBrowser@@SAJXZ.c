/*
 * XREFs of ?Register@ExplorerBrowser@@SAJXZ @ 0x18043B070
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VExplorerBrowser@@VElement@DirectUI@@V?$StandardCreator@VExplorerBrowser@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043AF30 (-Register@-$ClassInfo@VExplorerBrowser@@VElement@DirectUI@@V-$StandardCreator@VExplorerBrowser@@.c)
 */

__int64 __fastcall ExplorerBrowser::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<ExplorerBrowser,DirectUI::Element,DirectUI::StandardCreator<ExplorerBrowser>>::Register(
           a1,
           a2,
           a3);
}

/*
 * XREFs of ?Register@TabbableItemList@@SAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V?$StandardCreator@VTabbableItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 */

__int64 __fastcall TabbableItemList::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI *a3)
{
  return DirectUI::ClassInfo<TabbableItemList,DirectUI::ItemList,DirectUI::StandardCreator<TabbableItemList>>::Register(
           a1,
           a2,
           a3);
}

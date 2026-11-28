/*
 * XREFs of ?Register@TabbableItemList@@SAJXZ @ 0x180488ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V?$StandardCreator@VTabbableItemList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180488C94 (-Register@-$ClassInfo@VTabbableItemList@@VItemList@DirectUI@@V-$StandardCreator@VTabbableItemLis.c)
 */

__int64 __fastcall TabbableItemList::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<TabbableItemList,DirectUI::ItemList,DirectUI::StandardCreator<TabbableItemList>>::Register(
           a1,
           a2,
           a3);
}

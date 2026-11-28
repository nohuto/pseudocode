/*
 * XREFs of ?Register@UIUNCAutoCompleteList@@SAJXZ @ 0x18043DC70
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VUIUNCAutoCompleteList@@VElement@DirectUI@@V?$StandardCreator@VUIUNCAutoCompleteList@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18043DB30 (-Register@-$ClassInfo@VUIUNCAutoCompleteList@@VElement@DirectUI@@V-$StandardCreator@VUIUNCAutoCo.c)
 */

__int64 __fastcall UIUNCAutoCompleteList::Register(
        __int64 a1,
        struct DirectUI::IClassInfo *a2,
        DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<UIUNCAutoCompleteList,DirectUI::Element,DirectUI::StandardCreator<UIUNCAutoCompleteList>>::Register(
           a1,
           a2,
           a3);
}

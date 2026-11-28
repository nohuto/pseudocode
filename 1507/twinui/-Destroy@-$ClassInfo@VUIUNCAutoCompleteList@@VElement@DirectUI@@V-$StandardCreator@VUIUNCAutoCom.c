/*
 * XREFs of ?Destroy@?$ClassInfo@VUIUNCAutoCompleteList@@VElement@DirectUI@@V?$StandardCreator@VUIUNCAutoCompleteList@@@3@@DirectUI@@UEAAXXZ @ 0x18043D790
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x180364020 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<UIUNCAutoCompleteList,DirectUI::Element,DirectUI::StandardCreator<UIUNCAutoCompleteList>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  UIUNCAutoCompleteList::Class = 0LL;
}

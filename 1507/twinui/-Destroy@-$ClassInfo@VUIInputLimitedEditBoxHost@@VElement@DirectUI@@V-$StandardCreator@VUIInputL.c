/*
 * XREFs of ?Destroy@?$ClassInfo@VUIInputLimitedEditBoxHost@@VElement@DirectUI@@V?$StandardCreator@VUIInputLimitedEditBoxHost@@@3@@DirectUI@@UEAAXXZ @ 0x18043B950
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x180364020 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<UIInputLimitedEditBoxHost,DirectUI::Element,DirectUI::StandardCreator<UIInputLimitedEditBoxHost>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  UIInputLimitedEditBoxHost::Class = 0LL;
}

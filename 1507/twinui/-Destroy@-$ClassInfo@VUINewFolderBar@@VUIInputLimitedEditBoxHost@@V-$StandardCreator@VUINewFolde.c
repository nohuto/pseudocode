/*
 * XREFs of ?Destroy@?$ClassInfo@VUINewFolderBar@@VUIInputLimitedEditBoxHost@@V?$StandardCreator@VUINewFolderBar@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18043C890
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x180364020 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<UINewFolderBar,UIInputLimitedEditBoxHost,DirectUI::StandardCreator<UINewFolderBar>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  UINewFolderBar::Class = 0LL;
}

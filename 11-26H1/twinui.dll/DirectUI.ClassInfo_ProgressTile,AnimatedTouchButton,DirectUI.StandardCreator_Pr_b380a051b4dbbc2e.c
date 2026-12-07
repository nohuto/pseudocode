/*
 * XREFs of ?Destroy@?$ClassInfo@VProgressTile@@VAnimatedTouchButton@@V?$StandardCreator@VProgressTile@@@DirectUI@@@DirectUI@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z
 */

void __fastcall DirectUI::ClassInfo<ProgressTile,AnimatedTouchButton,DirectUI::StandardCreator<ProgressTile>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  ProgressTile::s_pClassInfo = 0LL;
}

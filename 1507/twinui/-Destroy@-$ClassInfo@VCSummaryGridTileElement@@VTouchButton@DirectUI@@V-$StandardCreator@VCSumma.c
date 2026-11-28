/*
 * XREFs of ?Destroy@?$ClassInfo@VCSummaryGridTileElement@@VTouchButton@DirectUI@@V?$StandardCreator@VCSummaryGridTileElement@@@3@@DirectUI@@UEAAXXZ @ 0x1802DD400
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x180364020 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CSummaryGridTileElement,DirectUI::TouchButton,DirectUI::StandardCreator<CSummaryGridTileElement>>::Destroy(
        DirectUI *a1)
{
  __int64 result; // rax

  result = DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  CSummaryGridTileElement::s_pClassInfo = 0LL;
  return result;
}

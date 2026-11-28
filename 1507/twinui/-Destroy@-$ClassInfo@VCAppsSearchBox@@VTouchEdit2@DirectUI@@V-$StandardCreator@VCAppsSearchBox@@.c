/*
 * XREFs of ?Destroy@?$ClassInfo@VCAppsSearchBox@@VTouchEdit2@DirectUI@@V?$StandardCreator@VCAppsSearchBox@@@3@@DirectUI@@UEAAXXZ @ 0x18029CCC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x180364020 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CAppsSearchBox,DirectUI::TouchEdit2,DirectUI::StandardCreator<CAppsSearchBox>>::Destroy(
        DirectUI *a1)
{
  __int64 result; // rax

  result = DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  CAppsSearchBox::s_pClassInfo = 0LL;
  return result;
}

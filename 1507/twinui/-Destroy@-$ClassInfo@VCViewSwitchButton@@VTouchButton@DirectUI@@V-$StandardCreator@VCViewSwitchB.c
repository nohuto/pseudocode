/*
 * XREFs of ?Destroy@?$ClassInfo@VCViewSwitchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VCViewSwitchButton@@@3@@DirectUI@@UEAAXXZ @ 0x1802EF8C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x180364020 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CViewSwitchButton,DirectUI::TouchButton,DirectUI::StandardCreator<CViewSwitchButton>>::Destroy(
        DirectUI *a1)
{
  __int64 result; // rax

  result = DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  CViewSwitchButton::s_pClassInfo = 0LL;
  return result;
}

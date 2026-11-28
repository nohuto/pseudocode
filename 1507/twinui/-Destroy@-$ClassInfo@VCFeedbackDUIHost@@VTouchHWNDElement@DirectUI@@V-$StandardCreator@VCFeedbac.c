/*
 * XREFs of ?Destroy@?$ClassInfo@VCFeedbackDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCFeedbackDUIHost@@@3@@DirectUI@@UEAAXXZ @ 0x18026C6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x180364020 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CFeedbackDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CFeedbackDUIHost>>::Destroy(
        DirectUI *a1)
{
  __int64 result; // rax

  result = DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  CFeedbackDUIHost::Class = 0LL;
  return result;
}

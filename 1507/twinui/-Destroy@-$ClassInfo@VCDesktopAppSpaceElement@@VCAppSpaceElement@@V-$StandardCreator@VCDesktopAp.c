/*
 * XREFs of ?Destroy@?$ClassInfo@VCDesktopAppSpaceElement@@VCAppSpaceElement@@V?$StandardCreator@VCDesktopAppSpaceElement@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x18035BA30
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x180364020 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CDesktopAppSpaceElement,CAppSpaceElement,DirectUI::StandardCreator<CDesktopAppSpaceElement>>::Destroy(
        DirectUI *a1)
{
  __int64 result; // rax

  result = DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  CDesktopAppSpaceElement::Class = 0LL;
  return result;
}

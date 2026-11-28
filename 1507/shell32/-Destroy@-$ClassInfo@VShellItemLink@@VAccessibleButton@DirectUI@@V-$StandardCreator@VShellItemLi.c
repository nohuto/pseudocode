/*
 * XREFs of ?Destroy@?$ClassInfo@VShellItemLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VShellItemLink@@@3@@DirectUI@@UEAAXXZ @ 0x18044B210
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x18032E8A8 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<ShellItemLink,DirectUI::AccessibleButton,DirectUI::StandardCreator<ShellItemLink>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  ShellItemLink::s_pClassInfo = 0LL;
}

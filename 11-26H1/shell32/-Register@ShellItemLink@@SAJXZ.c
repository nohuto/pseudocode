/*
 * XREFs of ?Register@ShellItemLink@@SAJXZ @ 0x1804B4FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VShellItemLink@@VAccessibleButton@DirectUI@@V?$StandardCreator@VShellItemLink@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1804B4E14 (-Register@-$ClassInfo@VShellItemLink@@VAccessibleButton@DirectUI@@V-$StandardCreator@VShellItemL.c)
 */

__int64 ShellItemLink::Register(void)
{
  return DirectUI::ClassInfo<ShellItemLink,DirectUI::AccessibleButton,DirectUI::StandardCreator<ShellItemLink>>::Register();
}

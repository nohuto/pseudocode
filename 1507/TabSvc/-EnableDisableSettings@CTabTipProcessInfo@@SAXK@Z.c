/*
 * XREFs of ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z @ 0x180002E88
 * Callers:
 *     ?_CheckLicense@CServiceModule@@AEAAHH@Z @ 0x180005910 (-_CheckLicense@CServiceModule@@AEAAHH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTabTipProcessInfo::EnableDisableSettings(int a1)
{
  if ( a1 )
    CTabTipProcessInfo::_AddRemoveUserAgentStringKey(1);
  else
    CTabTipProcessInfo::_AddRemoveUserAgentStringKey(0);
}

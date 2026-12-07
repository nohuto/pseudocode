/*
 * XREFs of CarFindRuleClassConfigurationEntryByRuleClassId
 * Callers:
 *     CarDeregisterRuleClassConfiguration
 *     CarDeregisterRuleOverride
 *     CarRegisterRuleOverride
 *     CarRegisterRuleOverrideAllContexts
 *     CarReportDifPluginRuleViolation
 *     CarSetCustomIdInRuleOverride
 *     CarSetCustomRuleIdRange
 * Callees:
 *     <none>
 */

__int64 *__fastcall CarFindRuleClassConfigurationEntryByRuleClassId(__int64 a1, int a2)
{
  __int64 *v2; // rax

  v2 = (__int64 *)CarConfigurationEntries;
  if ( (__int64 *)CarConfigurationEntries != &CarConfigurationEntries && CarConfigurationEntries )
  {
    while ( v2 != &CarConfigurationEntries )
    {
      if ( *((_DWORD *)v2 - 21) == a2 )
      {
        return v2 - 11;
      }
      v2 = (__int64 *)*v2;
    }
  }
  return 0LL;
}

/*
 * XREFs of CarSetCustomRuleIdRange
 * Callers:
 *     DifRegisterKernelPlugins
 * Callees:
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 */

__int64 __fastcall CarSetCustomRuleIdRange(__int64 a1)
{
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rcx
  int v2; // r9d
  int v3; // r10d
  __int64 result; // rax

  RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(a1, a1);
  if ( !RuleClassConfigurationEntryByRuleClassId )
  {
    return 3221225524LL;
  }
  result = 0LL;
  *((_DWORD *)RuleClassConfigurationEntryByRuleClassId + 16) = v3;
  *((_DWORD *)RuleClassConfigurationEntryByRuleClassId + 17) = v2;
  return result;
}

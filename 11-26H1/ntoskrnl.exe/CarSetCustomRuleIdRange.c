/*
 * XREFs of CarSetCustomRuleIdRange
 * Callers:
 *     DifRegisterKernelPlugins
 * Callees:
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 */

__int64 __fastcall CarSetCustomRuleIdRange(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rcx
  int v4; // r9d
  int v5; // r10d
  __int64 result; // rax

  RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(
                                               a1,
                                               a1,
                                               a3,
                                               (unsigned int)a3);
  if ( !RuleClassConfigurationEntryByRuleClassId )
  {
    return 3221225524LL;
  }
  result = 0LL;
  *((_DWORD *)RuleClassConfigurationEntryByRuleClassId + 16) = v5;
  *((_DWORD *)RuleClassConfigurationEntryByRuleClassId + 17) = v4;
  return result;
}

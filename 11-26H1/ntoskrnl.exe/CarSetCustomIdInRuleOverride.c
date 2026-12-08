/*
 * XREFs of CarSetCustomIdInRuleOverride
 * Callers:
 *     <none>
 * Callees:
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 *     CarFindRuleOverrideEntryByLocalRuleId
 */

__int64 __fastcall CarSetCustomIdInRuleOverride(__int64 a1)
{
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rax
  int v2; // r10d
  __int64 result; // rax
  _QWORD *RuleOverrideEntryByLocalRuleId; // rcx
  int v5; // r9d

  RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(a1, a1);
  if ( !RuleClassConfigurationEntryByRuleClassId )
  {
    return 3221225524LL;
  }
  RuleOverrideEntryByLocalRuleId = CarFindRuleOverrideEntryByLocalRuleId(
                                     (_QWORD **)RuleClassConfigurationEntryByRuleClassId + 9,
                                     v2);
  if ( !RuleOverrideEntryByLocalRuleId )
  {
    return 3221225524LL;
  }
  result = 0LL;
  *((_DWORD *)RuleOverrideEntryByLocalRuleId + 15) = v5;
  return result;
}

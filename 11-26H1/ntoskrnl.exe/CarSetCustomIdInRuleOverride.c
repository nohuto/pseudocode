/*
 * XREFs of CarSetCustomIdInRuleOverride
 * Callers:
 *     <none>
 * Callees:
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 *     CarFindRuleOverrideEntryByLocalRuleId
 */

__int64 __fastcall CarSetCustomIdInRuleOverride(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rax
  int v4; // r10d
  __int64 result; // rax
  _QWORD *RuleOverrideEntryByLocalRuleId; // rcx
  int v7; // r9d

  RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(
                                               a1,
                                               a1,
                                               a3,
                                               (unsigned int)a3);
  if ( !RuleClassConfigurationEntryByRuleClassId )
  {
    return 3221225524LL;
  }
  RuleOverrideEntryByLocalRuleId = CarFindRuleOverrideEntryByLocalRuleId(
                                     (_QWORD **)RuleClassConfigurationEntryByRuleClassId + 9,
                                     v4);
  if ( !RuleOverrideEntryByLocalRuleId )
  {
    return 3221225524LL;
  }
  result = 0LL;
  *((_DWORD *)RuleOverrideEntryByLocalRuleId + 15) = v7;
  return result;
}

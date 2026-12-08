/*
 * XREFs of CarDeregisterRuleOverride
 * Callers:
 *     CarRegisterRuleOverrideAllContexts
 * Callees:
 *     CarDeleteTelemetryData
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 *     CarFindRuleOverrideEntryByLocalRuleId
 */

void __fastcall CarDeregisterRuleOverride(__int64 a1)
{
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rax
  int v2; // r9d
  _QWORD *RuleOverrideEntryByLocalRuleId; // rax
  _QWORD *v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0LL;
  RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(a1, a1);
  if ( RuleClassConfigurationEntryByRuleClassId )
  {
    RuleOverrideEntryByLocalRuleId = CarFindRuleOverrideEntryByLocalRuleId(
                                       (_QWORD **)RuleClassConfigurationEntryByRuleClassId + 9,
                                       v2);
    v7 = RuleOverrideEntryByLocalRuleId;
    if ( RuleOverrideEntryByLocalRuleId )
    {
      v4 = RuleOverrideEntryByLocalRuleId + 8;
      v5 = RuleOverrideEntryByLocalRuleId[8];
      if ( *(_QWORD **)(v5 + 8) != RuleOverrideEntryByLocalRuleId + 8
        || (v6 = (_QWORD *)RuleOverrideEntryByLocalRuleId[9], (_QWORD *)*v6 != v4) )
      {
        __fastfail(3u);
      }
      *v6 = v5;
      *(_QWORD *)(v5 + 8) = v6;
    }
  }
  CarDeleteTelemetryData(&v7);
}

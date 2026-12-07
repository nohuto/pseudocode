/*
 * XREFs of CarDeregisterRuleOverride
 * Callers:
 *     CarRegisterRuleOverrideAllContexts
 * Callees:
 *     CarDeleteTelemetryData
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 *     CarFindRuleOverrideEntryByLocalRuleId
 */

void __fastcall CarDeregisterRuleOverride(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rax
  int v4; // r9d
  _QWORD *RuleOverrideEntryByLocalRuleId; // rax
  _QWORD *v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  void *v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = 0LL;
  RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(a1, a1, a3, a2);
  if ( RuleClassConfigurationEntryByRuleClassId )
  {
    RuleOverrideEntryByLocalRuleId = CarFindRuleOverrideEntryByLocalRuleId(
                                       (_QWORD **)RuleClassConfigurationEntryByRuleClassId + 9,
                                       v4);
    v9 = RuleOverrideEntryByLocalRuleId;
    if ( RuleOverrideEntryByLocalRuleId )
    {
      v6 = RuleOverrideEntryByLocalRuleId + 8;
      v7 = RuleOverrideEntryByLocalRuleId[8];
      if ( *(_QWORD **)(v7 + 8) != RuleOverrideEntryByLocalRuleId + 8
        || (v8 = (_QWORD *)RuleOverrideEntryByLocalRuleId[9], (_QWORD *)*v8 != v6) )
      {
        __fastfail(3u);
      }
      *v8 = v7;
      *(_QWORD *)(v7 + 8) = v8;
    }
  }
  CarDeleteTelemetryData(&v9);
}

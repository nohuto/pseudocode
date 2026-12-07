/*
 * XREFs of CarRegisterRuleOverride
 * Callers:
 *     <none>
 * Callees:
 *     CarCreateRuleOverrideEntry
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 *     CarFindRuleOverrideEntryByGlobalRuleId
 */

__int64 __fastcall CarRegisterRuleOverride(__int64 a1, int a2, int a3, int a4, int a5)
{
  __int64 v5; // rsi
  int v8; // ebx
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rax
  __int64 *v10; // rdi
  int v11; // r8d
  __int64 *v12; // rbp
  int v13; // ebx
  _QWORD *v14; // rdx
  __int64 **v15; // rcx
  _QWORD *RuleOverrideEntryByGlobalRuleId; // [rsp+20h] [rbp-48h] BYREF

  v5 = a3;
  v8 = a1;
  if ( (unsigned int)(a3 - 1) > 5 )
  {
    return (unsigned int)-1073741811;
  }
  RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(a1, a1);
  v10 = RuleClassConfigurationEntryByRuleClassId;
  if ( RuleClassConfigurationEntryByRuleClassId )
  {
    v12 = RuleClassConfigurationEntryByRuleClassId + 9;
    v13 = a2 | ((v8 << 16) + 0x10000);
    RuleOverrideEntryByGlobalRuleId = CarFindRuleOverrideEntryByGlobalRuleId(
                                        (_QWORD **)RuleClassConfigurationEntryByRuleClassId + 9,
                                        v13,
                                        0LL);
    v14 = RuleOverrideEntryByGlobalRuleId;
    if ( !RuleOverrideEntryByGlobalRuleId )
    {
      v11 = CarCreateRuleOverrideEntry(&RuleOverrideEntryByGlobalRuleId, 0LL);
      if ( v11 < 0 )
      {
        return (unsigned int)v11;
      }
      v14 = RuleOverrideEntryByGlobalRuleId;
      *(_DWORD *)RuleOverrideEntryByGlobalRuleId = a2;
      *((_DWORD *)v14 + 15) = v13;
      v15 = (__int64 **)v10[10];
      if ( *v15 != v12 )
      {
        __fastfail(3u);
      }
      v14[8] = v12;
      v14[9] = v15;
      *v15 = v14 + 8;
      v10[10] = (__int64)(v14 + 8);
    }
    LODWORD(v14[v5 + 1]) = a5;
    HIDWORD(v14[v5]) = a4;
    return (unsigned int)v11;
  }
  return (unsigned int)-1073741772;
}

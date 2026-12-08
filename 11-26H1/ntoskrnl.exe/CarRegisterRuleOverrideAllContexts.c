/*
 * XREFs of CarRegisterRuleOverrideAllContexts
 * Callers:
 *     CarRegisterRuleOverridesAllContexts
 * Callees:
 *     CarCreateRuleOverrideEntry
 *     CarDeregisterRuleOverride
 *     CarFindRuleClassConfigurationEntryByRuleClassId
 */

__int64 __fastcall CarRegisterRuleOverrideAllContexts(__int64 a1, _OWORD *a2)
{
  int v3; // ebx
  int v4; // ecx
  __int64 v5; // rcx
  __int64 *RuleClassConfigurationEntryByRuleClassId; // rsi
  _OWORD *v7; // rax
  __int64 **v8; // rdx
  __int64 *v9; // rax
  _OWORD *v11; // [rsp+38h] [rbp+10h] BYREF

  v11 = 0LL;
  v3 = a1;
  if ( a2 )
  {
    CarDeregisterRuleOverride(a1, *(unsigned int *)a2);
    RuleClassConfigurationEntryByRuleClassId = CarFindRuleClassConfigurationEntryByRuleClassId(v5, v3);
    if ( RuleClassConfigurationEntryByRuleClassId )
    {
      v4 = CarCreateRuleOverrideEntry(&v11);
      if ( v4 >= 0 )
      {
        v7 = v11;
        *v11 = *a2;
        v7[1] = a2[1];
        v7[2] = a2[2];
        *(_OWORD *)((char *)v7 + 44) = *(_OWORD *)((char *)a2 + 44);
        *((_DWORD *)v7 + 15) = *(_DWORD *)a2 | ((v3 << 16) + 0x10000);
        v8 = (__int64 **)RuleClassConfigurationEntryByRuleClassId[10];
        if ( *v8 != RuleClassConfigurationEntryByRuleClassId + 9 )
        {
          __fastfail(3u);
        }
        v9 = (__int64 *)(v7 + 4);
        v9[1] = (__int64)v8;
        *v9 = (__int64)(RuleClassConfigurationEntryByRuleClassId + 9);
        *v8 = v9;
        RuleClassConfigurationEntryByRuleClassId[10] = (__int64)v9;
      }
    }
    else
    {
      return (unsigned int)-1073741772;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v4;
}

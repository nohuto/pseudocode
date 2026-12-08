/*
 * XREFs of CarQueryReportActionForTriage
 * Callers:
 *     CarQueryReportAction
 *     CarReportDifPluginRuleViolation
 *     CarReportRuleViolationFromNt
 * Callees:
 *     CarFindRuleOverrideEntryByGlobalRuleId
 *     CarOverrideReportAction
 */

__int64 __fastcall CarQueryReportActionForTriage(int a1, unsigned int a2, _DWORD *a3)
{
  unsigned int v5; // r9d
  __int64 v6; // r10
  __int64 *i; // r8
  __int64 v8; // r8
  _QWORD *RuleOverrideEntryByGlobalRuleId; // rax
  __int64 v10; // r10
  _DWORD *v11; // r11

  if ( a3 )
  {
    if ( CarInitialized )
    {
      v6 = CarTriageContext;
      *(_QWORD *)a3 = qword_14003AD38[v6];
      for ( i = (__int64 *)CarConfigurationEntries; ; i = (__int64 *)*i )
      {
        if ( i == &CarConfigurationEntries )
        {
          return (unsigned int)-1073741275;
        }
        if ( *((_DWORD *)i - 6) < a2 && *((_DWORD *)i - 5) >= a2 && *((_DWORD *)i - 22) == a1 )
        {
          break;
        }
      }
      if ( i == (__int64 *)88 )
      {
        return (unsigned int)-1073741275;
      }
      CarOverrideReportAction(a3, &i[v6 - 10]);
      RuleOverrideEntryByGlobalRuleId = CarFindRuleOverrideEntryByGlobalRuleId((_QWORD **)(v8 - 16), a2);
      if ( RuleOverrideEntryByGlobalRuleId )
      {
        CarOverrideReportAction(v11, (_QWORD *)((char *)RuleOverrideEntryByGlobalRuleId + (v10 | 4)));
      }
      if ( CarTriageContext < 5 && (CarXdvOptions & 1) != 0 )
      {
        *v11 = 4;
      }
    }
    else
    {
      return (unsigned int)-1073741822;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v5;
}

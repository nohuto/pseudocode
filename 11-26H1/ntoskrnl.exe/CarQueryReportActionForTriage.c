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
  __int64 v5; // r9
  __int64 v6; // r10
  __int64 *i; // r8
  __int64 v8; // r8
  _QWORD *RuleOverrideEntryByGlobalRuleId; // rax
  __int64 v10; // r8
  __int64 v11; // r10
  _DWORD *v12; // r11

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
          goto LABEL_17;
        }
        if ( *((_DWORD *)i - 6) < a2 && *((_DWORD *)i - 5) >= a2 && *((_DWORD *)i - 22) == a1 )
        {
          break;
        }
      }
      if ( i == (__int64 *)88 )
      {
LABEL_17:
        LODWORD(v5) = -1073741275;
        return (unsigned int)v5;
      }
      CarOverrideReportAction(a3, &i[v6 - 10], (__int64)i, 0LL);
      RuleOverrideEntryByGlobalRuleId = CarFindRuleOverrideEntryByGlobalRuleId((_QWORD **)(v8 - 16), a2, v8);
      if ( RuleOverrideEntryByGlobalRuleId )
      {
        CarOverrideReportAction(v12, (_QWORD *)((char *)RuleOverrideEntryByGlobalRuleId + (v11 | 4)), v10, v5);
      }
      if ( CarTriageContext < 5 && (CarXdvOptions & 1) != 0 )
      {
        *v12 = 4;
      }
    }
    else
    {
      LODWORD(v5) = -1073741822;
    }
  }
  else
  {
    LODWORD(v5) = -1073741811;
  }
  return (unsigned int)v5;
}

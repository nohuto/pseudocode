/*
 * XREFs of VfEnforceBiosRule
 * Callers:
 *     <none>
 * Callees:
 *     CarReportRuleViolationFromNt
 */

void __fastcall VfEnforceBiosRule(ULONG_PTR BugCheckParameter2, int BugCheckCode, ULONG_PTR BugCheckParameter1)
{
  __int64 v3; // r9
  __int64 v4; // rax
  unsigned __int64 v5; // r8

  v3 = (unsigned int)BugCheckParameter1;
  if ( (VfRuleClasses & 0x40000000) != 0 )
  {
    if ( BugCheckParameter2 && (v4 = *(_QWORD *)(BugCheckParameter2 + 8)) != 0 )
    {
      v5 = *(_QWORD *)(v4 + 24);
    }
    else
    {
      v5 = 0LL;
    }
    CarReportRuleViolationFromNt(BugCheckCode, v3, BugCheckParameter2, 0LL, 0LL, 0x1Eu, v5);
  }
}

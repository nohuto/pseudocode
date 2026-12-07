/*
 * XREFs of VfUtilCrashEvent
 * Callers:
 *     CarReportUnusualShutdown
 * Callees:
 *     <none>
 */

char __fastcall VfUtilCrashEvent(__int64 a1)
{
  char v2; // r8
  __int64 v3; // r9

  if ( !a1 )
  {
    return 0;
  }
  if ( !(_DWORD)VfRuleClassesRecord || !VfBugcheckTmpData )
  {
    return 0;
  }
  *(_DWORD *)a1 = VfBugcheckTmpData;
  v2 = 1;
  v3 = 0LL;
  *(_QWORD *)(a1 + 8) = BugCheckParameter1;
  *(_QWORD *)(a1 + 16) = qword_140FF1F18;
  *(_OWORD *)(a1 + 24) = *(_OWORD *)&xmmword_140FF1F20;
  do
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 40) + 4 * v3) = *((_DWORD *)&VfRuleClassesRecord + v3);
    ++v3;
  }
  while ( v3 != 2 );
  *(_DWORD *)(a1 + 48) = VfOptionFlags;
  *(_DWORD *)(a1 + 52) = VfFlightOptions;
  *(_DWORD *)(a1 + 56) = VfTriageContext;
  return v2;
}

/*
 * XREFs of VfErrorStoreTriageInformation
 * Callers:
 *     VfReportIssueWithOptions
 *     ViCtxCheckAndReleaseIsrState
 *     ViErrorFinishReport
 * Callees:
 *     <none>
 */

__int64 __fastcall VfErrorStoreTriageInformation(__int64 a1, ULONG_PTR a2, ULONG_PTR a3, ULONG_PTR a4, ULONG_PTR a5)
{
  unsigned int v5; // r10d

  v5 = 1;
  if ( _InterlockedExchange(&VfErrorBugcheckDataReady, 1) )
  {
    return 0;
  }
  else
  {
    VfErrorBugcheckData = a1;
    qword_140FF39B0 = a2;
    qword_140FF39B8 = a3;
    qword_140FF39C0 = a4;
    qword_140FF39C8 = a5;
  }
  return v5;
}

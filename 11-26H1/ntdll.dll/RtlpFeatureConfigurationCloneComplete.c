/*
 * XREFs of RtlpFeatureConfigurationCloneComplete
 * Callers:
 *     RtlCloneUserProcess
 *     RtlCompleteProcessCloning
 *     RtlPrepareForProcessCloning
 * Callees:
 *     RtlReleaseSRWLockExclusive
 *     RtlRunOnceComplete
 */

NTSTATUS __fastcall RtlpFeatureConfigurationCloneComplete(int a1)
{
  if ( a1 )
  {
    *(_QWORD *)&xmmword_1801C9C68 = xmmword_1801C9C68 & 1;
    stru_1801C9D60.0 = ($2F38BEDF952D5DA5F266621B11247D04)1LL;
    RtlpFcProcessManager.0 = ($2F38BEDF952D5DA5F266621B11247D04)1LL;
    if ( ((__int64)stru_1801C9D50.Ptr & 3) == 1 )
    {
      stru_1801C9D50.Value = 1LL;
    }
  }
  RtlReleaseSRWLockExclusive(&stru_1801C9D60);
  RtlReleaseSRWLockExclusive(&RtlpFcProcessManager);
  return RtlRunOnceComplete(&stru_1801C9D50, 4u, 0LL);
}

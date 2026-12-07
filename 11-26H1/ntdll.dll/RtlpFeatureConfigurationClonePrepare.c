/*
 * XREFs of RtlpFeatureConfigurationClonePrepare
 * Callers:
 *     RtlCloneUserProcess
 *     RtlPrepareForProcessCloning
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlRunOnceBeginInitialize
 */

void RtlpFeatureConfigurationClonePrepare()
{
  RtlRunOnceBeginInitialize(&stru_1801C9D50, 0, 0LL);
  RtlAcquireSRWLockExclusive(&RtlpFcProcessManager);
  RtlAcquireSRWLockExclusive(&stru_1801C9D60);
}

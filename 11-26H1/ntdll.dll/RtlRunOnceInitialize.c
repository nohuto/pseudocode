/*
 * XREFs of RtlRunOnceInitialize
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void RtlRunOnceInitialize(PRTL_RUN_ONCE RunOnce)
{
  RunOnce->Value = 0LL;
}

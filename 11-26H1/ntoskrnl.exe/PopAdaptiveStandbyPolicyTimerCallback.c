/*
 * XREFs of PopAdaptiveStandbyPolicyTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopQueueWorkItem
 */

char PopAdaptiveStandbyPolicyTimerCallback()
{
  return PopQueueWorkItem((__int64)&unk_140F0CAC0, DelayedWorkQueue);
}

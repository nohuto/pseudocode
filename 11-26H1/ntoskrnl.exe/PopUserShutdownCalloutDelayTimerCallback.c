/*
 * XREFs of PopUserShutdownCalloutDelayTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     PopQueueWorkItem
 */

char PopUserShutdownCalloutDelayTimerCallback()
{
  return PopQueueWorkItem((__int64)&unk_140F12488, DelayedWorkQueue);
}

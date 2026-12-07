/*
 * XREFs of PopSleepstudyScenarioStopTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void PopSleepstudyScenarioStopTimerCallback()
{
  ExQueueWorkItem(&stru_140F10048, DelayedWorkQueue);
}

/*
 * XREFs of PopPowerAggregatorSessionSwitchTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void PopPowerAggregatorSessionSwitchTimerCallback()
{
  ExQueueWorkItem(&stru_140F0E9E0, DelayedWorkQueue);
}

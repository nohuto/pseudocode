/*
 * XREFs of ObpPushStackInfoDpc
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void ObpPushStackInfoDpc()
{
  ExQueueWorkItem(&ObpPushStackInfoWorkItem, DelayedWorkQueue);
}

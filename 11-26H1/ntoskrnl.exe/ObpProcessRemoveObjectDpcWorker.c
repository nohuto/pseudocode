/*
 * XREFs of ObpProcessRemoveObjectDpcWorker
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void ObpProcessRemoveObjectDpcWorker()
{
  ExQueueWorkItem(&ObpRemoveObjectWorkItem, CriticalWorkQueue);
}

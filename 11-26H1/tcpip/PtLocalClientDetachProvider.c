/*
 * XREFs of PtLocalClientDetachProvider @ 0x1401BD2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 PtLocalClientDetachProvider()
{
  ExQueueWorkItem(&WorkItem, NormalWorkQueue);
  return 259LL;
}

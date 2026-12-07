/*
 * XREFs of KiAltReturnDpcRoutine
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 */

void KiAltReturnDpcRoutine()
{
  ExQueueWorkItem(&stru_140F15A78, CriticalWorkQueue);
}

/*
 * XREFs of KeRundownQueue
 * Callers:
 *     <none>
 * Callees:
 *     KeRundownQueueEx
 */

PLIST_ENTRY __stdcall KeRundownQueue(PRKQUEUE Queue)
{
  return (PLIST_ENTRY)KeRundownQueueEx((unsigned __int64)Queue, 1);
}

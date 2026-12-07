/*
 * XREFs of KiForegroundTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     KiInsertQueueDpc
 */

__int64 KiForegroundTimerCallback()
{
  return KiInsertQueueDpc((ULONG_PTR)&stru_140F27E48, 0LL, 0LL, 0LL, 0);
}

/*
 * XREFs of LdrpCreateLoaderEvents
 * Callers:
 *     LdrpCompleteProcessCloning
 *     LdrpInitParallelLoadingSupport
 * Callees:
 *     ZwCreateEvent
 */

int LdrpCreateLoaderEvents()
{
  int result; // eax

  result = ZwCreateEvent(&LdrpLoadCompleteEvent, 0x1F0003u, 0LL, SynchronizationEvent, 0);
  if ( result >= 0 )
  {
    return ZwCreateEvent(&LdrpWorkCompleteEvent, 0x1F0003u, 0LL, SynchronizationEvent, 0);
  }
  return result;
}

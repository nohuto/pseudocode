/*
 * XREFs of RssQueueGlobalWorkItemUnderLock @ 0x1C0210DBC
 * Callers:
 *     RssQueueResetInitialState @ 0x1C0210DEC (RssQueueResetInitialState.c)
 *     RssQueueUpdateAllAdapters @ 0x1C0210E58 (RssQueueUpdateAllAdapters.c)
 * Callees:
 *     <none>
 */

char RssQueueGlobalWorkItemUnderLock()
{
  char result; // al

  result = RssGlobalWorkItem;
  if ( (RssGlobalWorkItem & 1) == 0 )
  {
    RssGlobalWorkItem |= 1u;
    return NetioInsertWorkQueue(&RssWorkQueue, &RssGlobalWorkQueueEntry);
  }
  return result;
}

/*
 * XREFs of RssQueueUpdateAllAdapters
 * Callers:
 *     RssControlSetGlobalConfig
 * Callees:
 *     <none>
 */

void RssQueueUpdateAllAdapters()
{
  KIRQL v0; // bl
  char v1; // dl

  v0 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  v1 = byte_140230EA0 | 2;
  byte_140230EA0 = v1;
  if ( (v1 & 1) == 0 )
  {
    byte_140230EA0 = v1 | 1;
    NetioInsertWorkQueue((__int64)&unk_140231328, (__int64)&unk_140230E90);
  }
  KeReleaseSpinLock(&RssReassignmentLock, v0);
}

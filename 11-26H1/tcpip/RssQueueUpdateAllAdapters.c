/*
 * XREFs of RssQueueUpdateAllAdapters @ 0x14028960C
 * Callers:
 *     RssControlSetGlobalConfig @ 0x140262540 (RssControlSetGlobalConfig.c)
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
    NetioInsertWorkQueue(&unk_140231328, &unk_140230E90);
  }
  KeReleaseSpinLock(&RssReassignmentLock, v0);
}

/*
 * XREFs of RaidQueueDeferredItem
 * Callers:
 *     NvmeAdapterRequestAddtionalTimerDeferred
 *     RaidAdapterRequestAddtionalTimerDeferred
 *     RaidAdapterRequestTimerDeferred
 *     StorAsyncNotificationDeferred
 *     StorPortBusy
 *     StorPortDeviceBusy
 *     StorPortDeviceReady
 *     StorPortLogError
 *     StorPortNotification
 *     StorPortPause
 *     StorPortReady
 *     StorPortResume
 *     StorPortResumeDevice
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall RaidQueueDeferredItem(char *SystemArgument1, _SLIST_ENTRY *a2)
{
  ExpInterlockedPushEntrySList((PSLIST_HEADER)SystemArgument1 + 6, a2);
  return KeInsertQueueDpc((PRKDPC)(SystemArgument1 + 8), SystemArgument1, 0LL);
}

/*
 * XREFs of StorPagingDeviceDumpRegister
 * Callers:
 *     NvmeNamespaceDeviceUsageNotificationIrp
 *     RaUnitDeviceUsageNotificationIrp
 * Callees:
 *     <none>
 */

__int64 StorPagingDeviceDumpRegister()
{
  if ( _InterlockedCompareExchange(&PagingDeviceDumpCallbackRegistered, 1, 0) )
  {
    return 0LL;
  }
  StorPagingDeviceSecondaryCallbackRecord.State = 0;
  if ( KeRegisterBugCheckReasonCallback(
         &StorPagingDeviceSecondaryCallbackRecord,
         StorPagingDeviceSecondaryDumpCallback,
         KbCallbackSecondaryDumpData,
         (PUCHAR)"StorPagingDeviceInfo") == 1 )
  {
    return 0LL;
  }
  _InterlockedExchange(&PagingDeviceDumpCallbackRegistered, 0);
  return 3221225473LL;
}

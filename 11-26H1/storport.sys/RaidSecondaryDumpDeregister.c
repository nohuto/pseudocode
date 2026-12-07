/*
 * XREFs of RaidSecondaryDumpDeregister
 * Callers:
 *     DllUnload
 *     RaidDeleteUnit
 *     RaUnitDeviceUsageNotificationIrp
 * Callees:
 *     <none>
 */

__int64 RaidSecondaryDumpDeregister()
{
  __int64 result; // rax

  if ( SecondaryDumpCallbackRegistered && KeDeregisterBugCheckReasonCallback(&RaidStandardSecondaryCallbackRecord) != 1 )
  {
    return 3221225473LL;
  }
  SecondaryDumpCallbackRegistered = 0;
  result = 0LL;
  BootDriveExtension = 0LL;
  return result;
}

/*
 * XREFs of RaidSecondaryDumpRegister
 * Callers:
 *     RaUnitDeviceUsageNotificationIrp
 * Callees:
 *     <none>
 */

__int64 __fastcall RaidSecondaryDumpRegister(__int64 a1)
{
  __int64 result; // rax

  if ( SecondaryDumpCallbackRegistered )
  {
    return 3221225473LL;
  }
  unk_1401783CC = 0;
  if ( KeRegisterBugCheckReasonCallback(
         &RaidStandardSecondaryCallbackRecord,
         RaidStandardSecondaryDumpCallback,
         KbCallbackSecondaryDumpData,
         (PUCHAR)"PortDriverStandard") != 1 )
  {
    return 3221225473LL;
  }
  SecondaryDumpCallbackRegistered = 1;
  result = 0LL;
  BootDriveExtension = a1;
  return result;
}

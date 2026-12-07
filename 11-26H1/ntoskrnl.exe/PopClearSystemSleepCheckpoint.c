/*
 * XREFs of PopClearSystemSleepCheckpoint
 * Callers:
 *     PopCheckShutdownMarker
 *     PopUnlockAfterSleepWorker
 * Callees:
 *     ExSetFirmwareEnvironmentVariable
 */

__int64 __fastcall PopClearSystemSleepCheckpoint(char a1)
{
  unsigned int v1; // edx
  __int64 result; // rax

  v1 = 0;
  if ( (PopCheckpointSystemSleepEnabled || a1) && (PopCheckpointSystemSleepSimulateFlags & 2) == 0 )
  {
    v1 = ExSetFirmwareEnvironmentVariable(
           (PUNICODE_STRING)&PopCheckpointSystemSleepVariable,
           (LPGUID)&SYSTEM_SLEEP_ETW_CHECKPOINT_GUID,
           0LL,
           0,
           1u);
    if ( v1 == -1073741568 )
    {
      v1 = 0;
    }
  }
  PopCheckpointSystemSleepEnabled = 0;
  PopSleepCheckpoint = 0;
  result = v1;
  _InterlockedExchange(&PopSleepCheckpointStatus, 0);
  return result;
}

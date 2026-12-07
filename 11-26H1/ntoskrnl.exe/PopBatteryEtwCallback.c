/*
 * XREFs of PopBatteryEtwCallback
 * Callers:
 *     <none>
 * Callees:
 *     PfLockSharedAcquire
 *     PopBatteryTraceSystemBatteryStatus
 *     PopReleaseRwLock
 */

void __fastcall PopBatteryEtwCallback(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  if ( ControlCode == 2 )
  {
    PfLockSharedAcquire((struct _KTHREAD *)&xmmword_140F11638);
    PopBatteryTraceSystemBatteryStatus(1);
    PopReleaseRwLock((signed __int64 *)&xmmword_140F11638);
  }
}

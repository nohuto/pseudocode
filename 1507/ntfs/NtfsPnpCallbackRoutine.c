/*
 * XREFs of NtfsPnpCallbackRoutine @ 0x1C012E280
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostSpecial @ 0x1C012CB58 (NtfsPostSpecial.c)
 */

__int64 __fastcall NtfsPnpCallbackRoutine(char *NotificationStructure, __int64 Context)
{
  __int64 v4; // rax

  KeEnterCriticalRegion();
  v4 = *(_QWORD *)(NotificationStructure + 4) - *(_QWORD *)&GUID_IO_VOLUME_NAME_CHANGE.Data1;
  if ( !v4 )
    v4 = *(_QWORD *)(NotificationStructure + 12) - *(_QWORD *)GUID_IO_VOLUME_NAME_CHANGE.Data4;
  if ( !v4 )
    NtfsPostSpecial(0LL, Context, (__int64 (__fastcall *)(int))NtfsVolumeNameChangeWorker, 0LL, 22);
  KeLeaveCriticalRegion();
  return 0LL;
}

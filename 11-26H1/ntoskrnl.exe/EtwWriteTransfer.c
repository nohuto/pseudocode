/*
 * XREFs of EtwWriteTransfer
 * Callers:
 *     CmpFlushHive
 *     CmpInitHiveFromFile
 *     CmpLogFlushPhaseEnd
 *     CmpLogFlushPhaseStart
 *     CmpLogHiveFileInaccessible
 *     EtwpWriteAppStateChange
 *     EtwpWriteProcessStarted
 *     FlushEventEntryList
 *     IoGetEnvironmentVariableEx
 *     PsOpenProcess
 *     PspSetProcessForegroundBackgroundRequest
 *     VrpPostQueryKey
 *     VrpPreOpenOrCreate
 *     VrpPreQueryKeyName
 * Callees:
 *     EtwWriteEx
 */

NTSTATUS __stdcall EtwWriteTransfer(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  return EtwWriteEx(RegHandle, EventDescriptor, 0LL, 0, ActivityId, RelatedActivityId, UserDataCount, UserData);
}

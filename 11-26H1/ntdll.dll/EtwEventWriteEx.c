/*
 * XREFs of EtwEventWriteEx
 * Callers:
 *     <none>
 * Callees:
 *     EtwpEventWriteFull
 */

ULONG EtwEventWriteEx(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG64 Filter,
        ULONG Flags,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  return EtwpEventWriteFull(
           RegHandle,
           (EVENT_DESCRIPTOR *)EventDescriptor,
           Filter,
           Flags,
           0,
           (_GUID *)ActivityId,
           (__int128 *)RelatedActivityId,
           UserDataCount,
           (__int64)UserData);
}

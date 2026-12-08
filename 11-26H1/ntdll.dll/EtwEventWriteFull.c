/*
 * XREFs of EtwEventWriteFull
 * Callers:
 *     <none>
 * Callees:
 *     EtwpEventWriteFull
 */

ULONG EtwEventWriteFull(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        USHORT EventProperty,
        LPCGUID ActivityId,
        LPCGUID RelatedActivityId,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  return EtwpEventWriteFull(
           RegHandle,
           (EVENT_DESCRIPTOR *)EventDescriptor,
           0LL,
           0,
           EventProperty,
           (_GUID *)ActivityId,
           (__int128 *)RelatedActivityId,
           UserDataCount,
           (__int64)UserData);
}

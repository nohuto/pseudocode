/*
 * XREFs of EtwWriteUMSecurityEvent
 * Callers:
 *     EvtIntReportEventWorker
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlNtStatusToDosError
 */

ULONG EtwWriteUMSecurityEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        USHORT EventProperty,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR v8; // xmm0
  _GUID ActivityId; // xmm0
  ULONG result; // eax
  _BYTE Fields[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int16 v12; // [rsp+24h] [rbp-A4h]
  USHORT v13; // [rsp+26h] [rbp-A2h]
  EVENT_DESCRIPTOR v14; // [rsp+48h] [rbp-80h]
  _GUID v15; // [rsp+60h] [rbp-68h]
  char v16; // [rsp+70h] [rbp-58h]
  __int16 v17; // [rsp+72h] [rbp-56h]
  ULONG v18; // [rsp+74h] [rbp-54h]
  PEVENT_DATA_DESCRIPTOR v19; // [rsp+78h] [rbp-50h]
  int v20; // [rsp+90h] [rbp-38h]

  memset_thunk_772440563353939046(Fields, 0, 0x78uLL);
  if ( !EventDescriptor )
  {
    return 87;
  }
  v8 = *EventDescriptor;
  v13 = EventProperty;
  v12 = 0;
  v14 = v8;
  v18 = UserDataCount;
  v19 = UserData;
  ActivityId = NtCurrentTeb()->ActivityId;
  v16 = 0;
  v17 = 0;
  v15 = ActivityId;
  v20 = 0;
  result = NtTraceEvent(0LL, 0x500u, 0x78u, Fields);
  if ( result )
  {
    return RtlNtStatusToDosError(result);
  }
  return result;
}

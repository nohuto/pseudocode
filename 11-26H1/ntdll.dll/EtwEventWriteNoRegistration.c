/*
 * XREFs of EtwEventWriteNoRegistration
 * Callers:
 *     LdrpCheckComponentOnDemandEtwEvent
 *     LdrpLogFatalLdrEtwEvent
 *     LdrpLogLoadFailureEtwEvent
 *     LdrpSearchPath
 *     SignalStartWerSvc
 * Callees:
 *     __security_check_cookie
 *     memset$thunk$772440563353939046
 *     NtTraceEvent
 *     RtlNtStatusToDosError
 */

ULONG EtwEventWriteNoRegistration(
        LPCGUID ProviderId,
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  EVENT_DESCRIPTOR v8; // xmm0
  _GUID ActivityId; // xmm0
  ULONG result; // eax
  _BYTE Fields[4]; // [rsp+20h] [rbp-A8h] BYREF
  int v12; // [rsp+24h] [rbp-A4h]
  EVENT_DESCRIPTOR v13; // [rsp+48h] [rbp-80h]
  _GUID v14; // [rsp+60h] [rbp-68h]
  char v15; // [rsp+70h] [rbp-58h]
  __int16 v16; // [rsp+72h] [rbp-56h]
  ULONG v17; // [rsp+74h] [rbp-54h]
  PEVENT_DATA_DESCRIPTOR v18; // [rsp+78h] [rbp-50h]
  int v19; // [rsp+90h] [rbp-38h]

  memset_thunk_772440563353939046(Fields, 0, 0x78uLL);
  if ( !EventDescriptor || !ProviderId )
  {
    return 87;
  }
  v8 = *EventDescriptor;
  v17 = UserDataCount;
  v12 = 0;
  v13 = v8;
  v18 = UserData;
  ActivityId = NtCurrentTeb()->ActivityId;
  v15 = 0;
  v16 = 0;
  v14 = ActivityId;
  v19 = 0;
  result = NtTraceEvent((HANDLE)ProviderId, 0x700u, 0x78u, Fields);
  if ( result )
  {
    return RtlNtStatusToDosError(result);
  }
  return result;
}

/*
 * XREFs of EtwEventWriteEndScenario
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwpEventWriteFull
 *     NtTraceControl
 *     ProviderHandleLookup
 */

ULONG EtwEventWriteEndScenario(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  __int64 v9; // rcx
  __int64 v10; // rax
  EVENT_DESCRIPTOR v11; // xmm0
  _GUID ActivityId; // xmm1
  ULONG ReturnLength; // [rsp+50h] [rbp-9h] BYREF
  _OWORD InputBuffer[3]; // [rsp+58h] [rbp-1h] BYREF

  ReturnLength = 0;
  memset(InputBuffer, 0, 44);
  if ( !EventDescriptor )
  {
    return 87;
  }
  if ( !EtwEventEnabled(RegHandle, EventDescriptor) )
  {
    return 6;
  }
  memset(InputBuffer, 0, sizeof(InputBuffer));
  v10 = ProviderHandleLookup(v9, RegHandle);
  if ( !v10 || WORD2(RegHandle) != *(_WORD *)(v10 + 84) )
  {
    return 6;
  }
  v11 = *EventDescriptor;
  LODWORD(InputBuffer[0]) = *(_DWORD *)(v10 + 88);
  *(EVENT_DESCRIPTOR *)((char *)InputBuffer + 8) = v11;
  ActivityId = NtCurrentTeb()->ActivityId;
  DWORD2(InputBuffer[2]) = 11;
  *(_GUID *)((char *)&InputBuffer[1] + 8) = ActivityId;
  NtTraceControl(EtwWdiScenarioCode, InputBuffer, 0x30u, 0LL, 0, &ReturnLength);
  return EtwpEventWriteFull(
           RegHandle,
           (EVENT_DESCRIPTOR *)EventDescriptor,
           0LL,
           0,
           0,
           0LL,
           0LL,
           UserDataCount,
           (__int64)UserData);
}

/*
 * XREFs of EtwEventWriteStartScenario
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwEventActivityIdControl
 *     EtwEventEnabled
 *     EtwpEventWriteFull
 *     NtTraceControl
 *     ProviderHandleLookup
 */

ULONG EtwEventWriteStartScenario(
        REGHANDLE RegHandle,
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  ULONG v8; // ebx
  __int64 v10; // rcx
  __int64 v11; // rax
  EVENT_DESCRIPTOR v12; // xmm0
  _GUID ActivityId; // xmm1
  unsigned __int64 v14; // xmm1_8
  ULONG ReturnLength; // [rsp+50h] [rbp-19h] BYREF
  _OWORD InputBuffer[3]; // [rsp+58h] [rbp-11h] BYREF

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
  v11 = ProviderHandleLookup(v10, RegHandle);
  if ( !v11 || WORD2(RegHandle) != *(_WORD *)(v11 + 84) )
  {
    return 6;
  }
  v12 = *EventDescriptor;
  LODWORD(InputBuffer[0]) = *(_DWORD *)(v11 + 88);
  *(EVENT_DESCRIPTOR *)((char *)InputBuffer + 8) = v12;
  ActivityId = NtCurrentTeb()->ActivityId;
  *(_GUID *)((char *)&InputBuffer[1] + 8) = ActivityId;
  if ( _mm_cvtsi128_si32((__m128i)ActivityId)
    || ActivityId.Data2
    || ActivityId.Data3
    || (unsigned __int8)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)ActivityId, 8))
    || (v14 = _mm_srli_si128((__m128i)ActivityId, 8).m128i_u64[0], BYTE1(v14))
    || BYTE2(v14)
    || BYTE3(v14)
    || BYTE4(v14)
    || BYTE5(v14)
    || BYTE6(v14)
    || HIBYTE(v14)
    || (v8 = EtwEventActivityIdControl(3u, (LPGUID)((char *)&InputBuffer[1] + 8))) == 0
    && (v8 = EtwEventActivityIdControl(2u, (LPGUID)((char *)&InputBuffer[1] + 8))) == 0 )
  {
    DWORD2(InputBuffer[2]) = 10;
    v8 = EtwpEventWriteFull(
           RegHandle,
           (EVENT_DESCRIPTOR *)EventDescriptor,
           0LL,
           0,
           0,
           0LL,
           0LL,
           UserDataCount,
           (__int64)UserData);
    NtTraceControl(EtwWdiScenarioCode, InputBuffer, 0x30u, 0LL, 0, &ReturnLength);
  }
  return v8;
}

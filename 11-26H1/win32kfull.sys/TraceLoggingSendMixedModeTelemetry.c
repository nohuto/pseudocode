/*
 * XREFs of ?TraceLoggingSendMixedModeTelemetry@@YAHXZ
 * Callers:
 *     NtUserTraceLoggingSendMixedModeTelemetry
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z
 */

__int64 __fastcall TraceLoggingSendMixedModeTelemetry(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1403B0AF8 > 5
    && (qword_1403B0B08 & 0x200000000000LL) != 0
    && (qword_1403B0B10 & 0x200000000000LL) == qword_1403B0B10 )
  {
    v5 = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1403B0AF8,
      byte_14037CCDF,
      a3,
      a4,
      (__int64)&v5);
  }
  return 1LL;
}

/*
 * XREFs of ?ProcessLowLevelHook@Keyboard@InputTraceLogging@@SAXXZ
 * Callers:
 *     ?HandleLLHookMsg@@YA_JPEAUtagTHREADINFO@@PEAUtagSMS@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 */

void InputTraceLogging::Keyboard::ProcessLowLevelHook(void)
{
  if ( (unsigned int)dword_1403B0AC0 > 4
    && (qword_1403B0AD0 & 0x4000) != 0
    && (qword_1403B0AD8 & 0x4000) == qword_1403B0AD8 )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1403B0AC0,
      byte_14037C221);
  }
}

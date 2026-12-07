/*
 * XREFs of ?WakeDTForMMCSS@Win32k@InputTraceLogging@@SAXXZ
 * Callers:
 *     _lambda_c159622c0858c1e7b970e0609b51316b_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z
 *     _tlgKeywordOn
 */

void InputTraceLogging::Win32k::WakeDTForMMCSS(void)
{
  const char *v0; // [rsp+40h] [rbp+8h] BYREF

  if ( (unsigned int)dword_1403B0AC0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1403B0AC0, 2LL) )
    {
      v0 = "EnableMMCSS";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (__int64)&dword_1403B0AC0,
        byte_14037AAA4,
        0LL,
        0LL,
        &v0);
    }
  }
}

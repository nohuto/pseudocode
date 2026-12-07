/*
 * XREFs of TraceLoggingWriteMiracastStartSessionEntry
 * Callers:
 *     DxgkMiracastStartMiracastSession
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z
 *     _tlgKeywordOn
 */

void TraceLoggingWriteMiracastStartSessionEntry()
{
  __int64 v0; // rcx
  const GUID *v1; // r8
  __int64 v2; // r9
  const GUID *v3; // [rsp+30h] [rbp-18h] BYREF

  if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000000000LL) )
  {
    v3 = v1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
      v0,
      byte_140149BD1,
      v1,
      v2,
      (__int64 *)&v3);
  }
}

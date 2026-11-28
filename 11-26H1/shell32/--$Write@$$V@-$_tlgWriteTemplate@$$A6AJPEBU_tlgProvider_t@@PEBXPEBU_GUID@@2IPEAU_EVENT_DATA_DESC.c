/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000A76C
 * Callers:
 *     ?AccountStatusMonitorStopped@FileExplorerTelemetry@@SAXXZ @ 0x180270FB4 (-AccountStatusMonitorStopped@FileExplorerTelemetry@@SAXXZ.c)
 *     ?AccountStatusMonitorOnTokerBrokerStateChanged@FileExplorerTelemetry@@SAXXZ @ 0x180279050 (-AccountStatusMonitorOnTokerBrokerStateChanged@FileExplorerTelemetry@@SAXXZ.c)
 *     ?AccountStatusMonitorStarted@FileExplorerTelemetry@@SAXXZ @ 0x1805AD90C (-AccountStatusMonitorStarted@FileExplorerTelemetry@@SAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180004068 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        unsigned __int8 *a2)
{
  _BYTE v3[32]; // [rsp+30h] [rbp-38h] BYREF

  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v3);
}

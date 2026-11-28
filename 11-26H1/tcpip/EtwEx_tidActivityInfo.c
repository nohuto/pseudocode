/*
 * XREFs of EtwEx_tidActivityInfo @ 0x1400F1868
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x140066D20 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpipTraceActivityIDStart @ 0x1400F1020 (TcpipTraceActivityIDStart.c)
 *     TcpipTraceActivityIDStop @ 0x1400F1800 (TcpipTraceActivityIDStop.c)
 *     RssTraceBindingActivityStop @ 0x140132CE4 (RssTraceBindingActivityStop.c)
 *     RssTraceBindingActivityStart @ 0x140135D2C (RssTraceBindingActivityStart.c)
 *     RssTraceAdapterActivityStop @ 0x140154C00 (RssTraceAdapterActivityStop.c)
 *     RssTraceAdapterActivityStart @ 0x140154DCC (RssTraceAdapterActivityStart.c)
 *     WfpTraceActivityIdStop @ 0x140154E40 (WfpTraceActivityIdStop.c)
 *     WfpTraceActivityIdStart @ 0x140156508 (WfpTraceActivityIdStart.c)
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EtwEx_tidActivityInfo(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD v6[4]; // [rsp+30h] [rbp-38h] BYREF

  if ( !Microsoft_Windows_Networking_CorrelationTraceActivityPayload )
    return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 0, 0LL);
  v6[1] = 16LL;
  v6[0] = &Microsoft_Windows_Networking_ProviderId;
  v6[3] = 4LL;
  v6[2] = &a5;
  return EtwWrite(Microsoft_Windows_Networking_CorrelationHandle, a2, a3, 2u, (PEVENT_DATA_DESCRIPTOR)v6);
}

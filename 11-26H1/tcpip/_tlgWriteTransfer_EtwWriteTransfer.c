/*
 * XREFs of _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628
 * Callers:
 *     TcpCheckAndThrottleInitialCwndTcb @ 0x14004E1E8 (TcpCheckAndThrottleInitialCwndTcb.c)
 *     IppLogRouteDgdStateChange @ 0x1400500B0 (IppLogRouteDgdStateChange.c)
 *     TcpBeginTcbSend @ 0x140051AA8 (TcpBeginTcbSend.c)
 *     IpFlcAddInterface @ 0x1400CC510 (IpFlcAddInterface.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByRef@$0BA@@@U_tlgWrapperBinary@@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U1@U3@U5@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU_tlgWrapperBinary@@35735735735735735735735745@Z @ 0x1400DBCA8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$00@@U-$_tlgWr.c)
 *     WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1400DC0F0 (WfpAleAuthLogHistogramDatapointWorkQueueRoutine.c)
 *     WfpAleAuthHistogramUpload @ 0x1400DC490 (WfpAleAuthHistogramUpload.c)
 *     TcpTraceConnectionSummary @ 0x1401099C0 (TcpTraceConnectionSummary.c)
 *     Ipv6ReloadRegistryConfig @ 0x14012E0BC (Ipv6ReloadRegistryConfig.c)
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x14013221C (MicrosoftTelemetryAssertTriggeredWorker.c)
 *     FlpTraceWakeStatistics @ 0x1401351CC (FlpTraceWakeStatistics.c)
 *     NetioHistogramUpload @ 0x1401362F0 (NetioHistogramUpload.c)
 *     TcpHistogramIncrement @ 0x1401507A0 (TcpHistogramIncrement.c)
 *     TcpipHealthTelemetryTimerRoutine @ 0x140159650 (TcpipHealthTelemetryTimerRoutine.c)
 *     InetCreatePortPool @ 0x14015D07C (InetCreatePortPool.c)
 *     InetDeletePortPool @ 0x14015D3B0 (InetDeletePortPool.c)
 *     InetPortPoolInitializeInformationObjects @ 0x14015DA80 (InetPortPoolInitializeInformationObjects.c)
 *     InetSetAllPortPoolExParameters @ 0x14015E260 (InetSetAllPortPoolExParameters.c)
 *     InetSetAllPortPoolParameters @ 0x14015E410 (InetSetAllPortPoolParameters.c)
 *     TcpOlmInterfaceRundown @ 0x140162FC8 (TcpOlmInterfaceRundown.c)
 *     WfpAleBfeWatchDogCallback @ 0x14017E800 (WfpAleBfeWatchDogCallback.c)
 *     Ipv4ReloadRegistryConfig @ 0x1401A2AEC (Ipv4ReloadRegistryConfig.c)
 *     RssFindOrCreateAdapter @ 0x140262668 (RssFindOrCreateAdapter.c)
 *     RssCreateAdapter @ 0x14026440C (RssCreateAdapter.c)
 *     RssControlAddInterface @ 0x140264CB0 (RssControlAddInterface.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall tlgWriteTransfer_EtwWriteTransfer(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  ULONGLONG v6; // rax
  unsigned __int16 *v7; // rdx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v6 = *(_QWORD *)(a2 + 3);
  v7 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v6;
  *(_QWORD *)UserData = *(_QWORD *)(a1 + 8);
  *((_DWORD *)UserData + 2) = **(unsigned __int16 **)(a1 + 8);
  *((_QWORD *)UserData + 2) = v7;
  *((_DWORD *)UserData + 3) = 2;
  *((_DWORD *)UserData + 6) = *v7;
  *((_DWORD *)UserData + 7) = 1;
  return EtwWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, UserDataCount, UserData);
}

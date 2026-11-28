/*
 * XREFs of McTemplateK0qqqqqq_EtwWriteTransfer @ 0x1400D3420
 * Callers:
 *     OlmQuerySetRscCapabilities @ 0x140001D90 (OlmQuerySetRscCapabilities.c)
 *     IppNotifyInterfaceChange @ 0x14002289C (IppNotifyInterfaceChange.c)
 *     FlpSendPacketsHelper @ 0x14006D030 (FlpSendPacketsHelper.c)
 *     IppNotifyInterfaceChangeAtPassive @ 0x1400B3560 (IppNotifyInterfaceChangeAtPassive.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400D1D10 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCheckQuota @ 0x1400D2C40 (TcpTcbReassemblyCheckQuota.c)
 *     FlpLogPacketDiscardWithType @ 0x1400D2F30 (FlpLogPacketDiscardWithType.c)
 *     FlpParsePacket @ 0x1400D3030 (FlpParsePacket.c)
 *     Fl48pReceiveArpPackets @ 0x1400D3820 (Fl48pReceiveArpPackets.c)
 *     Fl48pSendArpPacket @ 0x1400D3BAC (Fl48pSendArpPacket.c)
 *     OlmUpdateInterface @ 0x14010EFF4 (OlmUpdateInterface.c)
 *     OlmProcessRscStateChange @ 0x14010F290 (OlmProcessRscStateChange.c)
 *     OlmNotifyRscIncompatibleCallout @ 0x1401273B0 (OlmNotifyRscIncompatibleCallout.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 *     TcpCheckSynRcvdLimit @ 0x1401553A0 (TcpCheckSynRcvdLimit.c)
 *     OlmUpdateTcpGlobalParameters @ 0x140162DA4 (OlmUpdateTcpGlobalParameters.c)
 *     TcpMppStartEpisode @ 0x140168994 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x140168B3C (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x140168E54 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x140169024 (TcpMppStopEpoch.c)
 *     FlFlsProviderDropPacketsHelper @ 0x1401B0848 (FlFlsProviderDropPacketsHelper.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qqqqqq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9)
{
  _BYTE v10[16]; // [rsp+30h] [rbp-51h] BYREF
  int *v11; // [rsp+40h] [rbp-41h]
  __int64 v12; // [rsp+48h] [rbp-39h]
  char *v13; // [rsp+50h] [rbp-31h]
  __int64 v14; // [rsp+58h] [rbp-29h]
  char *v15; // [rsp+60h] [rbp-21h]
  __int64 v16; // [rsp+68h] [rbp-19h]
  char *v17; // [rsp+70h] [rbp-11h]
  __int64 v18; // [rsp+78h] [rbp-9h]
  char *v19; // [rsp+80h] [rbp-1h]
  __int64 v20; // [rsp+88h] [rbp+7h]
  char *v21; // [rsp+90h] [rbp+Fh]
  __int64 v22; // [rsp+98h] [rbp+17h]
  int v23; // [rsp+D8h] [rbp+57h] BYREF

  v23 = a4;
  v12 = 4LL;
  v11 = &v23;
  v14 = 4LL;
  v13 = &a5;
  v16 = 4LL;
  v15 = &a6;
  v17 = &a7;
  v19 = &a8;
  v21 = &a9;
  v18 = 4LL;
  v20 = 4LL;
  v22 = 4LL;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, &MICROSOFT_TCPIP_PROVIDER, 7u, (PEVENT_DATA_DESCRIPTOR)v10);
}

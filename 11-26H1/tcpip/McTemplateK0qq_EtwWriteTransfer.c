/*
 * XREFs of McTemplateK0qq_EtwWriteTransfer @ 0x14013879C
 * Callers:
 *     IppProcessDeliverList @ 0x1400672D0 (IppProcessDeliverList.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 *     FlpModifyTaskOffloadCapabilities @ 0x140105E98 (FlpModifyTaskOffloadCapabilities.c)
 *     IpFlcAddSubInterface @ 0x14011D080 (IpFlcAddSubInterface.c)
 *     TcpGlobalTimeoutHandler @ 0x140120E90 (TcpGlobalTimeoutHandler.c)
 *     TcpUpdateGlobalTimer @ 0x140120F5C (TcpUpdateGlobalTimer.c)
 *     TcpUpdateFastopenKey @ 0x140121054 (TcpUpdateFastopenKey.c)
 *     Ipv4pValidateHopByHopOptionsForSend @ 0x140127280 (Ipv4pValidateHopByHopOptionsForSend.c)
 *     IppTraceNsUnderDs @ 0x140133808 (IppTraceNsUnderDs.c)
 *     Ipv4pReassembleDatagram @ 0x140149AEC (Ipv4pReassembleDatagram.c)
 *     Ipv6pReassembleDatagram @ 0x14014C35C (Ipv6pReassembleDatagram.c)
 *     EQoSpProcessPolicyChange @ 0x1401516F0 (EQoSpProcessPolicyChange.c)
 *     TcpAfRundown @ 0x14015EE20 (TcpAfRundown.c)
 *     TcpInitializeFastopenKeyGeneration @ 0x140164BBC (TcpInitializeFastopenKeyGeneration.c)
 *     TcpCleanupAf @ 0x14016A5E0 (TcpCleanupAf.c)
 *     TcpInitializeAf @ 0x14016A690 (TcpInitializeAf.c)
 *     UdpCleanupAf @ 0x14016D560 (UdpCleanupAf.c)
 *     UdpInitializeAf @ 0x14016D5C0 (UdpInitializeAf.c)
 *     Ipv6pValidateHopByHopOptionsForSend @ 0x1401A9630 (Ipv6pValidateHopByHopOptionsForSend.c)
 *     RssControlAddInterface @ 0x140264CB0 (RssControlAddInterface.c)
 *     EQoSProcessQoSPolicies @ 0x140266498 (EQoSProcessQoSPolicies.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140034920 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5)
{
  _QWORD v6[6]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+98h] [rbp+20h] BYREF

  v7 = a4;
  v6[3] = 4LL;
  v6[2] = &v7;
  v6[5] = 4LL;
  v6[4] = &a5;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}

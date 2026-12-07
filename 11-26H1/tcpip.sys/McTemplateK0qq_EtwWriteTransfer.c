/*
 * XREFs of McTemplateK0qq_EtwWriteTransfer
 * Callers:
 *     EQoSpProcessPolicyChange
 *     EQoSProcessQoSPolicies
 *     FlpModifyTaskOffloadCapabilities
 *     IpFlcAddSubInterface
 *     IpNlpSetSessionInfo
 *     IppProcessDeliverList
 *     IppTraceNsUnderDs
 *     Ipv4pReassembleDatagram
 *     Ipv4pValidateHopByHopOptionsForSend
 *     Ipv6pReassembleDatagram
 *     Ipv6pValidateHopByHopOptionsForSend
 *     RssControlAddInterface
 *     TcpAfRundown
 *     TcpCleanupAf
 *     TcpGlobalTimeoutHandler
 *     TcpInitializeAf
 *     TcpInitializeFastopenKeyGeneration
 *     TcpUpdateFastopenKey
 *     TcpUpdateGlobalTimer
 *     UdpCleanupAf
 *     UdpInitializeAf
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS __fastcall McTemplateK0qq_EtwWriteTransfer(
        REGHANDLE *a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5)
{
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+30h] [rbp-48h] BYREF
  int *v7; // [rsp+40h] [rbp-38h]
  __int64 v8; // [rsp+48h] [rbp-30h]
  __int64 *v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+98h] [rbp+20h] BYREF

  v11 = a4;
  v8 = 4LL;
  v7 = &v11;
  v10 = 4LL;
  v9 = &a5;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, &v6);
}

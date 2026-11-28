/*
 * XREFs of EQoSDereferenceQoSFlow @ 0x1400B5204
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x140011240 (IppInspectLocalDatagramsOut.c)
 *     InetInspectConnect @ 0x14003F1D0 (InetInspectConnect.c)
 *     QimInspectBindEndpoint @ 0x140061240 (QimInspectBindEndpoint.c)
 *     QimInspectCleanupEndpoint @ 0x140068160 (QimInspectCleanupEndpoint.c)
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 *     TcpCreateAndAcceptTcb @ 0x1400A07B0 (TcpCreateAndAcceptTcb.c)
 *     QimInspectCreateEndpoint @ 0x1400A3D10 (QimInspectCreateEndpoint.c)
 *     QimMatchPolicyForTCPConnection @ 0x1400A4070 (QimMatchPolicyForTCPConnection.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1400B4F58 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     InetInspectDereferenceQoSFlowHandle @ 0x14012456C (InetInspectDereferenceQoSFlowHandle.c)
 *     QimInspectAssociateQoS @ 0x140124F9C (QimInspectAssociateQoS.c)
 *     QimInspectSetQoS @ 0x1401335A0 (QimInspectSetQoS.c)
 *     TcpEnumerateConnections @ 0x14013B0D0 (TcpEnumerateConnections.c)
 *     TcpGetTcbConnectionObject @ 0x14013C1C0 (TcpGetTcbConnectionObject.c)
 *     UdpEnumerateEndpoints @ 0x140141240 (UdpEnumerateEndpoints.c)
 *     EQoSQueryPolicyQuotaHistory @ 0x140180A3C (EQoSQueryPolicyQuotaHistory.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     EQoSDeReferenceQoSpContext @ 0x1400B51D0 (EQoSDeReferenceQoSpContext.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall EQoSDereferenceQoSFlow(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  v5 = 0LL;
  if ( a1 )
  {
    if ( RoReferenceEx(&dword_140233020) )
    {
      v3 = *(_QWORD *)(qword_140233018 + 8);
      v5 = v2;
      (*(void (__fastcall **)(__int64 *))(v3 + 48))(&v5);
      EQoSDeReferenceQoSpContext((__int64)&EQoSPacerContext);
    }
    else
    {
      return (unsigned int)-1073741738;
    }
  }
  return v1;
}

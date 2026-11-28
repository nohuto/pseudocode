/*
 * XREFs of InetFindAndReferenceCompartmentAf @ 0x1C003A88C
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0030230 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     UdpSetSockOptEndpoint @ 0x1C003183C (UdpSetSockOptEndpoint.c)
 *     TcpSetSockOptEndpoint @ 0x1C003346C (TcpSetSockOptEndpoint.c)
 *     TcpSetConnectionObject @ 0x1C0039FEC (TcpSetConnectionObject.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058860 (TcpCreateListenerWorkQueueRoutine.c)
 *     RawSetSockOptEndpoint @ 0x1C0093D40 (RawSetSockOptEndpoint.c)
 *     RawCreateEndpointWorkQueueRoutine @ 0x1C009CFD0 (RawCreateEndpointWorkQueueRoutine.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0119528 (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InetFindAndReferenceCompartmentAf(__int64 a1, int a2)
{
  __int64 v2; // rax
  int v3; // eax
  __int64 v4; // rcx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h]
  __int64 v8; // [rsp+30h] [rbp-18h]

  v7 = 0LL;
  v8 = 0LL;
  v6 = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  LODWORD(v8) = a2;
  v3 = (*(__int64 (__fastcall **)(__int64 *))(v2 + 248))(&v6);
  v4 = v7;
  if ( v3 < 0 )
    return 0LL;
  return v4;
}

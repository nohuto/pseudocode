/*
 * XREFs of _InetFindAndReferenceCompartmentAf @ 0x1400A5890
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpSetConnectionObject @ 0x140029D08 (TcpSetConnectionObject.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1400A5240 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectRequestComplete @ 0x1400A5A80 (TcpCreateAndConnectTcbInspectConnectRequestComplete.c)
 *     UdpCreateEndpoint @ 0x1400F0D28 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x140102050 (TcpCreateEndpoint.c)
 *     RawCreateEndpoint @ 0x140123EB0 (RawCreateEndpoint.c)
 *     TcpGetTcbConnectionParameters @ 0x14016087C (TcpGetTcbConnectionParameters.c)
 * Callees:
 *     IpNlpReferenceCompartment @ 0x1400A58F0 (IpNlpReferenceCompartment.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetFindAndReferenceCompartmentAf(__int64 a1, int a2)
{
  __int64 (__fastcall *v2)(__int64 *); // rax
  int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+34h] [rbp-14h]

  v7 = a2;
  v6 = 0LL;
  v8 = 0;
  v5 = *(_QWORD *)(a1 + 40);
  v2 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(a1 + 48) + 216LL);
  if ( (char *)v2 == (char *)IpNlpReferenceCompartment )
    v3 = IpNlpReferenceCompartment(&v5);
  else
    v3 = v2(&v5);
  if ( v3 >= 0 )
    return v6;
  else
    return 0LL;
}

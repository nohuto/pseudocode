/*
 * XREFs of _InetReferenceCompartmentAf @ 0x1400A51EC
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1400A5240 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateTimeWaitTcb @ 0x1400C1EA8 (TcpCreateTimeWaitTcb.c)
 *     TcpNotifyRetransmitTimeout @ 0x140157530 (TcpNotifyRetransmitTimeout.c)
 * Callees:
 *     IpNlpReferenceCompartment @ 0x1400A58F0 (IpNlpReferenceCompartment.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InetReferenceCompartmentAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(_QWORD *); // rax
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  v5[0] = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  v5[2] = 0LL;
  v5[1] = a2;
  v3 = *(__int64 (__fastcall **)(_QWORD *))(v2 + 216);
  if ( (char *)v3 == (char *)IpNlpReferenceCompartment )
    return IpNlpReferenceCompartment(v5);
  else
    return v3(v5);
}

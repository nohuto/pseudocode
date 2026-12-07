/*
 * XREFs of _InetReferenceCompartmentAf
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine
 *     TcpCreateListenerWorkQueueRoutine
 *     TcpCreateTimeWaitTcb
 *     TcpNotifyRetransmitTimeout
 * Callees:
 *     _guard_dispatch_icall
 *     IpNlpReferenceCompartment
 */

__int64 __fastcall InetReferenceCompartmentAf(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v3)(__int64); // rax
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF

  v5[0] = *(_QWORD *)(a1 + 40);
  v2 = *(_QWORD *)(a1 + 48);
  v5[2] = 0LL;
  v5[1] = a2;
  v3 = *(__int64 (__fastcall **)(__int64))(v2 + 216);
  if ( v3 == IpNlpReferenceCompartment )
  {
    return IpNlpReferenceCompartment((__int64)v5);
  }
  else
  {
    return v3((__int64)v5);
  }
}

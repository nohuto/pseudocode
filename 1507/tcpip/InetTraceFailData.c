/*
 * XREFs of InetTraceFailData @ 0x1C011C5C8
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C002E694 (TcpResolveConnectRequestToPorts.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0033E50 (TcpBindEndpointRequestInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C00363C0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0058860 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x1C011C67C (TcpAcquireAndInspectWildcardPort.c)
 *     TcpCreateAndConnectTcbTimeWaitCollision @ 0x1C011D6DC (TcpCreateAndConnectTcbTimeWaitCollision.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F908 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall InetTraceFailData(__int64 a1, unsigned int a2, __int16 a3, int a4)
{
  void (__fastcall *v4)(_QWORD, __int16 *, __int64, _QWORD); // r10
  __int16 v5; // ax
  __int16 v6; // [rsp+50h] [rbp+18h] BYREF
  __int16 v7; // [rsp+52h] [rbp+1Ah]

  v6 = a3;
  v4 = *(void (__fastcall **)(_QWORD, __int16 *, __int64, _QWORD))(a1 + 864);
  if ( v4 )
  {
    v6 = *(_WORD *)(a1 + 16);
    if ( a4 != -1073741757 )
    {
      switch ( a4 )
      {
        case -1073741670:
          v5 = 1;
          goto LABEL_12;
        case -1073741305:
          v7 = 4;
LABEL_13:
          v4(a2, &v6, 4LL, 0LL);
          return;
        case -1073741303:
          v5 = 2;
          goto LABEL_12;
      }
      if ( a4 != -1073741302 )
      {
        v5 = 5;
LABEL_12:
        v7 = v5;
        goto LABEL_13;
      }
    }
    v5 = 3;
    goto LABEL_12;
  }
}

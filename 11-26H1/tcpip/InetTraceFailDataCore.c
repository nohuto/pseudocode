/*
 * XREFs of InetTraceFailDataCore @ 0x14012827C
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x140024150 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x14003D8A0 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpResolveConnectRequestToPorts @ 0x140094A10 (TcpResolveConnectRequestToPorts.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x140094D48 (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall InetTraceFailDataCore(__int64 a1, unsigned int a2, int a3)
{
  void (__fastcall *v3)(_QWORD, __int16 *, __int64, _QWORD); // r10
  __int16 v4; // ax
  __int16 v5; // [rsp+40h] [rbp+8h] BYREF
  __int16 v6; // [rsp+42h] [rbp+Ah]

  v3 = *(void (__fastcall **)(_QWORD, __int16 *, __int64, _QWORD))(a1 + 744);
  if ( v3 )
  {
    v5 = *(_WORD *)(a1 + 16);
    if ( a3 != -1073741757 )
    {
      switch ( a3 )
      {
        case -1073741670:
          v4 = 1;
          goto LABEL_4;
        case -1073741305:
          v6 = 4;
          goto LABEL_5;
        case -1073741303:
          v4 = 2;
          goto LABEL_4;
      }
      if ( a3 != -1073741302 )
      {
        v4 = 5;
        goto LABEL_4;
      }
    }
    v4 = 3;
LABEL_4:
    v6 = v4;
LABEL_5:
    v3(a2, &v5, 4LL, 0LL);
  }
}

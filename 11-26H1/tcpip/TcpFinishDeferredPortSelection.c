/*
 * XREFs of TcpFinishDeferredPortSelection @ 0x1401369D0
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x140094A10 (TcpResolveConnectRequestToPorts.c)
 *     TcpDeferredPortSelectionInspectComplete @ 0x140164520 (TcpDeferredPortSelectionInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     TcpCleanupEndpoint @ 0x140066590 (TcpCleanupEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x14011EF24 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpFinishDeferredPortSelection(int a1, __int64 a2)
{
  KIRQL v3; // si
  ADDRESS_FAMILY v4; // cx
  int v5; // edx
  int v6; // ebx
  char *v7; // rax
  __int64 v8; // rbx
  GUID v9; // [rsp+40h] [rbp-28h] BYREF

  if ( a1 >= 0 )
  {
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2);
    if ( dword_14022C424 )
    {
      v9 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
          v4 = 23;
        else
          v4 = *(_WORD *)(*(_QWORD *)(a2 + 32) + 24LL);
        *(_QWORD *)&v9.Data1 = a2;
        v6 = SOCKADDR_SIZE(v4);
        v7 = InetFormatLocalSockAddrAtDispatchLevel(
               *(_QWORD *)(a2 + 32),
               v5 != 0,
               *(_QWORD *)(a2 + 96),
               *(_WORD *)(a2 + 114));
        McTemplateK0pqbr1q_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BIND_ENDPOINT_COMPLETE_V1,
          &v9,
          a2,
          v6,
          v7,
          0);
      }
    }
    KeReleaseSpinLock((PKSPIN_LOCK)a2, v3);
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(a2 + 256), 0, 1, 0);
  v8 = _InterlockedDecrement64((volatile signed __int64 *)(a2 + 8));
  if ( v8 < 0 )
    KeBugCheck(0x1Cu);
  if ( EndpointReferenceHistory )
    RhAppendHistory((int *)EndpointReferenceHistory, v8, a2);
  if ( !v8 )
    TcpCleanupEndpoint(a2);
}

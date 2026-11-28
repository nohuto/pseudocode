/*
 * XREFs of TcpTlEndpointCloseEndpointCalloutRoutine @ 0x1400661A0
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1400667C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x14011EF24 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpTlEndpointCloseEndpointCalloutRoutine(_QWORD *Parameter)
{
  __int64 v1; // rbx
  _QWORD *v3; // rsi
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // bp
  ADDRESS_FAMILY v7; // cx
  UCHAR v8; // al
  __int64 v9; // rdx
  int v10; // edi
  __int64 v11; // rax
  struct _KPROCESS *v12; // rcx
  __int128 v13; // [rsp+40h] [rbp-38h] BYREF

  v1 = *Parameter;
  v3 = (_QWORD *)Parameter[1];
  if ( (*(_BYTE *)(*Parameter + 204LL) & 4) != 0 )
  {
    v12 = *(struct _KPROCESS **)(v1 + 40);
    DWORD2(v13) = 0;
    *(_QWORD *)&v13 = (unsigned int)PsGetProcessId(v12);
    NetioNcmNotificationChannelContextRequest(&v13, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v1);
  v5 = *(_DWORD *)(v1 + 16);
  v6 = v4;
  *(_DWORD *)(v1 + 16) = v5 | 0x20;
  if ( dword_14022C424 )
  {
    v13 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      if ( (v5 & 8) != 0 )
        v7 = 23;
      else
        v7 = *(_WORD *)(*(_QWORD *)(v1 + 32) + 24LL);
      *(_QWORD *)&v13 = v1;
      v8 = SOCKADDR_SIZE(v7);
      LOBYTE(v9) = (_DWORD)v9 != 0;
      v10 = v8;
      v11 = InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v1 + 32),
              v9,
              *(_QWORD *)(v1 + 96),
              *(unsigned __int16 *)(v1 + 114));
      McTemplateK0pqbr1q_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CLOSE_ENDPOINT_V1,
        (unsigned int)&v13,
        v1,
        v10,
        v11,
        0);
    }
  }
  if ( v3 )
  {
    *(_QWORD *)(v1 + 152) = *v3;
    *(_QWORD *)(v1 + 160) = v3[1];
  }
  else
  {
    *(_QWORD *)(v1 + 152) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v1, v6);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&TcpCloseEndpointWorkQueue, v1 + 144);
  }
  else
  {
    *(_QWORD *)(v1 + 144) = 0LL;
    TcpCloseEndpointWorkQueueRoutine(v1 + 144);
  }
  *((_DWORD *)Parameter + 4) = 259;
}

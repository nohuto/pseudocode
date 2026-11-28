/*
 * XREFs of TcpCloseEndpoint @ 0x1400665F0
 * Callers:
 *     TcpCreateListenerInspectComplete @ 0x140024500 (TcpCreateListenerInspectComplete.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1400A32D0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     TcpCreateEndpoint @ 0x140102050 (TcpCreateEndpoint.c)
 *     TcpCreateListener @ 0x140125A08 (TcpCreateListener.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1400667C0 (TcpCloseEndpointWorkQueueRoutine.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x14011EF24 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpCloseEndpoint(_BYTE *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // bp
  ADDRESS_FAMILY v8; // cx
  UCHAR v9; // al
  __int64 v10; // rdx
  int v11; // edi
  __int64 v12; // rax
  struct _KPROCESS *v13; // rcx
  __int128 v14; // [rsp+40h] [rbp-38h] BYREF

  if ( (SpinLock[204] & 4) != 0 )
  {
    v13 = (struct _KPROCESS *)*((_QWORD *)SpinLock + 5);
    DWORD2(v14) = 0;
    *(_QWORD *)&v14 = (unsigned int)PsGetProcessId(v13);
    NetioNcmNotificationChannelContextRequest(&v14, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *((_DWORD *)SpinLock + 4);
  v6 = v4;
  *((_DWORD *)SpinLock + 4) = v5 | 0x20;
  if ( dword_14022C424 )
  {
    v14 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      if ( (v5 & 8) != 0 )
        v8 = 23;
      else
        v8 = *(_WORD *)(*((_QWORD *)SpinLock + 4) + 24LL);
      *(_QWORD *)&v14 = SpinLock;
      v9 = SOCKADDR_SIZE(v8);
      LOBYTE(v10) = (_DWORD)v10 != 0;
      v11 = v9;
      v12 = InetFormatLocalSockAddrAtDispatchLevel(
              *((_QWORD *)SpinLock + 4),
              v10,
              *((_QWORD *)SpinLock + 12),
              *((unsigned __int16 *)SpinLock + 57));
      McTemplateK0pqbr1q_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CLOSE_ENDPOINT_V1,
        (unsigned int)&v14,
        (_DWORD)SpinLock,
        v11,
        v12,
        0);
    }
  }
  if ( a2 )
  {
    *((_QWORD *)SpinLock + 19) = *a2;
    *((_QWORD *)SpinLock + 20) = a2[1];
  }
  else
  {
    *((_QWORD *)SpinLock + 19) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
  if ( KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseEndpointWorkQueue, SpinLock + 144);
  *((_QWORD *)SpinLock + 18) = 0LL;
  return TcpCloseEndpointWorkQueueRoutine(SpinLock + 144);
}

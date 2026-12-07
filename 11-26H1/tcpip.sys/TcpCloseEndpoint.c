/*
 * XREFs of TcpCloseEndpoint
 * Callers:
 *     TcpCreateEndpoint
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpCreateListener
 *     TcpCreateListenerInspectComplete
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseEndpointWorkQueueRoutine
 */

void __fastcall TcpCloseEndpoint(PKSPIN_LOCK SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // bp
  ADDRESS_FAMILY v7; // cx
  int v8; // edx
  int v9; // edi
  IN_ADDR *v10; // rax
  _KPROCESS *v11; // rcx
  GUID v12; // [rsp+40h] [rbp-38h] BYREF

  if ( (*((_BYTE *)SpinLock + 204) & 4) != 0 )
  {
    v11 = (_KPROCESS *)SpinLock[5];
    *(_DWORD *)v12.Data4 = 0;
    *(_QWORD *)&v12.Data1 = (unsigned int)PsGetProcessId(v11);
    NetioNcmNotificationChannelContextRequest((__int64)&v12, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = *((_DWORD *)SpinLock + 4);
  v6 = v4;
  *((_DWORD *)SpinLock + 4) = v5 | 0x20;
  if ( dword_14022C424 )
  {
    v12 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 0x20) != 0 )
    {
      if ( (v5 & 8) != 0 )
      {
        v7 = 23;
      }
      else
      {
        v7 = *(_WORD *)(SpinLock[4] + 24);
      }
      *(_QWORD *)&v12.Data1 = SpinLock;
      v9 = SOCKADDR_SIZE(v7);
      v10 = InetFormatLocalSockAddrAtDispatchLevel(SpinLock[4], v8 != 0, SpinLock[12], *((_WORD *)SpinLock + 57));
      McTemplateK0pqbr1q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CLOSE_ENDPOINT_V1,
        &v12,
        SpinLock,
        v9,
        v10,
        0);
    }
  }
  if ( a2 )
  {
    SpinLock[19] = *a2;
    SpinLock[20] = a2[1];
  }
  else
  {
    SpinLock[19] = 0LL;
  }
  KeReleaseSpinLock(SpinLock, v6);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCloseEndpointWorkQueue, (__int64)(SpinLock + 18));
  }
  else
  {
    SpinLock[18] = 0LL;
    TcpCloseEndpointWorkQueueRoutine(SpinLock + 18);
  }
}

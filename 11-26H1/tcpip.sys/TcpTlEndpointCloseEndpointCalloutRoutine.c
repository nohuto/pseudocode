/*
 * XREFs of TcpTlEndpointCloseEndpointCalloutRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     TcpCloseEndpointWorkQueueRoutine
 */

void __fastcall TcpTlEndpointCloseEndpointCalloutRoutine(__int64 *Parameter)
{
  __int64 v1; // rbx
  _QWORD *v3; // rsi
  KIRQL v4; // al
  int v5; // edx
  KIRQL v6; // bp
  ADDRESS_FAMILY v7; // cx
  int v8; // edx
  int v9; // edi
  IN_ADDR *v10; // rax
  _KPROCESS *v11; // rcx
  GUID v12; // [rsp+40h] [rbp-38h] BYREF

  v1 = *Parameter;
  v3 = (_QWORD *)Parameter[1];
  if ( (*(_BYTE *)(*Parameter + 204) & 4) != 0 )
  {
    v11 = *(_KPROCESS **)(v1 + 40);
    *(_DWORD *)v12.Data4 = 0;
    *(_QWORD *)&v12.Data1 = (unsigned int)PsGetProcessId(v11);
    NetioNcmNotificationChannelContextRequest((__int64)&v12, 0LL, 3LL);
  }
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v1);
  v5 = *(_DWORD *)(v1 + 16);
  v6 = v4;
  *(_DWORD *)(v1 + 16) = v5 | 0x20;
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
        v7 = *(_WORD *)(*(_QWORD *)(v1 + 32) + 24LL);
      }
      *(_QWORD *)&v12.Data1 = v1;
      v9 = SOCKADDR_SIZE(v7);
      v10 = InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v1 + 32),
              v8 != 0,
              *(_QWORD *)(v1 + 96),
              *(_WORD *)(v1 + 114));
      McTemplateK0pqbr1q_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CLOSE_ENDPOINT_V1,
        &v12,
        v1,
        v9,
        v10,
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
    NetioInsertWorkQueue((__int64)&TcpCloseEndpointWorkQueue, v1 + 144);
  }
  else
  {
    *(_QWORD *)(v1 + 144) = 0LL;
    TcpCloseEndpointWorkQueueRoutine((_QWORD *)(v1 + 144));
  }
  *((_DWORD *)Parameter + 4) = 259;
}

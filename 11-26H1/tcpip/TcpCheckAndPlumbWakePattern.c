/*
 * XREFs of TcpCheckAndPlumbWakePattern @ 0x140064544
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x14011EF24 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     InetWakeAcquirePort @ 0x1401C3A50 (InetWakeAcquirePort.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpCheckAndPlumbWakePattern(__int64 a1)
{
  int v1; // esi
  __int64 v4; // rax
  __int64 v5; // r9
  KIRQL v6; // bp
  ADDRESS_FAMILY v7; // cx
  UCHAR v8; // al
  __int64 v9; // rdx
  int v10; // ebx
  __int64 v11; // rax
  __int128 v12; // [rsp+40h] [rbp-48h] BYREF

  v1 = 0;
  if ( (*(_BYTE *)(a1 + 205) & 2) != 0 && (*(_DWORD *)(a1 + 16) & 4) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 96);
    if ( v4 )
      v5 = *(_QWORD *)(v4 + 8);
    else
      LODWORD(v5) = 0;
    v1 = InetWakeAcquirePort(
           *(unsigned __int16 *)(a1 + 114),
           *(_QWORD *)(a1 + 32),
           *(_QWORD *)(a1 + 104),
           v5,
           (__int64)TcpWakePortPool);
    if ( v1 < 0 )
    {
      v6 = KfRaiseIrql(2u);
      if ( dword_14022C424 )
      {
        v12 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 8) != 0 )
            v7 = 23;
          else
            v7 = *(_WORD *)(*(_QWORD *)(a1 + 32) + 24LL);
          *(_QWORD *)&v12 = a1;
          v8 = SOCKADDR_SIZE(v7);
          LOBYTE(v9) = (_DWORD)v9 != 0;
          v10 = v8;
          v11 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 32),
                  v9,
                  *(_QWORD *)(a1 + 96),
                  *(unsigned __int16 *)(a1 + 114));
          McTemplateK0pqbr1q_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BIND_ENDPOINT_WAKE_FAILURE_V1,
            (unsigned int)&v12,
            a1,
            v10,
            v11,
            v1);
        }
      }
      KeLowerIrql(v6);
      return (unsigned int)-1073741670;
    }
  }
  return (unsigned int)v1;
}

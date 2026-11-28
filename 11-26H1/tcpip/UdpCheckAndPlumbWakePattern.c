/*
 * XREFs of UdpCheckAndPlumbWakePattern @ 0x140061520
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbr0qp_EtwWriteTransfer @ 0x1401230A4 (McTemplateK0qbr0qp_EtwWriteTransfer.c)
 *     InetWakeAcquirePort @ 0x1401C3A50 (InetWakeAcquirePort.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall UdpCheckAndPlumbWakePattern(__int64 a1)
{
  __int64 result; // rax
  int v3; // ecx
  __int64 v4; // rax
  __int64 v5; // r9
  char v6; // si
  KIRQL v7; // bp
  ADDRESS_FAMILY v8; // cx
  UCHAR v9; // al
  __int64 v10; // rdx
  int v11; // ebx
  __int64 v12; // rax
  __int128 v13; // [rsp+40h] [rbp-28h] BYREF

  result = 0LL;
  v3 = *(_DWORD *)(a1 + 24);
  if ( (v3 & 0x8000) != 0 && (v3 & 2) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 104);
    if ( v4 )
      v5 = *(_QWORD *)(v4 + 8);
    else
      LODWORD(v5) = 0;
    result = InetWakeAcquirePort(
               *(unsigned __int16 *)(a1 + 168),
               *(_QWORD *)(a1 + 40),
               *(_QWORD *)(a1 + 112),
               v5,
               (__int64)UdpWakePortPool);
    v6 = result;
    if ( (int)result < 0 )
    {
      v7 = KfRaiseIrql(2u);
      if ( dword_14022C424 )
      {
        v13 = 0LL;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 24) & 0x20) != 0 )
            v8 = 23;
          else
            v8 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
          *(_QWORD *)&v13 = a1;
          v9 = SOCKADDR_SIZE(v8);
          LOBYTE(v10) = (_DWORD)v10 != 0;
          v11 = v9;
          v12 = InetFormatLocalSockAddrAtDispatchLevel(
                  *(_QWORD *)(a1 + 40),
                  v10,
                  *(_QWORD *)(a1 + 104),
                  *(unsigned __int16 *)(a1 + 168));
          McTemplateK0qbr0qp_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&UDP_BIND_ENDPOINT_WAKE_FAILURE,
            (unsigned int)&v13,
            v11,
            v12,
            v6,
            a1);
        }
      }
      KeLowerIrql(v7);
      return 3221225626LL;
    }
  }
  return result;
}

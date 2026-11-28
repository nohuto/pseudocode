/*
 * XREFs of TcpInspectBindEndpoint @ 0x1400643F0
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 *     TcpAcquireAndInspectWildcardPort @ 0x140094D48 (TcpAcquireAndInspectWildcardPort.c)
 * Callees:
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x140034870 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     WfpAleAuthorizePort @ 0x1400610EC (WfpAleAuthorizePort.c)
 *     QimInspectBindEndpoint @ 0x140061240 (QimInspectBindEndpoint.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpRecentFailureTrace @ 0x1400FC340 (TcpRecentFailureTrace.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x14011EF24 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpInspectBindEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r14
  __int64 result; // rax
  __int64 v8; // rbp
  __int16 v9; // si
  __int16 v10; // di
  int v11; // eax
  int v12; // edi
  KIRQL v13; // bp
  __int64 v14; // rdx
  __int64 v15; // r14
  ADDRESS_FAMILY v16; // cx
  UCHAR v17; // al
  int v18; // esi
  __int64 v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+40h] [rbp-48h] BYREF
  __int64 v21; // [rsp+48h] [rbp-40h]

  v3 = *(KSPIN_LOCK **)(a2 + 80);
  result = 0LL;
  if ( v3 )
  {
    v8 = *(_QWORD *)(a2 + 96);
    v9 = *(_WORD *)(a2 + 114);
    v10 = *(_WORD *)(a2 + 112);
    QimInspectBindEndpoint(v3, v10, v9);
    v11 = WfpAleAuthorizePort((__int64)v3, v8, v9, v10, v19, a1, a3, a2);
    v12 = v11;
    if ( dword_14022C424 && (byte_14023682C & 8) != 0 )
    {
      v21 = 0LL;
      v20 = a2;
      McTemplateK0ppqqq_EtwWriteTransfer(
        (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
        (__int64)&INET_INSPECT,
        (__int64)&v20,
        a2,
        (__int64)v3,
        9,
        v11 >= 0,
        v11);
    }
    if ( v12 < 0 )
    {
      v13 = KfRaiseIrql(2u);
      LOBYTE(v14) = (*(_DWORD *)(a2 + 16) & 8) != 0;
      v15 = InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(a2 + 32),
              v14,
              *(_QWORD *)(a2 + 96),
              *(unsigned __int16 *)(a2 + 114));
      if ( (*(_DWORD *)(a2 + 16) & 8) != 0 )
        v16 = 23;
      else
        v16 = *(_WORD *)(*(_QWORD *)(a2 + 32) + 24LL);
      v17 = SOCKADDR_SIZE(v16);
      v18 = v17;
      TcpRecentFailureTrace(v17, v15, 0LL, 0LL, *(_QWORD *)(a2 + 40), v12, 0, 1);
      if ( dword_14022C424 )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
        {
          v21 = 0LL;
          v20 = a2;
          McTemplateK0pqbr1q_EtwWriteTransfer(
            (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_BIND_ENDPOINT_INSPECTION_FAILURE_V1,
            (unsigned int)&v20,
            a2,
            v18,
            v15,
            v12);
        }
      }
      KeLowerIrql(v13);
    }
    return (unsigned int)v12;
  }
  return result;
}

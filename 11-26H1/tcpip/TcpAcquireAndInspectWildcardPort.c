/*
 * XREFs of TcpAcquireAndInspectWildcardPort @ 0x140094D48
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x140094A10 (TcpResolveConnectRequestToPorts.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     TcpInspectBindEndpoint @ 0x1400643F0 (TcpInspectBindEndpoint.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1400B58B0 (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400C0238 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x14011EF24 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     InetTraceFailDataCore @ 0x14012827C (InetTraceFailDataCore.c)
 *     TcpSelectWildcardPort @ 0x1401653C4 (TcpSelectWildcardPort.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall TcpAcquireAndInspectWildcardPort(__int64 a1)
{
  __int64 v1; // rdx
  ADDRESS_FAMILY v3; // r15
  __int64 v4; // rax
  __int64 v5; // rdi
  __int64 v6; // rcx
  unsigned __int16 v7; // si
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // rdx
  _QWORD *v13; // r14
  KIRQL v14; // r14
  UCHAR v15; // al
  __int64 v16; // rdx
  int v17; // ebx
  __int64 v18; // rax
  __int16 v19; // cx
  __int16 v21; // [rsp+40h] [rbp-38h] BYREF
  _QWORD *v22; // [rsp+48h] [rbp-30h] BYREF
  __int128 v23; // [rsp+50h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 680);
  v21 = 0;
  v22 = 0LL;
  v3 = 23;
  v4 = 192LL;
  v5 = *(_QWORD *)(v1 + 64);
  v6 = v1 + 184;
  v7 = *(_WORD *)(v1 + 186);
  v8 = *(_QWORD *)(a1 + 24);
  if ( *(_WORD *)(v1 + 184) != 23 )
    v4 = 188LL;
  v9 = v1 + v4;
  v10 = *(_QWORD *)(v1 + 256);
  *(_QWORD *)&v23 = v9;
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (unsigned int)&TcpInetTransport,
              v10,
              *(unsigned __int16 *)(a1 + 818),
              v8,
              (*(_DWORD *)(a1 + 120) & 8) != 0,
              v6,
              (__int64)&v22,
              (__int64)&v23) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v5 + 256), Executive, 0, 0, 0LL);
    v12 = _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8));
    if ( v12 <= 1 )
      KeBugCheck(0x1Cu);
    if ( EndpointReferenceHistory )
      RhAppendHistory((int *)EndpointReferenceHistory, v12, v5);
    v13 = v22;
    v11 = TcpSelectWildcardPort(**(_QWORD **)(a1 + 32), v23, v7, (_DWORD)v22, *(_QWORD *)(v5 + 80), (__int64)&v21, a1);
    if ( v13 != *(_QWORD **)(a1 + 24) )
      InetDereferenceAf(v13);
    if ( v11 >= 0 )
    {
      v19 = v21;
      *(_WORD *)(v5 + 114) = v21;
      if ( dword_14022C424 && (byte_140236826 & 0x10) != 0 )
      {
        v23 = (unsigned __int64)v5;
        McTemplateK0phqp_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_ACQUIRE_PORT,
          (unsigned int)&v23,
          v5,
          __ROR2__(v19, 8),
          0,
          0);
      }
      return (unsigned int)TcpInspectBindEndpoint((__int64)TcpDeferredPortSelectionInspectComplete, v5, a1);
    }
    else
    {
      if ( qword_140236468 )
        InetTraceFailDataCore(&TcpInetTransport, 1553LL, (unsigned int)v11);
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v14 = KfRaiseIrql(2u);
        if ( dword_14022C424 )
        {
          v23 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
          {
            if ( (*(_DWORD *)(v5 + 16) & 8) == 0 )
              v3 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
            *(_QWORD *)&v23 = v5;
            v15 = SOCKADDR_SIZE(v3);
            LOBYTE(v16) = (_DWORD)v16 != 0;
            v17 = v15;
            v18 = InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(v5 + 32),
                    v16,
                    *(_QWORD *)(v5 + 96),
                    *(unsigned __int16 *)(v5 + 114));
            McTemplateK0pqbr1q_EtwWriteTransfer(
              (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE_V1,
              (unsigned int)&v23,
              v5,
              v17,
              v18,
              v11);
          }
        }
        KeLowerIrql(v14);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741305;
  }
  return (unsigned int)v11;
}

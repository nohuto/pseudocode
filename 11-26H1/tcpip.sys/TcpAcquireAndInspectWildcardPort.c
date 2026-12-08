/*
 * XREFs of TcpAcquireAndInspectWildcardPort
 * Callers:
 *     TcpResolveConnectRequestToPorts
 * Callees:
 *     __security_check_cookie
 *     _InetDereferenceAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetResolveSockAddrToRemoteAddressAndAf
 *     InetTraceFailDataCore
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     RhAppendHistory
 *     SOCKADDR_SIZE
 *     TcpInspectBindEndpoint
 *     TcpSelectWildcardPort
 */

__int64 __fastcall TcpAcquireAndInspectWildcardPort(__int64 a1)
{
  __int64 v1; // rdx
  ADDRESS_FAMILY v3; // r15
  __int64 v4; // rax
  __int64 v5; // rdi
  SOCKADDR_IN6 *v6; // rcx
  __int16 v7; // si
  __int64 v8; // r9
  __int64 v9; // rax
  __int64 v10; // rdx
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // r14
  KIRQL v14; // r14
  int v15; // edx
  int v16; // ebx
  IN_ADDR *v17; // rax
  __int16 v18; // cx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+28h] [rbp-50h]
  __int64 v22; // [rsp+30h] [rbp-48h]
  __int16 v23; // [rsp+40h] [rbp-38h] BYREF
  __int64 v24; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int128 v25; // [rsp+50h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 680);
  v23 = 0;
  v24 = 0LL;
  v3 = 23;
  v4 = 192LL;
  v5 = *(_QWORD *)(v1 + 64);
  v6 = (SOCKADDR_IN6 *)(v1 + 184);
  v7 = *(_WORD *)(v1 + 186);
  v8 = *(_QWORD *)(a1 + 24);
  if ( *(_WORD *)(v1 + 184) != 23 )
  {
    v4 = 188LL;
  }
  v9 = v1 + v4;
  v10 = *(_QWORD *)(v1 + 256);
  *(_QWORD *)&v25 = v9;
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (__int64)&TcpInetTransport,
              v10,
              *(_WORD *)(a1 + 818),
              v8,
              (*(_DWORD *)(a1 + 120) & 8) != 0,
              v6,
              &v24,
              &v25) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v5 + 256), Executive, 0, 0, 0LL);
    v12 = _InterlockedIncrement64((volatile signed __int64 *)(v5 + 8));
    if ( v12 <= 1 )
    {
      KeBugCheck(0x1Cu);
    }
    if ( EndpointReferenceHistory )
    {
      RhAppendHistory((int *)EndpointReferenceHistory, v12, v5);
    }
    v13 = v24;
    v11 = TcpSelectWildcardPort(**(_QWORD **)(a1 + 32), (void *)v25, v7, v24, *(_QWORD *)(v5 + 80), &v23, a1);
    if ( v13 != *(_QWORD *)(a1 + 24) )
    {
      InetDereferenceAf(v13);
    }
    if ( v11 >= 0 )
    {
      v18 = v23;
      *(_WORD *)(v5 + 114) = v23;
      if ( dword_14022C424 && (unk_140236826 & 0x10) != 0 )
      {
        LODWORD(v21) = 0;
        LOWORD(Timeout) = __ROR2__(v18, 8);
        v25 = (unsigned __int64)v5;
        McTemplateK0phqp_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_ACQUIRE_PORT,
          (const GUID *)&v25,
          v5,
          Timeout,
          v21,
          0LL);
      }
      return (unsigned int)TcpInspectBindEndpoint((__int64)TcpDeferredPortSelectionInspectComplete, v5, a1);
    }
    else
    {
      if ( qword_140236468 )
      {
        InetTraceFailDataCore((__int64)&TcpInetTransport, 0x611u, v11);
      }
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
      {
        v14 = KfRaiseIrql(2u);
        if ( dword_14022C424 )
        {
          v25 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x10) != 0 )
          {
            if ( (*(_DWORD *)(v5 + 16) & 8) == 0 )
            {
              v3 = *(_WORD *)(*(_QWORD *)(v5 + 32) + 24LL);
            }
            *(_QWORD *)&v25 = v5;
            v16 = SOCKADDR_SIZE(v3);
            v17 = InetFormatLocalSockAddrAtDispatchLevel(
                    *(_QWORD *)(v5 + 32),
                    v15 != 0,
                    *(_QWORD *)(v5 + 96),
                    *(_WORD *)(v5 + 114));
            LODWORD(v22) = v11;
            LODWORD(Timeout) = v16;
            McTemplateK0pqbr1q_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_BIND_ENDPOINT_PORT_FAILURE_V1,
              (const GUID *)&v25,
              v5,
              Timeout,
              v17,
              v22);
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

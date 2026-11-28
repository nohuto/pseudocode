/*
 * XREFs of TcpAcquireAndInspectWildcardPort @ 0x1C011C67C
 * Callers:
 *     TcpResolveConnectRequestToPorts @ 0x1C002E694 (TcpResolveConnectRequestToPorts.c)
 *     TcpResolveModifiedConnectRequestToPorts @ 0x1C011F908 (TcpResolveModifiedConnectRequestToPorts.c)
 * Callees:
 *     InetResolveSockAddrToRemoteAddressAndAf @ 0x1C003A7DC (InetResolveSockAddrToRemoteAddressAndAf.c)
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     __security_check_cookie @ 0x1C00B3BB0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetTraceFailData @ 0x1C011C5C8 (InetTraceFailData.c)
 *     TcpSelectWildcardPort @ 0x1C011FDA8 (TcpSelectWildcardPort.c)
 *     Template_phqp @ 0x1C01209E0 (Template_phqp.c)
 *     Template_qbq @ 0x1C0121340 (Template_qbq.c)
 *     TcpInspectBindEndpoint @ 0x1C01289C0 (TcpInspectBindEndpoint.c)
 */

__int64 __fastcall TcpAcquireAndInspectWildcardPort(__int64 a1)
{
  __int64 v1; // rdx
  ADDRESS_FAMILY v3; // r14
  __int64 v4; // rbx
  __int16 *v5; // rcx
  __int16 *v6; // rax
  unsigned __int16 v7; // di
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10; // edi
  __int64 v11; // r15
  __int16 v12; // r8
  KIRQL v13; // si
  BOOL v14; // edx
  __int16 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rcx
  UCHAR v18; // al
  __int64 v19; // rdx
  int v20; // ecx
  int v21; // ecx
  unsigned __int16 v23; // [rsp+40h] [rbp-40h] BYREF
  __int16 *v24; // [rsp+48h] [rbp-38h] BYREF
  __int64 v25; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v26[2]; // [rsp+58h] [rbp-28h] BYREF
  _QWORD v27[2]; // [rsp+68h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 472);
  v3 = 23;
  v4 = *(_QWORD *)(v1 + 64);
  v5 = (__int16 *)(v1 + 156);
  v6 = (__int16 *)(v1 + 164);
  if ( *(_WORD *)(v1 + 156) != 23 )
    v6 = (__int16 *)(v1 + 160);
  v7 = *(_WORD *)(v1 + 158);
  v8 = *(_QWORD *)(a1 + 16);
  v9 = *(_QWORD *)(v1 + 224);
  v24 = v6;
  if ( (int)InetResolveSockAddrToRemoteAddressAndAf(
              (__int64)&TcpInetTransport,
              v9,
              *(_WORD *)(a1 + 586),
              v8,
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              v5,
              &v25,
              &v24) >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v4 + 232), Executive, 0, 0, 0LL);
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
    v11 = v25;
    v10 = TcpSelectWildcardPort(**(_QWORD **)(a1 + 24), (_DWORD)v24, v7, v25, *(_QWORD *)(v4 + 72), (__int64)&v23, a1);
    if ( v11 != *(_QWORD *)(a1 + 16) )
      InetDereferenceAf(v11);
    if ( v10 >= 0 )
    {
      v21 = v23;
      *(_WORD *)(v4 + 106) = v23;
      if ( dword_1C01C00E4 == 1 && (dword_1C01C6D34 & 0x8000) != 0 )
      {
        LOWORD(v21) = __ROR2__(v21, 8);
        v27[1] = 0LL;
        v27[0] = v4;
        Template_phqp(v21, (unsigned int)&TCP_ACQUIRE_PORT, (unsigned int)v27, v4, v21, 0, 0);
      }
      return (unsigned int)TcpInspectBindEndpoint(TcpDeferredPortSelectionInspectComplete, v4, a1);
    }
    else
    {
      InetTraceFailData((__int64)&TcpInetTransport, 0x611u, v12, v10);
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v13 = KfRaiseIrql(2u);
        if ( dword_1C01C00E4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
        {
          v14 = ((*(_DWORD *)(v4 + 12) >> 3) & 1) != 0;
          if ( ((*(_DWORD *)(v4 + 12) >> 3) & 1) == 0 )
            v3 = *(_WORD *)(*(_QWORD *)(v4 + 24) + 24LL);
          v15 = *(_WORD *)(v4 + 106);
          v16 = *(_QWORD *)(v4 + 88);
          v17 = *(_QWORD *)(v4 + 24);
          v26[1] = 0LL;
          v26[0] = v4;
          InetFormatLocalSockAddrAtDispatchLevel(v17, v14, v16, v15);
          v18 = SOCKADDR_SIZE(v3);
          Template_qbq(v20, (unsigned int)&TCP_BIND_ENDPOINT_PORT_FAILURE, (unsigned int)v26, v18, v19, v10);
        }
        KeLowerIrql(v13);
      }
    }
  }
  else
  {
    return (unsigned int)-1073741305;
  }
  return (unsigned int)v10;
}

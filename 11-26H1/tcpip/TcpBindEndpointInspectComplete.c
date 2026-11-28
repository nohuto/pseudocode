/*
 * XREFs of TcpBindEndpointInspectComplete @ 0x140063C00
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x140063050 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     RhAppendHistory @ 0x140064310 (RhAppendHistory.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     TcpCleanupEndpoint @ 0x140066590 (TcpCleanupEndpoint.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1400C01E4 (TcpCheckAndDeplumbWakePattern.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1400C0238 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     InetReleasePort @ 0x1400C02C8 (InetReleasePort.c)
 *     McTemplateK0pqbr1q_EtwWriteTransfer @ 0x14011EF24 (McTemplateK0pqbr1q_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall TcpBindEndpointInspectComplete(_QWORD *P, int a2)
{
  unsigned __int64 v2; // rsi
  __int16 v4; // bx
  char v6; // r13
  __int64 v7; // rcx
  _QWORD *v8; // r14
  _QWORD *v9; // r15
  _QWORD *v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rbx
  int v14; // ecx
  __int64 v15; // rax
  ADDRESS_FAMILY v16; // cx
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // ebx
  __int64 v20; // rax
  PERESOURCE *CompartmentContext; // rax
  KIRQL v22; // [rsp+40h] [rbp-68h]
  __int128 v23; // [rsp+50h] [rbp-58h] BYREF

  v2 = P[1];
  v4 = 0;
  v6 = 0;
  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( a2 < 0 )
  {
    v14 = *(_DWORD *)(v2 + 16);
    if ( (v14 & 1) != 0 )
    {
      v6 = 1;
      v4 = *(_WORD *)(v2 + 114);
      v14 &= ~1u;
    }
    v15 = *(_QWORD *)(v2 + 32);
    v8 = (_QWORD *)(v2 + 32);
    *(_QWORD *)(v2 + 96) = 0LL;
    *(_DWORD *)(v2 + 112) = 0;
    v9 = P + 5;
    *(_QWORD *)(v2 + 104) = v15;
    v10 = P + 4;
    *(_DWORD *)(v2 + 16) = v14 & 0xFFFFFFF7;
  }
  else
  {
    v7 = *(_QWORD *)(v2 + 32);
    v8 = (_QWORD *)(v2 + 32);
    v9 = P + 5;
    P[4] = 0LL;
    v10 = P + 4;
    P[5] = v7;
    if ( dword_14022C424 )
    {
      v23 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        if ( (*(_DWORD *)(v2 + 16) & 8) != 0 )
          v16 = 23;
        else
          v16 = *(_WORD *)(*v8 + 24LL);
        *(_QWORD *)&v23 = v2;
        v17 = SOCKADDR_SIZE(v16);
        LOBYTE(v18) = (_DWORD)v18 != 0;
        v19 = v17;
        v20 = InetFormatLocalSockAddrAtDispatchLevel(*v8, v18, *(_QWORD *)(v2 + 96), *(unsigned __int16 *)(v2 + 114));
        McTemplateK0pqbr1q_EtwWriteTransfer(
          (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_BIND_ENDPOINT_COMPLETE_V1,
          (unsigned int)&v23,
          v2,
          v19,
          v20,
          0);
        v4 = 0;
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, v22);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 256), 0, 1, 0);
  if ( v6 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 88));
    InetReleasePort(*CompartmentContext);
    if ( dword_14022C424 && (byte_140236826 & 0x10) != 0 )
    {
      v23 = v2;
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (unsigned int)&v23,
        v2,
        __ROR2__(v4, 8),
        0,
        0);
    }
    TcpCheckAndDeplumbWakePattern(
      *v8,
      *(_QWORD *)(v2 + 104),
      *(_QWORD *)(v2 + 96),
      *(unsigned __int16 *)(v2 + 114),
      v2 + 168);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  if ( *v10 )
    InetDereferenceLocalAddressAf(*v9);
  v11 = *v9;
  if ( *v9 && v11 != *v8 )
    InetDereferenceAf(v11);
  v12 = P[1];
  v13 = _InterlockedDecrement64((volatile signed __int64 *)(v12 + 8));
  if ( v13 < 0 )
    KeBugCheck(0x1Cu);
  if ( EndpointReferenceHistory )
    RhAppendHistory(EndpointReferenceHistory, (unsigned int)v13, v12);
  if ( !v13 )
    TcpCleanupEndpoint(v12);
  ExFreePoolWithTag(P, 0x57456354u);
}

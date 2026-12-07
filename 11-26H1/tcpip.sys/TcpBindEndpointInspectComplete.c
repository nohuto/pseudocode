/*
 * XREFs of TcpBindEndpointInspectComplete
 * Callers:
 *     TcpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     InetDereferenceLocalAddressAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetReleasePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0pqbr1q_EtwWriteTransfer
 *     RhAppendHistory
 *     SOCKADDR_SIZE
 *     TcpCheckAndDeplumbWakePattern
 *     TcpCleanupEndpoint
 */

void __fastcall TcpBindEndpointInspectComplete(__int64 *P, int a2)
{
  __int64 v2; // rsi
  __int16 v4; // bx
  char v6; // r13
  __int64 v7; // rcx
  __int64 *v8; // r14
  __int64 *v9; // r15
  __int64 *v10; // rbp
  __int64 v11; // rcx
  __int64 v12; // rsi
  __int64 v13; // rbx
  int v14; // ecx
  __int64 v15; // rax
  ADDRESS_FAMILY v16; // cx
  int v17; // edx
  int v18; // ebx
  IN_ADDR *v19; // rax
  PERESOURCE *CompartmentContext; // rax
  __int64 v21; // [rsp+20h] [rbp-88h]
  __int64 v22; // [rsp+28h] [rbp-80h]
  KIRQL v23; // [rsp+40h] [rbp-68h]
  __int64 v24; // [rsp+48h] [rbp-60h]
  unsigned __int128 v25; // [rsp+50h] [rbp-58h] BYREF

  v2 = P[1];
  v4 = 0;
  v6 = 0;
  v24 = 0LL;
  v23 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  if ( a2 < 0 )
  {
    v14 = *(_DWORD *)(v2 + 16);
    if ( (v14 & 1) != 0 )
    {
      v6 = 1;
      v4 = *(_WORD *)(v2 + 114);
      v14 &= ~1u;
      v24 = *(_QWORD *)(v2 + 96);
    }
    v15 = *(_QWORD *)(v2 + 32);
    v8 = (__int64 *)(v2 + 32);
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
    v8 = (__int64 *)(v2 + 32);
    v9 = P + 5;
    P[4] = 0LL;
    v10 = P + 4;
    P[5] = v7;
    if ( dword_14022C424 )
    {
      v25 = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        if ( (*(_DWORD *)(v2 + 16) & 8) != 0 )
        {
          v16 = 23;
        }
        else
        {
          v16 = *(_WORD *)(*v8 + 24);
        }
        *(_QWORD *)&v25 = v2;
        v18 = SOCKADDR_SIZE(v16);
        v19 = InetFormatLocalSockAddrAtDispatchLevel(*v8, v17 != 0, *(_QWORD *)(v2 + 96), *(_WORD *)(v2 + 114));
        McTemplateK0pqbr1q_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_BIND_ENDPOINT_COMPLETE_V1,
          (const GUID *)&v25,
          v2,
          v18,
          v19,
          0);
        v4 = 0;
      }
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, v23);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 256), 0, 1, 0);
  if ( v6 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 88));
    InetReleasePort(*CompartmentContext, v4, (__int64 *)(v2 + 120), v24);
    if ( dword_14022C424 && (unk_140236826 & 0x10) != 0 )
    {
      LODWORD(v22) = 0;
      LOWORD(v21) = __ROR2__(v4, 8);
      v25 = (unsigned __int64)v2;
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_RELEASE_PORT,
        (const GUID *)&v25,
        v2,
        v21,
        v22,
        0LL);
    }
    TcpCheckAndDeplumbWakePattern(*v8, *(_QWORD *)(v2 + 104), *(_QWORD *)(v2 + 96), *(_WORD *)(v2 + 114), v2 + 168);
  }
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  if ( *v10 )
  {
    InetDereferenceLocalAddressAf(*v9, *v10);
  }
  v11 = *v9;
  if ( *v9 && v11 != *v8 )
  {
    InetDereferenceAf(v11);
  }
  v12 = P[1];
  v13 = _InterlockedDecrement64((volatile signed __int64 *)(v12 + 8));
  if ( v13 < 0 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( EndpointReferenceHistory )
  {
    RhAppendHistory((int *)EndpointReferenceHistory, v13, v12);
  }
  if ( !v13 )
  {
    TcpCleanupEndpoint(v12);
  }
  ExFreePoolWithTag(P, 'WEcT');
}

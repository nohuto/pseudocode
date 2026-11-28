/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x1400615F0
 * Callers:
 *     UdpBindEndpointRequestInspectComplete @ 0x140061A70 (UdpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x140025850 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     IppDereferenceNlClient @ 0x140067CF0 (IppDereferenceNlClient.c)
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x140069DBC (UdpCheckAndDeplumbWakePattern.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetReleasePort @ 0x1400C02C8 (InetReleasePort.c)
 *     McTemplateK0qbr0qpqx_EtwWriteTransfer @ 0x140124CAC (McTemplateK0qbr0qpqx_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall UdpBindEndpointInspectComplete(__int64 *P, int a2)
{
  __int64 v3; // rbx
  char v4; // di
  __int64 v6; // rax
  __int64 v7; // rsi
  __int64 *v8; // r15
  __int64 *v9; // r13
  __int64 v10; // rbx
  __int64 v11; // rax
  void *v12; // rcx
  __int64 v13; // rax
  __int64 (__fastcall *v14)(); // rax
  __int64 v15; // rcx
  int v16; // ecx
  KIRQL v17; // al
  ADDRESS_FAMILY v18; // si
  __int64 v19; // rcx
  UCHAR v20; // al
  __int64 v21; // rdx
  int v22; // esi
  __int64 v23; // rax
  int v24; // edx
  PERESOURCE *CompartmentContext; // rax
  KIRQL v26; // [rsp+50h] [rbp-A8h]
  int v27; // [rsp+54h] [rbp-A4h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A0h] BYREF
  void *v29; // [rsp+70h] [rbp-88h] BYREF
  __int128 v30; // [rsp+78h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-70h]
  __int128 v32; // [rsp+90h] [rbp-68h]
  __int128 v33; // [rsp+A0h] [rbp-58h] BYREF

  v3 = P[1];
  v4 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  if ( a2 < 0 )
  {
    v16 = *(_DWORD *)(v3 + 24);
    if ( (v16 & 1) != 0 )
    {
      v4 = 1;
      v16 &= ~1u;
    }
    v7 = v3 + 40;
    *(_QWORD *)(v3 + 112) = *(_QWORD *)(v3 + 40);
    v9 = P + 4;
    *(_QWORD *)(v3 + 104) = 0LL;
    *(_WORD *)(v3 + 174) = 0;
    *(_DWORD *)(v3 + 24) = v16 & 0xFFFFFFDF;
    v8 = P + 5;
    *(_WORD *)(v3 + 168) = 0;
    goto LABEL_5;
  }
  v6 = *(_QWORD *)(v3 + 40);
  v7 = v3 + 40;
  v8 = P + 5;
  P[4] = 0LL;
  v9 = P + 4;
  P[5] = v6;
  if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
  {
LABEL_5:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 328), 0, 1, 0);
    if ( v4 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v3 + 80));
      InetReleasePort(*CompartmentContext);
      UdpCheckAndDeplumbWakePattern(v3);
    }
    goto LABEL_7;
  }
  v17 = KfRaiseIrql(2u);
  v26 = v17;
  if ( dword_14022C424 )
  {
    v33 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v27 = *(_DWORD *)(v3 + 24) & 0x20;
      if ( v27 )
        v18 = 23;
      else
        v18 = *(_WORD *)(*(_QWORD *)v7 + 24LL);
      PsGetProcessId(*(PEPROCESS *)(v3 + 48));
      v19 = *(_QWORD *)(v3 + 48);
      v33 = (unsigned __int64)v3;
      PsGetProcessStartKey(v19);
      v20 = SOCKADDR_SIZE(v18);
      LOBYTE(v21) = v27 != 0;
      v22 = v20;
      v23 = InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v3 + 40),
              v21,
              *(_QWORD *)(v3 + 104),
              *(unsigned __int16 *)(v3 + 168));
      McTemplateK0qbr0qpqx_EtwWriteTransfer(
        (unsigned int)MICROSOFT_TCPIP_PROVIDER_Context,
        v24,
        (unsigned int)&v33,
        v22,
        v23);
      v17 = v26;
      v7 = v3 + 40;
    }
  }
  KeLowerIrql(v17);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 328), 0, 1, 0);
LABEL_7:
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v10 = *v9;
  if ( *v9 )
  {
    v11 = *v8;
    v31 = *v9;
    v30 = 0LL;
    v12 = *(void **)(v11 + 40);
    v13 = *(_QWORD *)(v11 + 48);
    v32 = 0LL;
    v29 = v12;
    v14 = *(__int64 (__fastcall **)())(v13 + 152);
    if ( v14 == IpNlpDereferenceLocalAddress )
    {
      IppDereferenceNlClient(v12);
      IppDereferenceLocalAddress(v10);
    }
    else
    {
      ((void (__fastcall *)(void **))v14)(&v29);
    }
  }
  v15 = *v8;
  if ( *v8 && v15 != *(_QWORD *)v7 )
    InetDereferenceAf(v15);
  UdpDereferenceEndpoint(P[1]);
  ExFreePoolWithTag(P, 0x57456455u);
}

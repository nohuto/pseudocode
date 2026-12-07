/*
 * XREFs of UdpBindEndpointInspectComplete
 * Callers:
 *     UdpBindEndpointRequestInspectComplete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _InetDereferenceAf
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetReleasePort
 *     IppDereferenceLocalAddress
 *     IppDereferenceNlClient
 *     McTemplateK0qbr0qpqx_EtwWriteTransfer
 *     SOCKADDR_SIZE
 *     UdpCheckAndDeplumbWakePattern
 *     UdpDereferenceEndpoint
 */

void __fastcall UdpBindEndpointInspectComplete(__int64 *P, int a2)
{
  __int64 v3; // rbx
  __int16 v4; // bp
  char v5; // di
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 *v9; // r15
  __int64 *v10; // r13
  __int64 v11; // rbx
  __int64 v12; // rax
  PIO_WORKITEM *v13; // rcx
  __int64 v14; // rax
  __int64 (__fastcall *v15)(); // rax
  __int64 v16; // rcx
  int v17; // ecx
  KIRQL v18; // al
  ADDRESS_FAMILY v19; // si
  unsigned __int8 ProcessId; // al
  _KPROCESS *v21; // rcx
  char v22; // bp
  char ProcessStartKey; // di
  int v24; // esi
  IN_ADDR *v25; // rax
  __int64 v26; // rdx
  PERESOURCE *CompartmentContext; // rax
  int v28; // [rsp+28h] [rbp-D0h]
  KIRQL v29; // [rsp+50h] [rbp-A8h]
  int v30; // [rsp+54h] [rbp-A4h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-A0h] BYREF
  PIO_WORKITEM *v32; // [rsp+70h] [rbp-88h] BYREF
  __int128 v33; // [rsp+78h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-70h]
  __int128 v35; // [rsp+90h] [rbp-68h]
  unsigned __int128 v36; // [rsp+A0h] [rbp-58h] BYREF

  v3 = P[1];
  v4 = 0;
  v5 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v3, &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
  {
    ;
  }
  if ( a2 < 0 )
  {
    v17 = *(_DWORD *)(v3 + 24);
    if ( (v17 & 1) != 0 )
    {
      v4 = *(_WORD *)(v3 + 168);
      v5 = 1;
      v17 &= ~1u;
    }
    v8 = v3 + 40;
    *(_QWORD *)(v3 + 112) = *(_QWORD *)(v3 + 40);
    v10 = P + 4;
    *(_QWORD *)(v3 + 104) = 0LL;
    *(_WORD *)(v3 + 174) = 0;
    *(_DWORD *)(v3 + 24) = v17 & 0xFFFFFFDF;
    v9 = P + 5;
    *(_WORD *)(v3 + 168) = 0;
    goto LABEL_5;
  }
  v7 = *(_QWORD *)(v3 + 40);
  v8 = v3 + 40;
  v9 = P + 5;
  P[4] = 0LL;
  v10 = P + 4;
  P[5] = v7;
  if ( (Microsoft_Windows_TCPIPEnableBits & 8) == 0 )
  {
LABEL_5:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 328), 0, 1, 0);
    if ( v5 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v3 + 80));
      InetReleasePort(*CompartmentContext, v4, (__int64 *)(v3 + 120), 0LL);
      UdpCheckAndDeplumbWakePattern(v3);
    }
    goto LABEL_7;
  }
  v18 = KfRaiseIrql(2u);
  v29 = v18;
  if ( dword_14022C424 )
  {
    v36 = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v30 = *(_DWORD *)(v3 + 24) & 0x20;
      if ( v30 )
      {
        v19 = 23;
      }
      else
      {
        v19 = *(_WORD *)(*(_QWORD *)v8 + 24LL);
      }
      ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v3 + 48));
      v21 = *(_KPROCESS **)(v3 + 48);
      v22 = ProcessId;
      v36 = (unsigned __int64)v3;
      ProcessStartKey = PsGetProcessStartKey(v21);
      v24 = SOCKADDR_SIZE(v19);
      v25 = InetFormatLocalSockAddrAtDispatchLevel(
              *(_QWORD *)(v3 + 40),
              v30 != 0,
              *(_QWORD *)(v3 + 104),
              *(_WORD *)(v3 + 168));
      McTemplateK0qbr0qpqx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        v26,
        (const GUID *)&v36,
        v24,
        (__int64)v25,
        v28,
        v3,
        v22,
        ProcessStartKey);
      v18 = v29;
      v8 = v3 + 40;
    }
  }
  KeLowerIrql(v18);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v3 + 328), 0, 1, 0);
LABEL_7:
  ((void (__fastcall *)(__int64, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  v11 = *v10;
  if ( *v10 )
  {
    v12 = *v9;
    v34 = *v10;
    v33 = 0LL;
    v13 = *(PIO_WORKITEM **)(v12 + 40);
    v14 = *(_QWORD *)(v12 + 48);
    v35 = 0LL;
    v32 = v13;
    v15 = *(__int64 (__fastcall **)())(v14 + 152);
    if ( v15 == IpNlpDereferenceLocalAddress )
    {
      IppDereferenceNlClient(v13);
      IppDereferenceLocalAddress(v11);
    }
    else
    {
      ((void (__fastcall *)(PIO_WORKITEM **))v15)(&v32);
    }
  }
  v16 = *v9;
  if ( *v9 && v16 != *(_QWORD *)v8 )
  {
    InetDereferenceAf(v16);
  }
  UdpDereferenceEndpoint(P[1]);
  ExFreePoolWithTag(P, 'WEdU');
}

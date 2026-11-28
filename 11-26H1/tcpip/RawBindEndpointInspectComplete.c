/*
 * XREFs of RawBindEndpointInspectComplete @ 0x140004CC0
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1400048D0 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     RawDereferenceEndpoint @ 0x1400055C4 (RawDereferenceEndpoint.c)
 *     SOCKADDR_SIZE @ 0x140038930 (SOCKADDR_SIZE.c)
 *     InetDereferenceLocalAddressAf @ 0x140066380 (InetDereferenceLocalAddressAf.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x140092ED0 (RtlAcquireWriteLockAtDpcLevel.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1400A0460 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0pqqbr2qq_EtwWriteTransfer @ 0x14016DD88 (McTemplateK0pqqbr2qq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall RawBindEndpointInspectComplete(_QWORD *P, int a2)
{
  __int64 v2; // rsi
  _QWORD *v5; // r14
  _QWORD *v6; // r15
  _QWORD *v7; // r12
  __int64 v8; // rcx
  ADDRESS_FAMILY v9; // cx
  __int64 v10; // rcx
  _QWORD *v11; // rax
  int v12; // eax
  UCHAR v13; // al
  int v14; // edi
  __int64 v15; // rdx
  int v16; // ebx
  __int64 v17; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+68h] [rbp-60h] BYREF

  v2 = P[1];
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v12 = *(_DWORD *)(v2 + 24);
    if ( (v12 & 1) != 0 )
    {
      memset(&v19, 0, sizeof(v19));
      *(_DWORD *)(v2 + 24) = v12 & 0xFFFFFFFE;
      RtlAcquireWriteLockAtDpcLevel(&RawEndpointMrswLock, &v19);
      v10 = *(_QWORD *)(v2 + 32);
      if ( *(_QWORD *)(v10 + 8) != v2 + 32 || (v11 = *(_QWORD **)(v2 + 40), *v11 != v2 + 32) )
        __fastfail(3u);
      *v11 = v10;
      *(_QWORD *)(v10 + 8) = v11;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v19);
    }
    v5 = (_QWORD *)(v2 + 56);
    *(_QWORD *)(v2 + 112) = 0LL;
    v7 = P + 4;
    *(_QWORD *)(v2 + 120) = *(_QWORD *)(v2 + 56);
    v6 = P + 5;
    *(_DWORD *)(v2 + 24) &= ~0x10u;
    *(_WORD *)(v2 + 104) = 0;
  }
  else
  {
    v5 = (_QWORD *)(v2 + 56);
    v6 = P + 5;
    v7 = P + 4;
    P[5] = *(_QWORD *)(v2 + 56);
    P[4] = 0LL;
    if ( dword_14022C424 )
    {
      v19.LockQueue = 0LL;
      if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        if ( (*(_DWORD *)(v2 + 24) & 0x10) != 0 )
          v9 = 23;
        else
          v9 = *(_WORD *)(*v5 + 24LL);
        v19.LockQueue.Next = (struct _KSPIN_LOCK_QUEUE *volatile)v2;
        v13 = SOCKADDR_SIZE(v9);
        v14 = *(_DWORD *)(v2 + 64);
        LOBYTE(v15) = (_DWORD)v15 != 0;
        v16 = v13;
        v17 = InetFormatLocalSockAddrAtDispatchLevel(*v5, v15, *(_QWORD *)(v2 + 112), 0LL);
        McTemplateK0pqqbr2qq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&RAW_BIND_ENDPOINT_COMPLETE,
          (unsigned int)&v19,
          v2,
          v14,
          v16,
          v17,
          0,
          0);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 224), 0, 1, 0);
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))P[2])(P[3], (unsigned int)a2, 0LL);
  if ( *v7 )
    InetDereferenceLocalAddressAf(*v6);
  v8 = *v6;
  if ( *v6 && v8 != *v5 )
    InetDereferenceAf(v8);
  RawDereferenceEndpoint(P[1]);
  ExFreePoolWithTag(P, 0x57456152u);
}

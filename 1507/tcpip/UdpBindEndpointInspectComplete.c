/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x1C0131E20
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C003ABE4 (SOCKADDR_SIZE.c)
 *     UdpDereferenceEndpoint @ 0x1C00590EC (UdpDereferenceEndpoint.c)
 *     _InetDereferenceAf @ 0x1C005D888 (_InetDereferenceAf.c)
 *     InetReleasePort @ 0x1C005D9D4 (InetReleasePort.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011A6A8 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0132008 (UdpCheckAndDeplumbWakePattern.c)
 *     WPP_SF_q_SOCKADDR_ @ 0x1C0133448 (WPP_SF_q_SOCKADDR_.c)
 */

__int64 __fastcall UdpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rdi
  char v5; // bp
  __int16 v6; // bx
  int v7; // r8d
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rbp
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int128 v15; // [rsp+30h] [rbp-88h]
  __int128 v16; // [rsp+40h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-68h] BYREF
  _QWORD v18[7]; // [rsp+68h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  RtlAcquireWriteLock(v2, &LockHandle);
  if ( a2 < 0 )
  {
    v8 = *(_DWORD *)(v2 + 20);
    if ( (v8 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 120);
      *(_DWORD *)(v2 + 20) = v8 & 0xFFFFFFFE;
      v5 = 1;
    }
    v9 = *(_QWORD *)(v2 + 32);
    *(_DWORD *)(v2 + 20) &= ~0x20u;
    *(_QWORD *)(v2 + 104) = v9;
    *(_QWORD *)(v2 + 96) = 0LL;
    *(_WORD *)(v2 + 124) = 0;
    *(_WORD *)(v2 + 120) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      *(_QWORD *)&v15 = InetFormatLocalSockAddrAtDispatchLevel(
                          *(_QWORD *)(v2 + 32),
                          (*(unsigned __int8 *)(v2 + 20) >> 5) & 1,
                          *(_QWORD *)(v2 + 96),
                          *(_WORD *)(v2 + 120));
      WORD4(v15) = SOCKADDR_SIZE(*(_WORD *)v15);
      v16 = v15;
      WPP_SF_q_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 13, v7, v2, (__int64)&v16);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 272), 0, 1, 0);
  if ( v5 )
  {
    InetReleasePort(UdpPortPool, v6, (_QWORD *)(v2 + 112), 0LL);
    UdpCheckAndDeplumbWakePattern(v2);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v10 = *(_QWORD *)(a1 + 32);
  if ( v10 )
  {
    v11 = *(_QWORD *)(a1 + 40);
    memset(&v18[1], 0, 0x28uLL);
    v18[0] = *(_QWORD *)(v11 + 40);
    v12 = *(_QWORD *)(v11 + 48);
    v18[3] = v10;
    (*(void (__fastcall **)(_QWORD *))(v12 + 184))(v18);
  }
  v13 = *(_QWORD *)(a1 + 40);
  if ( v13 && v13 != *(_QWORD *)(v2 + 32) )
    InetDereferenceAf(v13);
  UdpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  return FsbFree(a1);
}

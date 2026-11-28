/*
 * XREFs of UdpSetSockOptEndpointSetSessionInfoComplete @ 0x140111270
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 * Callees:
 *     UdpDereferenceEndpoint @ 0x140069D80 (UdpDereferenceEndpoint.c)
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

void __fastcall UdpSetSockOptEndpointSetSessionInfoComplete(_QWORD *P, int a2, __int64 a3)
{
  __int64 v6; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  if ( a2 >= 0 )
  {
    v6 = P[1];
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v6, &LockHandle);
    while ( *(_DWORD *)(v6 + 8) )
      ;
    *(_DWORD *)(P[1] + 24LL) = (*((_DWORD *)P + 8) != 0 ? 0x400000 : 0) | *(_DWORD *)(P[1] + 24LL) & 0xFFBFFFFF;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  ((void (__fastcall *)(_QWORD, _QWORD, __int64))P[2])(P[3], (unsigned int)a2, a3);
  UdpDereferenceEndpoint(P[1]);
  ExFreePoolWithTag(P, 0x57456455u);
}

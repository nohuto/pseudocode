/*
 * XREFs of UdpSetDestinationOnJoinPathComplete @ 0x1C0133084
 * Callers:
 *     UdpNlClientJoinPathComplete @ 0x1C0133CE0 (UdpNlClientJoinPathComplete.c)
 * Callees:
 *     UdpDereferenceEndpoint @ 0x1C00590EC (UdpDereferenceEndpoint.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 *     UdpContinueSetDestinationEndpoint @ 0x1C013223C (UdpContinueSetDestinationEndpoint.c)
 */

__int64 __fastcall UdpSetDestinationOnJoinPathComplete(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v12[7]; // [rsp+48h] [rbp-40h] BYREF

  if ( a2 >= 0 )
  {
    UdpContinueSetDestinationEndpoint(
      a1,
      a3,
      *(_QWORD *)(a4 + 40),
      *(_QWORD *)(a4 + 56),
      *(_WORD *)(a4 + 48),
      (*(_BYTE *)(a4 + 64) & 2) != 0);
  }
  else
  {
    v7 = *(_QWORD *)(a4 + 56);
    if ( v7 )
    {
      v8 = *(_QWORD *)(a1 + 104);
      memset(&v12[1], 0, 0x28uLL);
      v12[0] = *(_QWORD *)(v8 + 40);
      v9 = *(_QWORD *)(v8 + 48);
      v12[3] = v7;
      (*(void (__fastcall **)(_QWORD *))(v9 + 184))(v12);
    }
  }
  RtlAcquireWriteLock(a1, &LockHandle);
  *(_DWORD *)(a1 + 20) &= ~0x2000u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a4 + 24))(*(_QWORD *)(a4 + 32), (unsigned int)a2, 0LL);
  UdpDereferenceEndpoint(a1);
  FsbFree(a4);
  return 0LL;
}

/*
 * XREFs of UdpSendOnJoinPathComplete @ 0x1C0133984
 * Callers:
 *     UdpNlClientJoinPathComplete @ 0x1C0133CE0 (UdpNlClientJoinPathComplete.c)
 * Callees:
 *     UdpDereferenceEndpoint @ 0x1C00590EC (UdpDereferenceEndpoint.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C005C980 (UdpSendMessagesOnPathCreation.c)
 *     RtlAcquireWriteLock @ 0x1C005DB6C (RtlAcquireWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall UdpSendOnJoinPathComplete(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  char v5; // r14
  __int64 v9; // rbx
  unsigned int v10; // ebp
  __int64 v11; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-38h] BYREF

  v5 = *(_BYTE *)(a4 + 64) & 1;
  v9 = 0LL;
  v10 = 0;
  RtlAcquireWriteLock(a1, &LockHandle);
  v11 = *(_QWORD *)(a4 + 72);
  *(_DWORD *)(a4 + 16) = a2;
  if ( v11 )
  {
    v9 = v11;
  }
  else if ( (*(_BYTE *)(a4 + 64) & 1) != 0 )
  {
    v10 = -1073741285;
  }
  else
  {
    *(_QWORD *)a4 = a3;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v9 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 304));
    UdpSendMessagesOnPathCreation(
      a2,
      0LL,
      a1,
      *(_QWORD *)(a4 + 40),
      a3,
      *(_QWORD *)(a4 + 56),
      0LL,
      *(_WORD *)(a4 + 48),
      *(_QWORD *)(v9 + 56),
      *(_QWORD *)v9,
      *(_QWORD *)(v9 + 8),
      *(_QWORD *)(v9 + 40),
      v9 + 68,
      *(_DWORD *)(v9 + 48),
      *(_QWORD *)(v9 + 24));
    if ( a2 < 0 )
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))v9)(*(_QWORD *)(v9 + 8), (unsigned int)a2, 0LL);
    ExFreePoolWithTag((PVOID)v9, 0);
  }
  if ( v5 )
    FsbFree(a4);
  UdpDereferenceEndpoint(a1);
  return v10;
}

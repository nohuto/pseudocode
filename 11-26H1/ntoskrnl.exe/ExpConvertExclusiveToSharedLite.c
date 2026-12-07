/*
 * XREFs of ExpConvertExclusiveToSharedLite
 * Callers:
 *     ExConvertExclusiveToSharedLite
 * Callees:
 *     ExpApplyPriorityBoost
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeWakeWaitChain
 */

void __fastcall ExpConvertExclusiveToSharedLite(__int64 a1)
{
  int v2; // edx
  volatile signed __int32 *v3; // rax
  int v4; // ebx
  char v5; // si
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v7; // [rsp+50h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 96), &LockHandle);
  v2 = *(_DWORD *)(a1 + 64);
  *(_BYTE *)(a1 + 26) &= ~0x80u;
  v3 = *(volatile signed __int32 **)(a1 + 32);
  *(_QWORD *)(a1 + 32) = 0LL;
  v4 = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(a1 + 72) = 0;
  v7 = v3;
  *(_DWORD *)(a1 + 64) = v2 + v4;
  v5 = *(_BYTE *)(a1 + 27);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeWakeWaitChain(&v7, 0, 0);
  if ( v4 && v5 )
  {
    ExpApplyPriorityBoost(a1, 65280, (__int64)KeGetCurrentThread());
  }
  __incgsdword(0x9134u);
}

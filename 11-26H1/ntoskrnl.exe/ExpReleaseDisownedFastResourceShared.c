/*
 * XREFs of ExpReleaseDisownedFastResourceShared
 * Callers:
 *     ExReleaseDisownedFastResource
 *     ExReleaseDisownedFastResourceShared
 * Callees:
 *     ExpCommitWakeFastResource
 *     ExpPrepareToWakeFastResourceShared
 *     ExpRemoveFastOwnerEntryFromThreadList
 *     KeAbCrossThreadRelease
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeAcquireSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 */

LONG_PTR __fastcall ExpReleaseDisownedFastResourceShared(__int64 a1, __int64 a2)
{
  LONG_PTR result; // rax
  unsigned __int64 v4; // rsi
  unsigned __int8 CurrentIrql; // r14
  __int64 v7; // rdx
  unsigned int v8; // r8d
  struct _KTHREAD *v9; // r9
  signed __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-18h] BYREF
  int v13; // [rsp+88h] [rbp+38h] BYREF
  int v14; // [rsp+90h] [rbp+40h] BYREF
  signed __int64 *v15; // [rsp+98h] [rbp+48h] BYREF

  result = 0LL;
  v4 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL;
  v15 = 0LL;
  v11 = 0LL;
  v14 = 0;
  v13 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(int *)(a2 + 32) < 2 )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 48), &LockHandle);
    ExpPrepareToWakeFastResourceShared((signed __int64 *)a1, &v15, &v11, &v14, &v13);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v4 + 1736));
    ExpRemoveFastOwnerEntryFromThreadList((_QWORD *)a2);
    *(_QWORD *)(a2 + 24) = 0LL;
    KxReleaseSpinLock((PKSPIN_LOCK)(v4 + 1736));
    ExpCommitWakeFastResource((volatile signed __int32 **)&v15, v7, v8, v13);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( *(_BYTE *)(a2 + 36) )
    {
      KeAbCrossThreadRelease(
        (AutoBoost *)a1,
        (__int64 *)*(unsigned __int8 *)(a2 + 36),
        (volatile signed __int32 *)v4,
        v9);
      *(_BYTE *)(a2 + 36) = 0;
    }
    result = ObfDereferenceObjectWithTag((PVOID)v4, 'tlfD');
  }
  if ( (*(_DWORD *)(a2 + 32))-- == 1 )
  {
    *(_QWORD *)(a2 + 16) = v4;
  }
  return result;
}

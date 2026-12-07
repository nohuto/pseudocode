/*
 * XREFs of ExpReleaseDisownedFastResourceExclusive
 * Callers:
 *     ExReleaseDisownedFastResource
 *     ExReleaseDisownedFastResourceExclusive
 *     ExReleaseDisownedFastResourceShared
 * Callees:
 *     ExpCommitWakeFastResource
 *     ExpPrepareToWakeFastResourceExclusive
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

LONG_PTR __fastcall ExpReleaseDisownedFastResourceExclusive(__int64 a1, __int64 a2)
{
  int v4; // eax
  LONG_PTR result; // rax
  __int64 *v6; // r15
  unsigned __int8 CurrentIrql; // si
  unsigned __int64 v8; // r14
  __int64 v9; // rdx
  unsigned int v10; // r8d
  struct _KTHREAD *v11; // r9
  signed __int64 v12; // [rsp+30h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-18h] BYREF
  int v14; // [rsp+98h] [rbp+48h] BYREF
  int v15; // [rsp+A0h] [rbp+50h] BYREF
  signed __int64 *v16; // [rsp+A8h] [rbp+58h] BYREF

  v16 = 0LL;
  v12 = 0LL;
  v15 = 0;
  v14 = 0;
  v4 = *(_DWORD *)(a2 + 32);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v4 < 2 )
  {
    v6 = (__int64 *)*(unsigned __int8 *)(a2 + 36);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v8 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFEuLL;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v8 + 1736));
    ExpRemoveFastOwnerEntryFromThreadList((_QWORD *)a2);
    KxReleaseSpinLock((PKSPIN_LOCK)(v8 + 1736));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 48), &LockHandle);
    *(_BYTE *)(a2 + 36) = 0;
    *(_QWORD *)(a2 + 16) = 0LL;
    --*(_DWORD *)(a2 + 32);
    ExpPrepareToWakeFastResourceExclusive((signed __int64 *)a1, &v16, &v12, &v15, &v14);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    ExpCommitWakeFastResource((volatile signed __int32 **)&v16, v9, v10, v14);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( (_BYTE)v6 )
    {
      KeAbCrossThreadRelease((AutoBoost *)a1, v6, (volatile signed __int32 *)v8, v11);
    }
    return ObfDereferenceObjectWithTag((PVOID)v8, 'tlfD');
  }
  else
  {
    result = (unsigned int)(v4 - 1);
    *(_DWORD *)(a2 + 32) = result;
  }
  return result;
}

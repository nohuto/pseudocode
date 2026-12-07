/*
 * XREFs of ExpConvertFastResourceExclusiveToShared
 * Callers:
 *     ExConvertFastResourceExclusiveToShared
 *     ExpFastResourceLegacyConvertExclusiveToShared
 * Callees:
 *     ExpRemoveFastOwnerEntryFromThreadList
 *     ExpUpdateLockWordForRelease
 *     KeAcquireInStackQueuedSpinLockAtDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeWakeWaitChain
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall ExpConvertFastResourceExclusiveToShared(__int64 a1, unsigned __int64 a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned __int8 CurrentIrql; // di
  unsigned __int64 *p_LastXStateSaveDebugInfo; // rax
  struct _KTHREAD **SparePtr; // rcx
  volatile signed __int32 *v8; // rax
  int v9; // edx
  __int64 v10; // rdx
  __int64 result; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  volatile signed __int32 *v13; // [rsp+70h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentThread = KeGetCurrentThread();
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  --*(_DWORD *)(a1 + 96);
  ExpRemoveFastOwnerEntryFromThreadList((_QWORD *)(a1 + 64));
  *(_BYTE *)(a2 + 37) &= ~2u;
  *(_DWORD *)(a2 + 32) = 1;
  *(_QWORD *)(a2 + 24) = a1;
  *(_BYTE *)(a2 + 36) = *(_BYTE *)(a1 + 100);
  p_LastXStateSaveDebugInfo = &CurrentThread[1].LastXStateSaveDebugInfo;
  *(_BYTE *)(a1 + 100) = 0;
  SparePtr = (struct _KTHREAD **)CurrentThread[1].WaitBlock[3].SparePtr;
  if ( SparePtr[1] != (struct _KTHREAD *)&CurrentThread[1].LastXStateSaveDebugInfo )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a2 = SparePtr;
  *(_QWORD *)(a2 + 8) = p_LastXStateSaveDebugInfo;
  SparePtr[1] = (struct _KTHREAD *)a2;
  *p_LastXStateSaveDebugInfo = a2;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 48), &LockHandle);
  *(_QWORD *)(a1 + 80) = 0LL;
  v8 = *(volatile signed __int32 **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  v9 = *(_DWORD *)(a1 + 56) + 1;
  v13 = v8;
  *(_DWORD *)(a1 + 56) = 0;
  ExpUpdateLockWordForRelease((signed __int64 *)a1, v9, 1);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  KeWakeWaitChain(&v13, 0, 0);
  if ( KiIrqlFlags )
  {
    LOBYTE(v10) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v10);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}

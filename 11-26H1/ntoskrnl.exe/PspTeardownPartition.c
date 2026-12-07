/*
 * XREFs of PspTeardownPartition
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpPartitionDestroy
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     KeWaitForSingleObject
 *     MiDeletePartition
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PsDereferencePartition
 *     PsTerminateMinimalProcess
 */

LONG_PTR __fastcall PspTeardownPartition(_QWORD *Object, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int16 *v5; // rcx
  void *v6; // rcx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbp
  __int64 v11; // r15
  _KPROCESS *v12; // rbp
  void *v13; // r12

  if ( Object == PspSystemPartition )
  {
    KeBugCheckEx(0x18Eu, 1uLL, (ULONG_PTR)Object, 0LL, 0LL);
  }
  v5 = (unsigned __int16 *)*Object;
  if ( v5 )
  {
    MiDeletePartition(v5);
    *Object = 0LL;
  }
  v6 = (void *)Object[2];
  if ( v6 )
  {
    ExpPartitionDestroy(v6);
    Object[2] = 0LL;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v8 = (AutoBoost *)KeAbPreAcquire((__int64)(Object + 14), 0LL, 0LL, a4);
  v10 = v8;
  if ( _interlockedbittestandset64((volatile signed __int32 *)Object + 28, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(Object + 14, v8, (struct _KTHREAD *)(Object + 14));
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v9);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  v11 = Object[9];
  v12 = (_KPROCESS *)Object[15];
  v13 = (void *)Object[16];
  Object[9] = MmBadPointer;
  Object[15] = MmBadPointer;
  Object[16] = 0LL;
  if ( (_InterlockedExchangeAdd64(Object + 14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(Object + 14);
  }
  KeAbPostRelease((ULONG_PTR)(Object + 14));
  KeLeaveCriticalRegion();
  if ( v12 )
  {
    PsTerminateMinimalProcess(v12, 0);
    KeWaitForSingleObject(v12, Executive, 0, 0, 0LL);
    ObfDereferenceObject(v12);
    ObCloseHandle(v13, 0);
  }
  PsDereferencePartition(v11, 1632662352LL);
  return ObfDereferenceObjectWithTag(Object, 'draH');
}

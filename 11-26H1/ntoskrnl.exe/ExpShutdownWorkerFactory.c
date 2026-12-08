/*
 * XREFs of ExpShutdownWorkerFactory
 * Callers:
 *     ExpCloseWorkerFactory
 *     NtShutdownWorkerFactory
 * Callees:
 *     ?KiDeregisterObjectWaitBlock@@YAEPEAXPEAU_KWAIT_BLOCK@@@Z
 *     ExpLeaveWorkerFactoryAwayMode
 *     Feature_3510347065__private_IsEnabledDeviceUsageNoInline
 *     IoSetIoCompletionEx3
 *     KeAcquireInStackQueuedSpinLock
 *     KeCancelTimer2
 *     KeDisableTimer2
 *     KeReleaseInStackQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 */

char __fastcall ExpShutdownWorkerFactory(ULONG_PTR BugCheckParameter2)
{
  KSPIN_LOCK *v2; // rcx
  __int64 i; // rdi
  void *v4; // rcx
  __int64 v5; // rax
  char v6; // si
  int IsEnabledDeviceUsageNoInline; // eax
  _KTIMER2 *v8; // rcx
  char result; // al
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  v2 = *(KSPIN_LOCK **)(BugCheckParameter2 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(v2, &LockHandle);
  *(_DWORD *)(BugCheckParameter2 + 408) = *(_DWORD *)(BugCheckParameter2 + 408) & 0xFFFFFFF8 | 4;
  for ( i = 0LL; i != 4; ++i )
  {
    v4 = *(void **)(BugCheckParameter2 + 8 * i + 72);
    if ( v4 )
    {
      ObfDereferenceObjectWithTag(v4, 'tlfD');
      *(_QWORD *)(BugCheckParameter2 + 8 * i + 72) = 0LL;
    }
  }
  if ( (*(_DWORD *)(BugCheckParameter2 + 408) & 0x200) != 0 )
  {
    ExpLeaveWorkerFactoryAwayMode(BugCheckParameter2);
  }
  if ( *(_QWORD *)(BugCheckParameter2 + 592) == BugCheckParameter2 + 424
    && KiDeregisterObjectWaitBlock(
         (volatile signed __int32 *)(BugCheckParameter2 + 424),
         (struct _KWAIT_BLOCK *)(BugCheckParameter2 + 560)) )
  {
    ObfDereferenceObjectWithTag((PVOID)BugCheckParameter2, 'tlfD');
  }
  *(_BYTE *)(*(_QWORD *)(BugCheckParameter2 + 16) + 33LL) = 1;
  v5 = *(_QWORD *)(BugCheckParameter2 + 16);
  *(_QWORD *)(BugCheckParameter2 + 376) = 0LL;
  if ( !*(_DWORD *)(v5 + 28) || *(_BYTE *)(v5 + 32) )
  {
    v6 = 0;
  }
  else
  {
    *(_BYTE *)(v5 + 32) = 1;
    v6 = 1;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IsEnabledDeviceUsageNoInline = Feature_3510347065__private_IsEnabledDeviceUsageNoInline();
  v8 = (_KTIMER2 *)(BugCheckParameter2 + 424);
  if ( IsEnabledDeviceUsageNoInline )
  {
    result = KeDisableTimer2((__int64)v8, 1, 1, 0LL);
  }
  else
  {
    result = KeCancelTimer2(v8);
  }
  if ( v6 )
  {
    return IoSetIoCompletionEx3(
             *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 16) + 8LL),
             0LL,
             0LL,
             0,
             0LL,
             0,
             *(_BYTE **)(*(_QWORD *)(BugCheckParameter2 + 16) + 16LL),
             0,
             0);
  }
  return result;
}

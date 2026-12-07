/*
 * XREFs of PopFreeIrp
 * Callers:
 *     PopHandleDevicePowerIrpCompletion
 *     PopRequestCompletion
 *     PopSystemIrpCompletion
 * Callees:
 *     ExFreeToNPagedLookasideList
 *     IoFreeIrp
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     ObfDereferenceObjectWithTag
 *     PopFxReleasePowerIrp
 */

LONG_PTR __fastcall PopFreeIrp(PIRP Irp)
{
  __int64 StackCount; // rax
  __int64 *v3; // rbx
  __int64 v4; // rdi
  void *v5; // rbp
  void *v6; // r14
  __int64 v7; // rcx
  __int64 **v8; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  StackCount = Irp->StackCount;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v3 = (__int64 *)*((_QWORD *)&Irp->Tail.CompletionKey + 9 * StackCount + 10);
  v4 = v3[25];
  v5 = (void *)v3[4];
  v6 = (void *)v3[3];
  KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
  v7 = *v3;
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  if ( *(__int64 **)(v7 + 8) != v3 || (v8 = (__int64 **)v3[1], *v8 != v3) )
  {
    __fastfail(3u);
  }
  *v8 = (__int64 *)v7;
  *(_QWORD *)(v7 + 8) = v8;
  PopIrpLockThread = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 && *((_BYTE *)v3 + 184) == 2 && *((_DWORD *)v3 + 47) == 1 )
  {
    PopFxReleasePowerIrp(v4);
  }
  else
  {
    ExFreeToNPagedLookasideList(&PopIrpDataLookaside, v3);
    IoFreeIrp(Irp);
  }
  ObfDereferenceObjectWithTag(v5, 'rIoP');
  return ObfDereferenceObjectWithTag(v6, 'rIoP');
}

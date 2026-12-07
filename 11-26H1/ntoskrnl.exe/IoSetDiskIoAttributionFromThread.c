/*
 * XREFs of IoSetDiskIoAttributionFromThread
 * Callers:
 *     IoAsynchronousPageWrite
 *     IopBuildAsynchronousFsdRequest
 *     IopSynchronousServiceTail
 *     IoSetIoAttributionIrp
 *     MiIssueSynchronousFlush
 *     MiSynchronousPageWrite
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockShared
 *     IopSetDiskIoAttributionExtension
 *     IopSetDiskIoAttributionFromProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall IoSetDiskIoAttributionFromThread(__int64 a1, struct _KTHREAD *a2)
{
  _QWORD *Object; // rsi
  int v5; // edi
  __int64 Process; // rdx
  _KPROCESS *v7; // rbx
  int v8; // ebx
  __int64 v10; // r15
  KIRQL v11; // al
  unsigned __int64 UserWaitTime; // rbx
  unsigned __int64 v13; // r14
  KIRQL v14; // al
  KIRQL v15; // r14
  void *retaddr; // [rsp+38h] [rbp+0h]

  Object = a2[1].WaitBlock[1].Object;
  v5 = 0;
  if ( !Object )
  {
    goto LABEL_24;
  }
  if ( a2 == KeGetCurrentThread() )
  {
    goto LABEL_23;
  }
  v14 = ExAcquireSpinLockShared(&PspThreadWorkOnBehalfLock);
  Object = a2[1].WaitBlock[1].Object;
  v15 = v14;
  if ( Object )
  {
    ObfReferenceObjectWithTag(a2[1].WaitBlock[1].Object, 'tlfD');
    v5 = 1;
  }
  ExReleaseSpinLockShared(&PspThreadWorkOnBehalfLock, v15);
  if ( Object )
  {
LABEL_23:
    v7 = (_KPROCESS *)Object[68];
  }
  else
  {
LABEL_24:
    if ( a2 == KeGetCurrentThread() )
    {
      Process = (__int64)a2->ApcState.Process;
      if ( (_KPROCESS *)Process != a2->Process && (int)IopSetDiskIoAttributionFromProcess(a1, Process) >= 0 )
      {
LABEL_25:
        v8 = 0;
        goto LABEL_7;
      }
    }
    v7 = a2->Process;
  }
  if ( !v7[3].UserWaitTime )
  {
    goto LABEL_6;
  }
  v10 = 0LL;
  v11 = ExAcquireSpinLockShared(&IopDiskIoAttributionLock);
  UserWaitTime = v7[3].UserWaitTime;
  v13 = v11;
  if ( UserWaitTime )
  {
    v10 = *(_QWORD *)(UserWaitTime + 24);
  }
  if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd(&IopDiskIoAttributionLock, 0xBFFFFFFF);
    _InterlockedDecrement(&IopDiskIoAttributionLock);
  }
  else
  {
    ExpReleaseSpinLockSharedFromDpcLevelInstrumented(&IopDiskIoAttributionLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v13);
  }
  __writecr8(v13);
  if ( !UserWaitTime )
  {
LABEL_6:
    v8 = -1073741275;
    goto LABEL_7;
  }
  v8 = IopSetDiskIoAttributionExtension(a1, v10, (__int64)KeGetCurrentThread(), 0);
  if ( v8 >= 0 )
  {
    goto LABEL_25;
  }
LABEL_7:
  if ( v5 )
  {
    ObDereferenceObjectDeferDeleteWithTag(Object, 'tlfD');
  }
  return (unsigned int)v8;
}

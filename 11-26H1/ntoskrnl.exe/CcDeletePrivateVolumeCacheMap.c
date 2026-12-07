/*
 * XREFs of CcDeletePrivateVolumeCacheMap
 * Callers:
 *     CcCreatePrivateVolumeCacheMap
 *     CcDrainDelayDeleteForPartitionExit
 *     CcReapPrivateVolumeCachemap
 * Callees:
 *     CcDecrementVolumeUseCountWithDelete
 *     CcDeleteNumaNode
 *     CcDereferencePartitionAndPrivateVolumeCacheMap
 *     CcForEachNumaNode
 *     DbgPrintEx
 *     ExFreePoolWithTag
 *     KeAcquireInStackQueuedSpinLock
 *     KeCancelTimer
 *     KeDelayExecutionThread
 *     KeReleaseInStackQueuedSpinLock
 *     KeSetEvent
 *     ZwClose
 *     ZwWaitForSingleObject
 */

void __fastcall CcDeletePrivateVolumeCacheMap(char *P)
{
  __int64 v2; // rsi
  void *v3; // rcx
  __int64 v4; // rcx
  _QWORD **v5; // rbx
  _QWORD *v6; // rcx
  void *v7; // rcx
  void *v8; // rbp
  _QWORD **v9; // r14
  _QWORD *v10; // rbx
  _QWORD *v11; // rax
  __int64 v12; // rbx
  _QWORD *v14; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcDeletePrivateVolumeCacheMap-BEGIN: PVCM:%p(vid:%2lx)\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    P,
    *((_DWORD *)P + 6));
  v2 = *((_QWORD *)P + 4);
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcDeletePrivateVolumeCacheMap: PVCM:%p(vid:%2lx) Setting ExitEvent\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    P,
    *((_DWORD *)P + 6));
  KeSetEvent((PRKEVENT)P + 49, 0, 0);
  KeSetEvent((PRKEVENT)P + 50, 0, 0);
  v3 = (void *)*((_QWORD *)P + 153);
  if ( v3 )
  {
    ZwWaitForSingleObject(v3, 0, 0LL);
    ZwClose(*((HANDLE *)P + 153));
    *((_QWORD *)P + 153) = 0LL;
  }
  v4 = *((_QWORD *)P + 5);
  if ( v4 )
  {
    CcDecrementVolumeUseCountWithDelete(v4);
  }
  while ( *((_QWORD *)P + 1) != 1LL )
  {
    KeDelayExecutionThread(0, 0, &Cc5MicroSeconds);
  }
  CcDereferencePartitionAndPrivateVolumeCacheMap(v2, (__int64)P);
  if ( P[984] )
  {
    P[984] = 0;
    KeCancelTimer((PKTIMER)(P + 920));
  }
  v5 = (_QWORD **)(P + 1560);
  while ( 1 )
  {
    v6 = *v5;
    if ( *v5 == v5 )
    {
      break;
    }
    if ( (_QWORD **)v6[1] != v5 || (v14 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
    {
LABEL_28:
      __fastfail(3u);
    }
    *v5 = v14;
    v14[1] = v5;
    ExFreePoolWithTag(v6, 'qWcC');
  }
  v7 = (void *)*((_QWORD *)P + 134);
  v8 = 0LL;
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'pTcC');
    *((_QWORD *)P + 134) = 0LL;
  }
  CcForEachNumaNode((__int64)CcUnInitializeAsyncReadForNodeHelper, v2, (__int64)P, 0LL);
  CcForEachNumaNode((__int64)CcUninitializeAsyncLazywriteForNodeHelper, v2, (__int64)P, 0LL);
  v9 = (_QWORD **)(P + 48);
  while ( 1 )
  {
    v10 = *v9;
    if ( *v9 == v9 )
    {
      break;
    }
    if ( (_QWORD **)v10[1] != v9 )
    {
      goto LABEL_28;
    }
    v11 = (_QWORD *)*v10;
    if ( *(_QWORD **)(*v10 + 8LL) != v10 )
    {
      goto LABEL_28;
    }
    *v9 = v11;
    v12 = (__int64)(v10 - 4);
    v11[1] = v9;
    CcDeleteNumaNode(v12);
    if ( v8 )
    {
      v12 = (__int64)v8;
    }
    v8 = (void *)v12;
  }
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 'uNcC');
  }
  DbgPrintEx(
    0x7Fu,
    2u,
    "[%04x:%04x]CcDeletePrivateVolumeCacheMap-END: PVCM:%p(vid:%2lx), PVCMCount:%lu\n",
    LODWORD(KeGetCurrentThread()[1].CycleTime),
    KeGetCurrentThread()[1].CurrentRunTime,
    P,
    *((_DWORD *)P + 6),
    *(_DWORD *)(v2 + 48) - 1);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 768), &LockHandle);
  if ( (*(_DWORD *)(v2 + 48))-- == 1 )
  {
    KeSetEvent((PRKEVENT)(v2 + 56), 0, 0);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExFreePoolWithTag(P, 'mVcC');
}

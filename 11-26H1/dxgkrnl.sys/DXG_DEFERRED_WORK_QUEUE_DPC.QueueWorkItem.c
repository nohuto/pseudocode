/*
 * XREFs of ?QueueWorkItem@DXG_DEFERRED_WORK_QUEUE_DPC@@QEAAXPEAUDXG_DEFERRED_QUEUE_WORK_ITEM@@@Z
 * Callers:
 *     ?VmBusChannelProcessPacket@DXG_HOST_GLOBAL_VMBUS@@SAXPEAUVMBCHANNEL__@@PEAUVMBPACKETCOMPLETION__@@PEAXII@Z
 * Callees:
 *     <none>
 */

void __fastcall DXG_DEFERRED_WORK_QUEUE_DPC::QueueWorkItem(
        DXG_DEFERRED_WORK_QUEUE_DPC *this,
        struct DXG_DEFERRED_QUEUE_WORK_ITEM *a2)
{
  DXG_DEFERRED_WORK_QUEUE_DPC **v4; // rax
  int v5; // ecx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)this, &LockHandle);
  *((_QWORD *)this + 1) = KeGetCurrentThread();
  v4 = (DXG_DEFERRED_WORK_QUEUE_DPC **)*((_QWORD *)this + 3);
  if ( *v4 != (DXG_DEFERRED_WORK_QUEUE_DPC *)((char *)this + 16) )
  {
    __fastfail(3u);
  }
  *((_QWORD *)a2 + 1) = v4;
  *(_QWORD *)a2 = (char *)this + 16;
  *v4 = a2;
  *((_QWORD *)this + 3) = a2;
  v5 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = v5 + 1;
  if ( !v5 )
  {
    KeResetEvent((PRKEVENT)((char *)this + 40));
    ExQueueWorkItem((PWORK_QUEUE_ITEM)this + 2, *((WORK_QUEUE_TYPE *)this + 24));
  }
  *((_QWORD *)this + 1) = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}

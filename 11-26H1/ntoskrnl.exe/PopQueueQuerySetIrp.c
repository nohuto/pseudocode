/*
 * XREFs of PopQueueQuerySetIrp
 * Callers:
 *     PopFxActivateComponentDependents
 *     PopNotifyDevice
 *     PopRequestPowerIrp
 * Callees:
 *     ExQueueWorkItem
 *     IofCallDriver
 *     KeAcquireInStackQueuedSpinLock
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     KeReleaseSpinLock
 *     PopDeepSleepSetDisengageReason
 *     PopDiagTraceIrpStart
 *     PopEnableIrpWatchdog
 */

void __fastcall PopQueueQuerySetIrp(PIRP Irp)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 StackCount; // rax
  char v3; // r14
  PIRP v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdi
  char v8; // al
  struct _DEVICE_OBJECT *v9; // r12
  KIRQL v10; // bp
  int v11; // ebp
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  KIRQL v16; // al
  struct _DEVICE_OBJECT *i; // rdx
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *Blink; // r8
  _QWORD *v20; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  StackCount = Irp->StackCount;
  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = Irp;
  v5 = *((_QWORD *)&Irp->Tail.CompletionKey + 9 * StackCount + 10);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL);
  }
  else
  {
    v7 = 0LL;
  }
  v8 = *(_BYTE *)(v5 + 184);
  v9 = *(struct _DEVICE_OBJECT **)(v5 + 32);
  if ( v8 == 2 && *(_DWORD *)(v5 + 188) == 1 )
  {
    v10 = KeAcquireSpinLockRaiseToDpc(&PopPendingPowerTransitionLock);
    if ( ++PopPendingSetPowerDeviceIrps == 1 )
    {
      PopDeepSleepSetDisengageReason(2);
      if ( !PopDevicePowerTransitionInProgressWorkerQueued )
      {
        PopDevicePowerTransitionInProgressWorkerQueued = 1;
        ExQueueWorkItem(&PopDevicePowerTransitionInProgressWorkItem, DelayedWorkQueue);
      }
    }
    KeReleaseSpinLock(&PopPendingPowerTransitionLock, v10);
    v8 = *(_BYTE *)(v5 + 184);
  }
  v11 = *(_DWORD *)(v5 + 188);
  v12 = 264LL;
  if ( v11 != 1 )
  {
    v12 = 280LL;
  }
  if ( v8 == 2 && v11 == 1 && CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart == 1 )
  {
    v16 = KeAcquireQueuedSpinLock(0xAuLL);
    for ( i = v9; i; i = i->DeviceObjectExtension->AttachedTo )
    {
      if ( (i->Flags & 0x4000) != 0 )
      {
        v3 = 1;
        break;
      }
    }
    KeReleaseQueuedSpinLock(0xAuLL, v16);
  }
  v4->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
  KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  if ( v3 )
  {
    v20 = (_QWORD *)qword_140F11AD8;
    if ( *(__int64 **)qword_140F11AD8 != &PopInrushIrpList )
    {
      goto LABEL_39;
    }
    v4->Tail.Overlay.ListEntry.Blink = (struct _LIST_ENTRY *)qword_140F11AD8;
    v4->Tail.Overlay.ListEntry.Flink = (struct _LIST_ENTRY *)&PopInrushIrpList;
    *v20 = &v4->Tail.Overlay.ListEntry;
    qword_140F11AD8 = (__int64)&v4->Tail.Overlay.ListEntry;
  }
  v13 = 272LL;
  if ( v11 != 1 )
  {
    v13 = 288LL;
  }
  v14 = *(_QWORD *)(v13 + v7);
  if ( v14 )
  {
    while ( *(_QWORD *)(v14 + 120) )
    {
      v14 = *(_QWORD *)(v14 + 120);
    }
    *(_QWORD *)(v14 + 120) = v4;
  }
  else
  {
    *(_QWORD *)(v13 + v7) = v4;
    if ( !*(_QWORD *)(v12 + v7) )
    {
      if ( !v3 )
      {
LABEL_20:
        *(_QWORD *)(v12 + v7) = v4;
        *(_QWORD *)(v13 + v7) = 0LL;
        goto LABEL_21;
      }
      if ( !PopInrushIrp )
      {
        PopInrushIrp = (__int64)v4;
        Flink = v4->Tail.Overlay.ListEntry.Flink;
        if ( (PVOID *)Flink->Blink == &v4->Tail.CompletionKey + 6 )
        {
          Blink = v4->Tail.Overlay.ListEntry.Blink;
          if ( (PVOID *)Blink->Flink == &v4->Tail.CompletionKey + 6 )
          {
            Blink->Flink = Flink;
            Flink->Blink = Blink;
            goto LABEL_20;
          }
        }
LABEL_39:
        __fastfail(3u);
      }
    }
  }
  v4 = 0LL;
LABEL_21:
  PopIrpLockThread = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
  {
    PopDiagTraceIrpStart(v15, (__int64)v4);
    PopEnableIrpWatchdog((__int64)v4);
    IofCallDriver(v9, v4);
  }
}

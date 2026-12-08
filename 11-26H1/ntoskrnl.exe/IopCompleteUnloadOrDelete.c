/*
 * XREFs of IopCompleteUnloadOrDelete
 * Callers:
 *     IoDeleteDevice
 *     IoDetachDevice
 *     IopDecrementDeviceObjectRef
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExQueueWorkItem
 *     IopDecrementDeviceObjectRefCount
 *     IopGetDeviceAttachmentBase
 *     IopIncrementDeviceObjectRefCount
 *     IopInsertRemoveDevice
 *     IopLoadUnloadDriver
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     KeWaitForSingleObject
 *     memset_0
 *     MmIsDriverVerifying
 *     ObDereferenceSecurityDescriptor
 *     ObfDereferenceObjectWithTag
 *     ObMakeTemporaryObject
 *     PnpChainDereferenceComplete
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

char __fastcall IopCompleteUnloadOrDelete(_QWORD *Object, unsigned __int8 a2, __int64 a3, SIZE_T a4)
{
  KIRQL v5; // si
  int v6; // r15d
  int v7; // ecx
  __int64 v8; // r15
  char v9; // di
  char v10; // r13
  char v11; // r14
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v15; // r13
  __int64 v16; // r8
  SIZE_T v17; // r9
  __int64 DeviceAttachmentBase; // r14
  int v19; // ebx
  __int64 i; // rcx
  unsigned int *v21; // rsi
  ULONG_PTR v22; // r13
  struct _DRIVER_OBJECT *v23; // rsi
  __int64 j; // rdx
  int v25; // eax
  struct _KTHREAD *CurrentThread; // rax
  struct _LIST_ENTRY *Blink; // rbx
  _WORK_QUEUE_ITEM WorkItem; // [rsp+30h] [rbp-50h] BYREF
  _BYTE Objecta[4]; // [rsp+50h] [rbp-30h] BYREF
  int v30; // [rsp+54h] [rbp-2Ch]
  _QWORD v31[5]; // [rsp+58h] [rbp-28h] BYREF
  __int64 v32; // [rsp+C0h] [rbp+40h]

  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)(Object[39] + 32LL);
  if ( (v7 & 4) != 0 )
  {
    DeviceAttachmentBase = IopGetDeviceAttachmentBase((__int64)Object);
    v19 = 0;
    for ( i = DeviceAttachmentBase; i; i = *(_QWORD *)(i + 24) )
    {
      v19 = *(_DWORD *)(i + 4);
      if ( v19 )
      {
        break;
      }
    }
    KeReleaseQueuedSpinLock(0xAuLL, v5);
    if ( !v19 )
    {
      PnpChainDereferenceComplete(DeviceAttachmentBase, v6);
    }
    return 0;
  }
  else
  {
    v8 = Object[1];
    v9 = 0;
    v10 = 0;
    v11 = 1;
    if ( (v7 & 2) != 0 )
    {
      if ( (v7 & 1) == 0 || (*(_DWORD *)(v8 + 16) & 1) != 0 )
      {
        v11 = 0;
      }
      v12 = Object[3];
      v32 = v12;
      if ( v12 )
      {
        v15 = *(_QWORD *)(*(_QWORD *)(v12 + 8) + 80LL);
        IopIncrementDeviceObjectRefCount((ULONG_PTR)Object, 0, a3, a4);
        KeReleaseQueuedSpinLock(0xAuLL, v5);
        if ( v15 )
        {
          if ( *(_DWORD *)v15 > 0x68u )
          {
            v22 = *(_QWORD *)(v15 + 104);
            if ( v22 )
            {
              if ( (MmVerifierData & 0x10) != 0 && (v23 = (struct _DRIVER_OBJECT *)Object[1], MmIsDriverVerifying(v23)) )
              {
                v21 = VfFastIoSnapState(v23);
              }
              else
              {
                v21 = 0LL;
              }
              guard_dispatch_icall_no_overrides(v32, Object);
              if ( v21 )
              {
                VfFastIoCheckState(v21, v22);
              }
            }
          }
        }
        v5 = KeAcquireQueuedSpinLock(0xAuLL);
        IopDecrementDeviceObjectRefCount((ULONG_PTR)Object, 0, v16, v17);
        if ( Object[3] || *((_DWORD *)Object + 1) )
        {
          goto LABEL_14;
        }
      }
      KeReleaseQueuedSpinLock(0xAuLL, v5);
      v13 = Object[34];
      if ( v13 )
      {
        ObDereferenceSecurityDescriptor(v13, 1u);
      }
      IopInsertRemoveDevice((PDRIVER_OBJECT)Object[1], (__int64)Object, 0);
      ObfDereferenceObjectWithTag(Object, 'tlfD');
      if ( !v11 )
      {
        return 1;
      }
      v10 = 1;
      v5 = KeAcquireQueuedSpinLock(0xAuLL);
      if ( (*(_DWORD *)(v8 + 16) & 1) != 0 )
      {
        v9 = 1;
LABEL_14:
        KeReleaseQueuedSpinLock(0xAuLL, v5);
        return v9;
      }
    }
    for ( j = *(_QWORD *)(v8 + 8); j; j = *(_QWORD *)(j + 16) )
    {
      if ( *(_DWORD *)(j + 4) || *(_QWORD *)(j + 24) || (*(_DWORD *)(*(_QWORD *)(j + 312) + 32LL) & 6) != 0 )
      {
        v11 = 0;
        break;
      }
    }
    v25 = *(_DWORD *)(v8 + 16);
    if ( (v25 & 0x80u) != 0 && *(_QWORD *)(v8 + 8) )
    {
      v11 = 0;
    }
    else if ( v11 )
    {
      *(_DWORD *)(v8 + 16) = v25 | 1;
    }
    KeReleaseQueuedSpinLock(0xAuLL, v5);
    if ( v11 )
    {
      memset_0(&WorkItem, 0, 0x50uLL);
      Objecta[2] = 6;
      v31[1] = v31;
      v30 = 0;
      v31[0] = v31;
      v31[2] = v8;
      if ( a2 )
      {
        CurrentThread = KeGetCurrentThread();
        Blink = CurrentThread[1].WaitBlock[3].WaitListEntry.Blink;
        CurrentThread[1].WaitBlock[3].WaitListEntry.Blink = 0LL;
        IopLoadUnloadDriver((__int64)&WorkItem);
        KeGetCurrentThread()[1].WaitBlock[3].WaitListEntry.Blink = Blink;
      }
      else
      {
        WorkItem.List.Flink = 0LL;
        WorkItem.WorkerRoutine = (void (__fastcall *)(void *))IopLoadUnloadDriver;
        WorkItem.Parameter = &WorkItem;
        ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
        KeWaitForSingleObject(Objecta, Executive, 0, 0, 0LL);
      }
      ObMakeTemporaryObject((PVOID)v8);
      ObfDereferenceObjectWithTag((PVOID)v8, 'tlfD');
    }
    return v10;
  }
}

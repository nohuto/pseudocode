/*
 * XREFs of PopAllocateIrp
 * Callers:
 *     PopNotifyDevice
 *     PopRequestPowerIrp
 * Callees:
 *     ExAllocateFromNPagedLookasideList
 *     ExFreeToNPagedLookasideList
 *     IoAllocateIrp
 *     IoGetAttachedDeviceReferenceWithTag
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IoReuseIrp
 *     KeAcquireInStackQueuedSpinLock
 *     KeDelayExecutionThread
 *     KeReleaseInStackQueuedSpinLock
 *     memset_0
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PopFxAllocatePowerIrp
 *     PopFxDereferenceDevice
 *     PopFxLockDevice
 *     VfIrpWatermark
 */

__int64 __fastcall PopAllocateIrp(
        _QWORD *Object,
        __int64 a2,
        UCHAR a3,
        int a4,
        int a5,
        char a6,
        char a7,
        __int64 a8,
        __int64 a9,
        PIRP *a10,
        _QWORD *a11)
{
  _QWORD *QuadPart; // rdi
  PIRP v12; // r14
  __int64 v15; // r13
  struct _DEVICE_OBJECT *AttachedDeviceReferenceWithTag; // r15
  _QWORD *DeviceAttachmentBaseRefWithTag; // rax
  void *v18; // rbx
  __int64 v19; // r12
  int v20; // eax
  unsigned int v21; // esi
  int v22; // r12d
  int v23; // r12d
  _QWORD *v24; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IO_STACK_LOCATION *v26; // rcx
  _QWORD *v27; // rax
  PIRP Irp; // [rsp+40h] [rbp-38h] BYREF
  _QWORD *v30; // [rsp+48h] [rbp-30h]
  LARGE_INTEGER Interval; // [rsp+50h] [rbp-28h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-20h] BYREF
  char v34; // [rsp+C8h] [rbp+50h]

  *(_QWORD *)&LockHandle.OldIrql = 0LL;
  QuadPart = 0LL;
  v12 = 0LL;
  Interval.QuadPart = 0LL;
  Irp = 0LL;
  v34 = 0;
  *a10 = 0LL;
  v15 = 0LL;
  LockHandle.LockQueue = 0LL;
  *a11 = 0LL;
  AttachedDeviceReferenceWithTag = (struct _DEVICE_OBJECT *)IoGetAttachedDeviceReferenceWithTag(Object, 'rIoP');
  DeviceAttachmentBaseRefWithTag = IoGetDeviceAttachmentBaseRefWithTag(Object, 'rIoP');
  v30 = DeviceAttachmentBaseRefWithTag;
  v18 = DeviceAttachmentBaseRefWithTag;
  if ( DeviceAttachmentBaseRefWithTag )
  {
    v19 = *(_QWORD *)(DeviceAttachmentBaseRefWithTag[39] + 40LL);
    if ( v19 )
    {
      if ( a3 == 2 && a4 == 1 )
      {
        v20 = PopFxAllocatePowerIrp(v19, (__int64)Object, a5, a8, a9, a7, &Irp, &Interval);
        v21 = v20;
        if ( v20 < 0 && v20 != -1073741130 || v20 == 259 )
        {
          v12 = Irp;
          QuadPart = (_QWORD *)Interval.QuadPart;
LABEL_30:
          v18 = v30;
LABEL_31:
          if ( v12 )
          {
            goto LABEL_32;
          }
          goto LABEL_25;
        }
        if ( v20 >= 0 )
        {
          v15 = *(_QWORD *)(v19 + 80);
          if ( AttachedDeviceReferenceWithTag->StackSize > *(_BYTE *)(*(_QWORD *)(v15 + 16) + 66LL) )
          {
            ObfDereferenceObjectWithTag(AttachedDeviceReferenceWithTag, 'rIoP');
            ObfReferenceObjectWithTag(*(PVOID *)(v15 + 104), 'rIoP');
            AttachedDeviceReferenceWithTag = *(struct _DEVICE_OBJECT **)(v15 + 104);
          }
          v12 = Irp;
          QuadPart = (_QWORD *)Interval.QuadPart;
LABEL_19:
          IoReuseIrp(v12, STATUS_NOT_SUPPORTED);
          if ( IovUtilVerifierEnabled )
          {
            VfIrpWatermark((unsigned __int64)v12, 1);
          }
          v12->IoStatus.Information = 0LL;
          v12->Tail.Overlay.ListEntry.Blink = &v12->Tail.Overlay.ListEntry;
          v12->Tail.Overlay.ListEntry.Flink = &v12->Tail.Overlay.ListEntry;
          memset_0(QuadPart, 0, 0x138uLL);
          v24 = v30;
          QuadPart[4] = AttachedDeviceReferenceWithTag;
          QuadPart[3] = v24;
          *((_BYTE *)QuadPart + 184) = a3;
          *((_DWORD *)QuadPart + 47) = a4;
          *((_DWORD *)QuadPart + 48) = a5;
          QuadPart[2] = v12;
          QuadPart[25] = v15;
          *((_DWORD *)QuadPart + 53) = _InterlockedIncrement(&PopCurrentIrpSequenceID);
          QuadPart[27] = a8;
          QuadPart[28] = a9;
          QuadPart[29] = Object;
          QuadPart[36] = 0LL;
          QuadPart[33] = PopHandleDevicePowerIrpCompletion;
          QuadPart[34] = QuadPart;
          QuadPart[31] = 0LL;
          CurrentStackLocation = v12->Tail.Overlay.CurrentStackLocation;
          CurrentStackLocation[-1].DeviceObject = 0LL;
          CurrentStackLocation[-1].Context = QuadPart;
          v26 = v12->Tail.Overlay.CurrentStackLocation;
          --v12->CurrentLocation;
          v12->Tail.Overlay.CurrentStackLocation = v26 - 1;
          v26[-2].MinorFunction = a3;
          v26[-2].MajorFunction = 22;
          v26[-2].DeviceObject = AttachedDeviceReferenceWithTag;
          KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
          PopIrpLockThread = (__int64)KeGetCurrentThread();
          v27 = (_QWORD *)qword_140F11AB8;
          if ( *(__int64 **)qword_140F11AB8 != &PopIrpList )
          {
            __fastfail(3u);
          }
          *QuadPart = &PopIrpList;
          QuadPart[1] = v27;
          *v27 = QuadPart;
          qword_140F11AB8 = (__int64)QuadPart;
          PopIrpLockThread = 0LL;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v18 = 0LL;
          AttachedDeviceReferenceWithTag = 0LL;
          v34 = 0;
          *a10 = v12;
          *a11 = QuadPart;
          QuadPart = 0LL;
          v21 = 0;
          goto LABEL_31;
        }
        v12 = Irp;
      }
      else
      {
        v21 = -1073741130;
      }
      LODWORD(Irp) = v21;
      if ( !a3 )
      {
        v15 = PopFxLockDevice(v19, 0, 0);
        if ( v15 )
        {
          v34 = 1;
        }
      }
      Interval.QuadPart = -500000LL;
      v22 = 0;
      while ( 1 )
      {
        if ( v22 && KeGetCurrentIrql() <= 1u )
        {
          KeDelayExecutionThread(0, 0, &Interval);
        }
        QuadPart = ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&PopIrpDataLookaside);
        if ( QuadPart )
        {
          break;
        }
        if ( a6 )
        {
          v21 = (unsigned int)Irp;
          if ( (unsigned int)++v22 < 0xA )
          {
            continue;
          }
        }
        goto LABEL_30;
      }
      v23 = 0;
      while ( 1 )
      {
        if ( v23 && KeGetCurrentIrql() <= 1u )
        {
          KeDelayExecutionThread(0, 0, &Interval);
        }
        v12 = IoAllocateIrp(AttachedDeviceReferenceWithTag->StackSize + 1, 0);
        if ( v12 )
        {
          goto LABEL_19;
        }
        if ( a6 )
        {
          v21 = (unsigned int)Irp;
          if ( (unsigned int)++v23 < 0xA )
          {
            continue;
          }
        }
        goto LABEL_30;
      }
    }
  }
  v21 = -1073741808;
LABEL_25:
  if ( a6 && v21 != 259 )
  {
    KeBugCheckEx(0xA0u, 1uLL, 6uLL, (ULONG_PTR)AttachedDeviceReferenceWithTag, a4 != 0);
  }
LABEL_32:
  if ( QuadPart )
  {
    ExFreeToNPagedLookasideList(&PopIrpDataLookaside, QuadPart);
  }
  if ( AttachedDeviceReferenceWithTag )
  {
    ObfDereferenceObjectWithTag(AttachedDeviceReferenceWithTag, 'rIoP');
  }
  if ( v18 )
  {
    ObfDereferenceObjectWithTag(v18, 'rIoP');
  }
  if ( v34 )
  {
    PopFxDereferenceDevice(v15, 0);
  }
  return v21;
}

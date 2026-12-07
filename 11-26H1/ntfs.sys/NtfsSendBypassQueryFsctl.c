/*
 * XREFs of NtfsSendBypassQueryFsctl
 * Callers:
 *     NtfsBypassIoStreamResume
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     FsLibSetBypassFailure
 *     memmove
 *     memset
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSendBypassQueryFsctl(__int64 a1, _FILE_OBJECT *a2, __int64 a3)
{
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  PIRP Irp; // rax
  _IRP *v8; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IO_STACK_LOCATION *v10; // rax
  _IO_STACK_LOCATION *v11; // rax
  unsigned int Status; // ebx
  unsigned int v14; // r8d
  __int64 v15; // r8
  __int64 v16; // r8
  _KEVENT Event; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v18; // [rsp+48h] [rbp-B8h] BYREF
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v20[88]; // [rsp+70h] [rbp-90h] BYREF

  memset(&Event, 0, sizeof(Event));
  v18 = 0LL;
  memset(&v20[2], 0, 0x158uLL);
  v20[0] = 3;
  v20[1] = 1;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  RelatedDeviceObject = IoGetRelatedDeviceObject(a2);
  Irp = IoAllocateIrpEx(RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  v8 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 14;
    CurrentStackLocation[-1].Parameters.Read.Length = 352;
    CurrentStackLocation[-1].Parameters.Create.Options = 24;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 590920;
    Irp->AssociatedIrp.MasterIrp = (_IRP *)v20;
    Irp->Tail.Overlay.Thread = KeGetCurrentThread();
    PriorityInfo.Size = 16;
    *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
    PriorityInfo.IoPriority = IoPriorityNormal;
    if ( IoRetrievePriorityInfo(Irp, 0LL, Irp->Tail.Overlay.Thread, &PriorityInfo) >= 0 )
    {
      IoSetIoPriorityHint(v8, PriorityInfo.IoPriority);
    }
    CurrentStackLocation[-1].DeviceObject = RelatedDeviceObject;
    v10 = v8->Tail.Overlay.CurrentStackLocation;
    v10[-1].MajorFunction = 13;
    v10[-1].FileObject = a2;
    v8->UserIosb = (PIO_STATUS_BLOCK)&v18;
    v11 = v8->Tail.Overlay.CurrentStackLocation;
    v11[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&NtfsDsmMapOrAllocationCompletionRoutine;
    v11[-1].Context = &Event;
    v11[-1].Control = -32;
    --v8->CurrentLocation;
    --v8->Tail.Overlay.CurrentStackLocation;
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    Status = ((__int64 (__fastcall *)(PDEVICE_OBJECT, _IRP *))RelatedDeviceObject->DriverObject->MajorFunction[13])(
               RelatedDeviceObject,
               v8);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = v8->IoStatus.Status;
    }
    IoFreeIrp(v8);
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( (Status & 0x80000000) == 0 )
    {
      if ( v20[6] < 0 )
      {
        v15 = LOWORD(v20[7]);
        *(_WORD *)(a3 + 4) = v20[7];
        memmove((void *)(a3 + 6), (char *)&v20[7] + 2, 2 * v15);
        v16 = HIWORD(v20[23]);
        *(_WORD *)(a3 + 70) = HIWORD(v20[23]);
        memmove((void *)(a3 + 72), &v20[24], 2 * v16);
      }
    }
    else if ( !*(_DWORD *)a3 )
    {
      *(_WORD *)(a3 + 4) = 16;
      *(_DWORD *)a3 = Status;
      *(_OWORD *)(a3 + 6) = *(_OWORD *)L"ntfs.sys";
      *(_WORD *)(a3 + 70) = 86;
      *(_WORD *)(a3 + 4) = 8;
      *(_OWORD *)(a3 + 72) = *(_OWORD *)L"The FSCTL_MANAGE_BYPASS_IO operation failed";
      *(_OWORD *)(a3 + 88) = *(_OWORD *)L"L_MANAGE_BYPASS_IO operation failed";
      *(_OWORD *)(a3 + 104) = *(_OWORD *)L"_BYPASS_IO operation failed";
      *(_OWORD *)(a3 + 120) = *(_OWORD *)L"IO operation failed";
      *(_OWORD *)(a3 + 136) = *(_OWORD *)L"tion failed";
      *(_DWORD *)(a3 + 152) = *(_DWORD *)L"led";
      *(_WORD *)(a3 + 156) = ReasonBypassFsctlFailed_buffer[42];
      *(_WORD *)(a3 + 70) = 43;
    }
    if ( NtfsStatusDebugFlags
      && Status
      && Status != 294
      && Status - 298 > 1
      && Status < 0xFFFFFFED
      && Status != -1073741608
      && Status != -1073741802
      && Status != -1073741807
      && Status + 2147483643 > 1
      && Status != 259 )
    {
      v14 = 4721024;
LABEL_21:
      NtfsStatusTraceAndDebugInternal(0LL, Status, v14);
    }
  }
  else
  {
    Status = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x121298u);
    }
    FsLibSetBypassFailure(a3, -1073741670, (__int64)&NtfsDriverName, (__int64)L"VX");
    if ( NtfsStatusDebugFlags )
    {
      v14 = 4720938;
      goto LABEL_21;
    }
  }
  return Status;
}

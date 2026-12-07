/*
 * XREFs of IopMountVolume
 * Callers:
 *     IopCheckVpbMounted
 *     IoVerifyVolume
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExAcquireRundownProtection_0
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     ExReleaseRundownProtection_0
 *     FsRtlIsTotalDeviceFailure
 *     IofCallDriver
 *     IoGetActivityIdThread
 *     IopAllocateIrpWithExtension
 *     IopDecrementDeviceObjectRef
 *     IopIncrementDeviceObjectRefCount
 *     IopLoadFileSystemDriver
 *     IopMountInitializeVpb
 *     IopQueryVpbFlagsSafe
 *     IopWaitForLockAlertable
 *     IoVolumeDeviceToDosName
 *     IoVolumeDeviceToGuid
 *     KeInitializeEvent
 *     KeLeaveCriticalRegion
 *     KeLeaveCriticalRegionThread
 *     KeResetEvent
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     McTemplateK0jhzr1_EtwWriteTransfer
 *     McTemplateK0jhzr1d_EtwWriteTransfer
 *     MmIsThisAnNtAsSystem
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall IopMountVolume(char *Object, UCHAR a2, char a3, char a4, ULONG_PTR *a5)
{
  BOOLEAN v8; // bl
  struct _KTHREAD *CurrentThread; // rsi
  const GUID *v10; // r14
  char v11; // r15
  char VpbFlagsSafe; // al
  signed int v13; // ebx
  UNICODE_STRING *Buffer; // r13
  int v15; // eax
  __int64 **v16; // rsi
  __int64 *v17; // r12
  UCHAR v18; // dl
  int v19; // ecx
  __int64 *v20; // rax
  bool v21; // zf
  struct _DEVICE_OBJECT *v22; // r14
  char v23; // bl
  __int64 v24; // rcx
  IRP *IrpWithExtension; // rax
  IRP *v26; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  int v28; // eax
  __int64 v29; // r8
  SIZE_T v30; // r9
  NTSTATUS v31; // eax
  struct _DEVICE_OBJECT *v32; // r14
  SIZE_T v33; // r9
  __int64 v34; // r8
  SIZE_T v35; // r9
  ULONG_PTR v36; // rax
  struct _KTHREAD *v38; // rcx
  __int64 v39; // rdx
  __int64 *v40; // rcx
  char v41; // al
  BOOLEAN IsThisAnNtAsSystem; // [rsp+42h] [rbp-BEh]
  char v45; // [rsp+43h] [rbp-BDh]
  char v46; // [rsp+44h] [rbp-BCh]
  int v48; // [rsp+48h] [rbp-B8h]
  __int64 v49; // [rsp+50h] [rbp-B0h]
  PVOID P[2]; // [rsp+58h] [rbp-A8h] BYREF
  int v51; // [rsp+68h] [rbp-98h]
  __int64 *v52; // [rsp+70h] [rbp-90h]
  const GUID *ActivityIdThread; // [rsp+78h] [rbp-88h]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-80h]
  NTSTATUS Status[4]; // [rsp+88h] [rbp-78h] BYREF
  __int128 v56; // [rsp+98h] [rbp-68h] BYREF
  ULONG_PTR *v57; // [rsp+A8h] [rbp-58h]
  __int64 *v58; // [rsp+B0h] [rbp-50h]
  _KEVENT Event; // [rsp+B8h] [rbp-48h] BYREF
  GUID Guid; // [rsp+D0h] [rbp-30h] BYREF
  _OWORD v61[3]; // [rsp+E0h] [rbp-20h] BYREF

  v57 = a5;
  memset(&Event, 0, sizeof(Event));
  *(_OWORD *)Status = 0LL;
  v56 = 0LL;
  Guid = 0LL;
  *(_OWORD *)P = 0LL;
  IsThisAnNtAsSystem = MmIsThisAnNtAsSystem();
  v8 = IsThisAnNtAsSystem;
  memset(v61, 0, 44);
  CurrentThread = KeGetCurrentThread();
  v49 = (__int64)CurrentThread;
  if ( !ExAcquireRundownProtection_0(&IopFilesystemDatabaseShutdownRundown) )
  {
    return 3221225865LL;
  }
  v10 = 0LL;
  v11 = 0;
  ActivityIdThread = 0LL;
  if ( IsThisAnNtAsSystem )
  {
    ActivityIdThread = IoGetActivityIdThread();
    v10 = ActivityIdThread;
    IoVolumeDeviceToGuid(Object, &Guid);
    IoVolumeDeviceToDosName(Object, (PUNICODE_STRING)P);
  }
  if ( !a3 )
  {
    v38 = KeGetCurrentThread();
    --v38->KernelApcDisable;
    v13 = IopWaitForLockAlertable(Object + 280, CurrentThread->PreviousMode, a4);
    if ( v13 < 0 )
    {
      KeLeaveCriticalRegion();
      if ( P[1] )
      {
        ExFreePoolWithTag(P[1], 0);
      }
      goto LABEL_34;
    }
    v8 = IsThisAnNtAsSystem;
    v11 = 1;
  }
  v45 = 0;
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&IopDatabaseResource, 1u);
  VpbFlagsSafe = IopQueryVpbFlagsSafe((__int64)Object);
  if ( (VpbFlagsSafe & 9) != 0 )
  {
    v13 = (VpbFlagsSafe & 8) != 0 ? 0xC00000C0 : 0;
    goto LABEL_29;
  }
  if ( v8 )
  {
    if ( MmIsThisAnNtAsSystem() && (Microsoft_Windows_Kernel_IOEnableBits & 1) != 0 )
    {
      McTemplateK0jhzr1_EtwWriteTransfer(
        (__int64)P[1],
        (const EVENT_DESCRIPTOR *)IoMgr_MountBegin,
        v10,
        (__int64)&Guid,
        LOWORD(P[0]) >> 1,
        (__int64)P[1]);
    }
    v45 = 1;
  }
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v13 = -1073741823;
  Buffer = (UNICODE_STRING *)Object;
  *((_DWORD *)Object + 12) &= ~2u;
  if ( *((_QWORD *)Object + 3) )
  {
    do
    {
      Buffer = (UNICODE_STRING *)Buffer[1].Buffer;
    }
    while ( Buffer[1].Buffer );
  }
  PsReferenceSiloContext(Buffer);
  v15 = *((_DWORD *)Object + 18);
  if ( v15 == 7 || v15 == 36 )
  {
    v16 = (__int64 **)IopDiskFileSystemQueueHead;
    v52 = &qword_140F86578;
    v17 = &IopDiskFileSystemQueueHead;
  }
  else
  {
    if ( v15 == 2 )
    {
      v16 = (__int64 **)IopCdRomFileSystemQueueHead;
      v17 = &IopCdRomFileSystemQueueHead;
      v40 = &qword_140F86618;
    }
    else
    {
      v16 = (__int64 **)IopTapeFileSystemQueueHead;
      v17 = &IopTapeFileSystemQueueHead;
      v40 = &qword_140F86628;
    }
    v52 = v40;
  }
  v18 = a2;
  v19 = *(_WORD *)(*((_QWORD *)Object + 7) + 4LL) & 0x10;
  v48 = v19;
  while ( 1 )
  {
    if ( v16 == (__int64 **)v17 )
    {
LABEL_27:
      if ( v13 >= 0 )
      {
LABEL_28:
        CurrentThread = (struct _KTHREAD *)v49;
        goto LABEL_29;
      }
LABEL_49:
      CurrentThread = (struct _KTHREAD *)v49;
LABEL_50:
      ObfDereferenceObject(Buffer);
      goto LABEL_29;
    }
    if ( v13 >= 0 )
    {
      goto LABEL_28;
    }
    v20 = *v16;
    v21 = *v16 == v17;
    v58 = *v16;
    v46 = v21;
    if ( !v18 && v20 == v17 && v16 != (__int64 **)*v17 )
    {
      goto LABEL_49;
    }
    if ( !v19 || v20 == v17 )
    {
      break;
    }
LABEL_17:
    v16 = (__int64 **)*v16;
  }
  v21 = *(v16 - 7) == 0LL;
  v22 = (struct _DEVICE_OBJECT *)(v16 - 10);
  BugCheckParameter2 = (ULONG_PTR)(v16 - 10);
  v23 = 1;
  if ( !v21 )
  {
    do
    {
      v22 = v22->AttachedDevice;
      ++v23;
    }
    while ( v22->AttachedDevice );
  }
  KeResetEvent(&Event);
  IrpWithExtension = IopAllocateIrpWithExtension(v24, BYTE4(Buffer[4].Buffer) + v23, 0);
  v26 = IrpWithExtension;
  if ( !IrpWithExtension )
  {
    v13 = -1073741670;
    goto LABEL_49;
  }
  CurrentStackLocation = IrpWithExtension->Tail.Overlay.CurrentStackLocation;
  IrpWithExtension->Flags = 66;
  IrpWithExtension->AssociatedIrp.MasterIrp = (struct _IRP *)v61;
  IrpWithExtension->UserEvent = &Event;
  IrpWithExtension->UserIosb = (PIO_STATUS_BLOCK)Status;
  IrpWithExtension->Tail.Overlay.Thread = (PETHREAD)v49;
  IrpWithExtension->RequestorMode = 0;
  CurrentStackLocation[-1].Flags = a2;
  *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 269;
  CurrentStackLocation[-1].Parameters.WMI.ProviderId = *((_QWORD *)Object + 7);
  v28 = IopFsRegistrationOps;
  CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = Buffer;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 44;
  v51 = v28;
  PsReferenceSiloContext(v22);
  IopIncrementDeviceObjectRefCount(BugCheckParameter2, 1, v29, v30);
  _InterlockedIncrement(&IopMountsInProgress);
  ExReleaseResourceLite(&IopDatabaseResource);
  v31 = IofCallDriver(v22, v26);
  if ( v31 == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  else
  {
    Status[0] = v31;
    *(_QWORD *)&Status[2] = 0LL;
  }
  ExAcquireResourceSharedLite(&IopDatabaseResource, 1u);
  _InterlockedDecrement(&IopMountsInProgress);
  if ( IopMountCompletionWaiters )
  {
    KeSetEvent(&IopMountCompletionEvent, 0, 0);
  }
  ObfDereferenceObject(v22);
  v32 = (struct _DEVICE_OBJECT *)BugCheckParameter2;
  IopDecrementDeviceObjectRef(BugCheckParameter2, 0, 0LL, v33);
  v13 = Status[0];
  if ( Status[0] >= 0 )
  {
    v36 = IopMountInitializeVpb((__int64)Object, (__int64)Buffer, v48, v46);
    *v57 = v36;
LABEL_26:
    v19 = v48;
    v18 = a2;
    goto LABEL_17;
  }
  if ( ((unsigned int)(Status[0] + 1073741662) <= 1
     || (unsigned int)(Status[0] + 1073741806) <= 2
     || Status[0] == STATUS_VERIFY_REQUIRED
     || Status[0] == STATUS_IO_TIMEOUT)
    && *(_QWORD *)&Status[2] == 1LL )
  {
    goto LABEL_27;
  }
  if ( v51 != IopFsRegistrationOps )
  {
    v16 = (__int64 **)&v56;
    *(_QWORD *)&v56 = *v17;
    v13 = -1073741489;
    goto LABEL_42;
  }
  if ( Status[0] != STATUS_FS_DRIVER_REQUIRED )
  {
LABEL_42:
    if ( v13 != -1073741489 && FsRtlIsTotalDeviceFailure(v13) )
    {
      if ( !a2 || v58 == v17 )
      {
        goto LABEL_27;
      }
      v16 = *(__int64 ***)(*v52 + 8);
    }
    goto LABEL_26;
  }
  IopIncrementDeviceObjectRefCount((ULONG_PTR)v32, 1, v34, v35);
  ExReleaseResourceLite(&IopDatabaseResource);
  if ( !a3 )
  {
    KeSetEvent((PRKEVENT)(Object + 280), 0, 0);
    v11 = 0;
  }
  CurrentThread = (struct _KTHREAD *)v49;
  KeLeaveCriticalRegionThread(v49);
  IopLoadFileSystemDriver(v32);
  if ( !a3 )
  {
    v13 = IopWaitForLockAlertable(Object + 280, *(_BYTE *)(v49 + 562), a4);
    if ( v13 < 0 )
    {
      ObfDereferenceObject(Buffer);
      KeLeaveCriticalRegion();
      goto LABEL_30;
    }
    v11 = 1;
  }
  --*(_WORD *)(v49 + 484);
  ExAcquireResourceSharedLite(&IopDatabaseResource, 1u);
  v41 = IopQueryVpbFlagsSafe((__int64)Object);
  if ( (v41 & 8) != 0 )
  {
    v13 = -1073741632;
    goto LABEL_50;
  }
  if ( (v41 & 1) == 0 )
  {
    v16 = (__int64 **)&v56;
    *(_QWORD *)&v56 = *v17;
    v13 = -1073741489;
    goto LABEL_26;
  }
  ObfDereferenceObject(Buffer);
  v13 = 0;
LABEL_29:
  ExReleaseResourceLite(&IopDatabaseResource);
LABEL_30:
  if ( v11 )
  {
    KeSetEvent((PRKEVENT)(Object + 280), 0, 0);
    KeLeaveCriticalRegion();
  }
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  if ( IsThisAnNtAsSystem )
  {
    if ( v45 && MmIsThisAnNtAsSystem() )
    {
      if ( v13 >= 0 )
      {
        if ( (Microsoft_Windows_Kernel_IOEnableBits & 1) != 0 )
        {
          McTemplateK0jhzr1_EtwWriteTransfer(
            (__int64)P[1],
            (const EVENT_DESCRIPTOR *)IoMgr_MountSucceeded,
            ActivityIdThread,
            (__int64)&Guid,
            LOWORD(P[0]) >> 1,
            (__int64)P[1]);
        }
      }
      else if ( (Microsoft_Windows_Kernel_IOEnableBits & 2) != 0 )
      {
        McTemplateK0jhzr1d_EtwWriteTransfer(
          (__int64)P[1],
          v39,
          ActivityIdThread,
          (__int64)&Guid,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          v13);
      }
    }
    if ( P[1] )
    {
      ExFreePoolWithTag(P[1], 0);
    }
  }
  if ( v13 < 0 && (*((_DWORD *)Object + 12) & 0x100) != 0 && (unsigned int)InitializationPhase < 2 )
  {
    KeBugCheckEx(0xEDu, (ULONG_PTR)Object, v13, 0LL, 0LL);
  }
LABEL_34:
  ExReleaseRundownProtection_0(&IopFilesystemDatabaseShutdownRundown);
  return (unsigned int)v13;
}

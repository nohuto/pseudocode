/*
 * XREFs of IopCloseFile
 * Callers:
 *     IopCreateFile
 *     IopDeleteFile
 *     IopParseDevice
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     IofCallDriver
 *     IoFreeIrp
 *     IoGetAttachedDevice
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpMustSucceed
 *     IopCleanupProcessResources
 *     IopCloseFileObjectExtension
 *     IopDequeueIrpFromThread
 *     IopFreeBandwidthContract
 *     IopQueueThreadIrp
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSetLockOperationProcess
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     MmIsDriverVerifying
 *     PsReferenceSiloContext
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

void __fastcall IopCloseFile(__int64 a1, struct _FILE_OBJECT *a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _QWORD *FileObjectExtension; // rax
  int v8; // r12d
  __int64 v9; // r15
  _QWORD *v10; // rbx
  _QWORD *v11; // rbx
  PDEVICE_OBJECT AttachedDevice; // rax
  struct _KLOCK_ENTRIES *v13; // r9
  struct _DEVICE_OBJECT *v14; // r13
  ULONG v15; // eax
  _BYTE *IrpMustSucceed; // rbx
  __int64 v17; // rcx
  struct _KTHREAD *v18; // rcx
  _DWORD *v19; // rcx
  __int64 v20; // rdx
  void *v21; // r8
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v23; // rax
  _DWORD *v24; // rax
  bool v25; // zf
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  struct _KLOCK_ENTRIES *v27; // r9
  struct _KTHREAD *v28; // rax
  AutoBoost *v29; // rax
  unsigned int *v30; // rbx
  ULONG_PTR FastIoUnlockAll; // r15
  struct _DRIVER_OBJECT *DriverObject; // rbx
  __int64 v33; // rdx
  void *v34; // r8
  char v35; // r13
  struct _DEVICE_OBJECT *v36; // r14
  PFAST_IO_DISPATCH FastIoDispatch; // r15
  IRP *v38; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int128 v40; // [rsp+30h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF
  __int64 v42; // [rsp+C0h] [rbp+58h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( a3 == 1 )
  {
    FileObjectExtension = a2->FileObjectExtension;
    v8 = 0;
    if ( FileObjectExtension )
    {
      v9 = FileObjectExtension[3];
    }
    else
    {
      v9 = 0LL;
    }
    v10 = a2->FileObjectExtension;
    if ( v10 )
    {
      v11 = (_QWORD *)v10[5];
    }
    else
    {
      v11 = 0LL;
    }
    if ( a4 == 1 )
    {
      if ( (a2->Flags & 0x800) != 0 )
      {
        AttachedDevice = IoGetAttachedDevice(a2->DeviceObject);
      }
      else
      {
        AttachedDevice = IoGetRelatedDeviceObject(a2);
      }
      v14 = AttachedDevice;
      v15 = a2->Flags | 0x40000;
      a2->Flags = v15;
      if ( a1 && (v15 & 2) != 0 )
      {
        v8 = 1;
        while ( 1 )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          v23 = (AutoBoost *)KeAbPreAcquire((__int64)&a2->Lock, 0LL, 0LL, v13);
          if ( !_InterlockedExchange((volatile __int32 *)&a2->Busy, 1) )
          {
            break;
          }
          if ( !(unsigned int)IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&a2->Type, 0LL, 0, v23, &v42) )
          {
            goto LABEL_11;
          }
        }
        if ( v23 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v23, v23);
          }
          else
          {
            *((_BYTE *)v23 + 10) = 1;
          }
        }
        PsReferenceSiloContext(a2);
      }
LABEL_11:
      if ( v11 )
      {
        IopFreeBandwidthContract(a2, v11);
      }
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      IopResetEvent(a2);
      IrpMustSucceed = IopAllocateIrpMustSucceed((__int64)v14, v14->StackSize);
      *((_QWORD *)IrpMustSucceed + 24) = a2;
      *((_QWORD *)IrpMustSucceed + 19) = KeGetCurrentThread();
      *((_QWORD *)IrpMustSucceed + 9) = IrpMustSucceed + 48;
      v17 = *((_QWORD *)IrpMustSucceed + 23);
      IrpMustSucceed[64] = 0;
      *((_QWORD *)IrpMustSucceed + 10) = &Event;
      *((_QWORD *)IrpMustSucceed + 11) = 0LL;
      *((_DWORD *)IrpMustSucceed + 4) = 1028;
      *(_BYTE *)(v17 - 72) = 18;
      *(_QWORD *)(v17 - 24) = a2;
      IopQueueThreadIrp(IrpMustSucceed);
      v18 = KeGetCurrentThread();
      ++v18->OtherOperationCount;
      __incgsdword(0x2F64u);
      if ( IofCallDriver(v14, (PIRP)IrpMustSucceed) == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, UserRequest, 0, 0, 0LL);
      }
      *((_QWORD *)IrpMustSucceed + 19) = KeGetCurrentThread();
      IopDequeueIrpFromThread((IRP *)IrpMustSucceed);
      v19 = a5;
      if ( a5 && *a5 )
      {
        a5[1] = 1;
        v19[2] = *((_DWORD *)IrpMustSucceed + 14);
      }
      IoFreeIrp((PIRP)IrpMustSucceed);
      if ( v8 )
      {
        IopReleaseFileObjectLock((ULONG_PTR)a2, v20, v21);
      }
      IopCleanupProcessResources((__int64)a2, a1, v9);
      IopCloseFileObjectExtension(a2);
    }
    else
    {
      IopCleanupProcessResources((__int64)a2, a1, v9);
      if ( (int)IopSetLockOperationProcess(a2, a1, 1) >= 0 )
      {
        v25 = (a2->Flags & 0x800) == 0;
        v40 = 0LL;
        if ( v25 )
        {
          RelatedDeviceObject = IoGetRelatedDeviceObject(a2);
        }
        else
        {
          RelatedDeviceObject = IoGetAttachedDevice(a2->DeviceObject);
        }
        v36 = RelatedDeviceObject;
        FastIoDispatch = RelatedDeviceObject->DriverObject->FastIoDispatch;
        if ( (a2->Flags & 2) != 0 && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) == 0 )
        {
          v8 = 1;
          while ( 1 )
          {
            v28 = KeGetCurrentThread();
            --v28->KernelApcDisable;
            v29 = (AutoBoost *)KeAbPreAcquire((__int64)&a2->Lock, 0LL, 0LL, v27);
            if ( !_InterlockedExchange((volatile __int32 *)&a2->Busy, 1) )
            {
              break;
            }
            if ( !(unsigned int)IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&a2->Type, 0LL, 0, v29, &v42) )
            {
              goto LABEL_49;
            }
          }
          if ( v29 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v29, v29);
            }
            else
            {
              *((_BYTE *)v29 + 10) = 1;
            }
          }
          PsReferenceSiloContext(a2);
        }
LABEL_49:
        if ( !FastIoDispatch )
        {
          goto LABEL_62;
        }
        FastIoUnlockAll = (ULONG_PTR)FastIoDispatch->FastIoUnlockAll;
        if ( !FastIoUnlockAll )
        {
          goto LABEL_62;
        }
        if ( (MmVerifierData & 0x10) != 0 && (DriverObject = v36->DriverObject, MmIsDriverVerifying(DriverObject)) )
        {
          v30 = VfFastIoSnapState(DriverObject);
        }
        else
        {
          v30 = 0LL;
        }
        v35 = guard_dispatch_icall_no_overrides((__int64)a2, KeGetCurrentThread()->ApcState.Process, &v40, v36);
        if ( v30 )
        {
          VfFastIoCheckState(v30, FastIoUnlockAll);
        }
        if ( !v35 )
        {
LABEL_62:
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          v38 = (IRP *)IopAllocateIrpMustSucceed((__int64)v36, v36->StackSize);
          v38->Tail.Overlay.OriginalFileObject = a2;
          v38->Tail.Overlay.Thread = KeGetCurrentThread();
          v38->UserIosb = &v38->IoStatus;
          CurrentStackLocation = v38->Tail.Overlay.CurrentStackLocation;
          v38->RequestorMode = 0;
          v38->UserEvent = &Event;
          v38->Flags = 4100;
          v38->Overlay.AllocationSize.QuadPart = 0LL;
          *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 785;
          CurrentStackLocation[-1].FileObject = a2;
          PsReferenceSiloContext(a2);
          IopQueueThreadIrp(v38);
          if ( IofCallDriver(v36, v38) == STATUS_PENDING )
          {
            KeWaitForSingleObject(&Event, UserRequest, 0, 0, 0LL);
          }
        }
        if ( v8 == 1 )
        {
          IopReleaseFileObjectLock((ULONG_PTR)a2, v33, v34);
        }
      }
    }
  }
  else
  {
    v24 = a5;
    if ( a5 && *a5 )
    {
      a5[1] = 1;
      v24[2] = 2;
    }
  }
}

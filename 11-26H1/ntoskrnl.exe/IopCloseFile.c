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

void __fastcall IopCloseFile(__int64 a1, ULONG_PTR a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v7; // rax
  int v8; // r12d
  __int64 v9; // r15
  __int64 v10; // rbx
  _QWORD *v11; // rbx
  PDEVICE_OBJECT AttachedDevice; // rax
  struct _DEVICE_OBJECT *v13; // r13
  int v14; // eax
  _BYTE *IrpMustSucceed; // rbx
  __int64 v16; // rcx
  struct _KTHREAD *v17; // rcx
  _DWORD *v18; // rcx
  __int64 v19; // rdx
  void *v20; // r8
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v22; // rax
  _DWORD *v23; // rax
  bool v24; // zf
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  struct _KTHREAD *v26; // rax
  AutoBoost *v27; // rax
  unsigned int *v28; // rbx
  ULONG_PTR FastIoUnlockAll; // r15
  struct _DRIVER_OBJECT *DriverObject; // rbx
  __int64 v31; // rdx
  void *v32; // r8
  char v33; // r13
  struct _DEVICE_OBJECT *v34; // r14
  PFAST_IO_DISPATCH FastIoDispatch; // r15
  IRP *v36; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  __int128 v38; // [rsp+30h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF
  __int64 v40; // [rsp+C0h] [rbp+58h] BYREF

  memset(&Event, 0, sizeof(Event));
  if ( a3 == 1 )
  {
    v7 = *(_QWORD *)(a2 + 208);
    v8 = 0;
    if ( v7 )
    {
      v9 = *(_QWORD *)(v7 + 24);
    }
    else
    {
      v9 = 0LL;
    }
    v10 = *(_QWORD *)(a2 + 208);
    if ( v10 )
    {
      v11 = *(_QWORD **)(v10 + 40);
    }
    else
    {
      v11 = 0LL;
    }
    if ( a4 == 1 )
    {
      if ( (*(_DWORD *)(a2 + 80) & 0x800) != 0 )
      {
        AttachedDevice = IoGetAttachedDevice(*(PDEVICE_OBJECT *)(a2 + 8));
      }
      else
      {
        AttachedDevice = IoGetRelatedDeviceObject((PFILE_OBJECT)a2);
      }
      v13 = AttachedDevice;
      v14 = *(_DWORD *)(a2 + 80) | 0x40000;
      *(_DWORD *)(a2 + 80) = v14;
      if ( a1 && (v14 & 2) != 0 )
      {
        v8 = 1;
        while ( 1 )
        {
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          v22 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a2 + 128), 0LL);
          if ( !_InterlockedExchange((volatile __int32 *)(a2 + 116), 1) )
          {
            break;
          }
          if ( !(unsigned int)IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)a2, 0LL, 0, v22, &v40) )
          {
            goto LABEL_11;
          }
        }
        if ( v22 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v22, v22);
          }
          else
          {
            *((_BYTE *)v22 + 10) = 1;
          }
        }
        PsReferenceSiloContext((PVOID)a2);
      }
LABEL_11:
      if ( v11 )
      {
        IopFreeBandwidthContract((struct _FILE_OBJECT *)a2, v11);
      }
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      IopResetEvent(a2);
      IrpMustSucceed = IopAllocateIrpMustSucceed((__int64)v13, v13->StackSize);
      *((_QWORD *)IrpMustSucceed + 24) = a2;
      *((_QWORD *)IrpMustSucceed + 19) = KeGetCurrentThread();
      *((_QWORD *)IrpMustSucceed + 9) = IrpMustSucceed + 48;
      v16 = *((_QWORD *)IrpMustSucceed + 23);
      IrpMustSucceed[64] = 0;
      *((_QWORD *)IrpMustSucceed + 10) = &Event;
      *((_QWORD *)IrpMustSucceed + 11) = 0LL;
      *((_DWORD *)IrpMustSucceed + 4) = 1028;
      *(_BYTE *)(v16 - 72) = 18;
      *(_QWORD *)(v16 - 24) = a2;
      IopQueueThreadIrp(IrpMustSucceed);
      v17 = KeGetCurrentThread();
      ++v17->OtherOperationCount;
      __incgsdword(0x2F64u);
      if ( IofCallDriver(v13, (PIRP)IrpMustSucceed) == STATUS_PENDING )
      {
        KeWaitForSingleObject(&Event, UserRequest, 0, 0, 0LL);
      }
      *((_QWORD *)IrpMustSucceed + 19) = KeGetCurrentThread();
      IopDequeueIrpFromThread(IrpMustSucceed);
      v18 = a5;
      if ( a5 && *a5 )
      {
        a5[1] = 1;
        v18[2] = *((_DWORD *)IrpMustSucceed + 14);
      }
      IoFreeIrp((PIRP)IrpMustSucceed);
      if ( v8 )
      {
        IopReleaseFileObjectLock(a2, v19, v20);
      }
      IopCleanupProcessResources(a2, a1, v9);
      IopCloseFileObjectExtension(a2);
    }
    else
    {
      IopCleanupProcessResources(a2, a1, v9);
      if ( (int)IopSetLockOperationProcess(a2, a1, 1) >= 0 )
      {
        v24 = (*(_DWORD *)(a2 + 80) & 0x800) == 0;
        v38 = 0LL;
        if ( v24 )
        {
          RelatedDeviceObject = IoGetRelatedDeviceObject((PFILE_OBJECT)a2);
        }
        else
        {
          RelatedDeviceObject = IoGetAttachedDevice(*(PDEVICE_OBJECT *)(a2 + 8));
        }
        v34 = RelatedDeviceObject;
        FastIoDispatch = RelatedDeviceObject->DriverObject->FastIoDispatch;
        if ( (*(_DWORD *)(a2 + 80) & 2) != 0 && (*(_DWORD *)(&KeGetCurrentThread()[1].SwapListEntry + 1) & 1) == 0 )
        {
          v8 = 1;
          while ( 1 )
          {
            v26 = KeGetCurrentThread();
            --v26->KernelApcDisable;
            v27 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a2 + 128), 0LL);
            if ( !_InterlockedExchange((volatile __int32 *)(a2 + 116), 1) )
            {
              break;
            }
            if ( !(unsigned int)IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)a2, 0LL, 0, v27, &v40) )
            {
              goto LABEL_49;
            }
          }
          if ( v27 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v27, v27);
            }
            else
            {
              *((_BYTE *)v27 + 10) = 1;
            }
          }
          PsReferenceSiloContext((PVOID)a2);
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
        if ( (MmVerifierData & 0x10) != 0 && (DriverObject = v34->DriverObject, MmIsDriverVerifying(DriverObject)) )
        {
          v28 = VfFastIoSnapState((__int64)DriverObject);
        }
        else
        {
          v28 = 0LL;
        }
        v33 = guard_dispatch_icall_no_overrides(a2, KeGetCurrentThread()->ApcState.Process, &v38, v34);
        if ( v28 )
        {
          VfFastIoCheckState(v28, FastIoUnlockAll);
        }
        if ( !v33 )
        {
LABEL_62:
          KeInitializeEvent(&Event, SynchronizationEvent, 0);
          v36 = (IRP *)IopAllocateIrpMustSucceed((__int64)v34, v34->StackSize);
          v36->Tail.Overlay.OriginalFileObject = (PFILE_OBJECT)a2;
          v36->Tail.Overlay.Thread = KeGetCurrentThread();
          v36->UserIosb = &v36->IoStatus;
          CurrentStackLocation = v36->Tail.Overlay.CurrentStackLocation;
          v36->RequestorMode = 0;
          v36->UserEvent = &Event;
          v36->Flags = 4100;
          v36->Overlay.AllocationSize.QuadPart = 0LL;
          *(_WORD *)&CurrentStackLocation[-1].MajorFunction = 785;
          CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)a2;
          PsReferenceSiloContext((PVOID)a2);
          IopQueueThreadIrp(v36);
          if ( IofCallDriver(v34, v36) == STATUS_PENDING )
          {
            KeWaitForSingleObject(&Event, UserRequest, 0, 0, 0LL);
          }
        }
        if ( v8 == 1 )
        {
          IopReleaseFileObjectLock(a2, v31, v32);
        }
      }
    }
  }
  else
  {
    v23 = a5;
    if ( a5 && *a5 )
    {
      a5[1] = 1;
      v23[2] = 2;
    }
  }
}

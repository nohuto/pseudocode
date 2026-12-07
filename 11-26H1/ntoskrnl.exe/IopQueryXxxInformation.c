/*
 * XREFs of IopQueryXxxInformation
 * Callers:
 *     IoIsPagingFileUsable
 *     IopGetNetworkOpenInformation
 *     IopParseDevice
 *     IopQueryNameInternal
 *     IopValidateJunctionTarget
 *     IoQueryFileInformation
 *     IoQueryVolumeInformation
 *     MiAttemptPageFileExtension
 *     PfpPrefetchEntireDirectory
 *     PfSnGetSectionObject
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopQueueThreadIrp
 *     IopReleaseFileObjectLock
 *     IopWaitAndAcquireFileObjectLock
 *     IopWaitForSynchronousIo
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObject
 *     PsReferenceSiloContext
 */

__int64 __fastcall IopQueryXxxInformation(
        ULONG_PTR BugCheckParameter2,
        int a2,
        ULONG a3,
        unsigned __int8 a4,
        __int64 a5,
        _DWORD *a6,
        char a7)
{
  int v11; // eax
  char v12; // bp
  char v13; // bl
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  int v15; // r15d
  struct _DEVICE_OBJECT *v16; // rsi
  _SLIST_ENTRY *Irp; // rax
  __int64 v18; // rdx
  void *v19; // r8
  IRP *v20; // rbx
  _KEVENT *p_Event; // rax
  bool v22; // zf
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  char v24; // al
  __int64 v25; // rax
  NTSTATUS v26; // eax
  __int64 v27; // rdx
  void *v28; // r8
  unsigned int v29; // esi
  struct _KTHREAD *CurrentThread; // rax
  char v32; // bl
  AutoBoost *v33; // rax
  unsigned __int64 v34; // rdx
  unsigned int v35; // ebx
  __int128 v36; // [rsp+30h] [rbp-58h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-48h] BYREF
  __int64 v38; // [rsp+90h] [rbp+8h] BYREF

  memset(&Event, 0, sizeof(Event));
  v36 = 0LL;
  PsReferenceSiloContext((PVOID)BugCheckParameter2);
  v11 = *(_DWORD *)(BugCheckParameter2 + 80);
  if ( (v11 & 2) != 0 )
  {
    v22 = (v11 & 4) == 0;
    CurrentThread = KeGetCurrentThread();
    v32 = !v22;
    --CurrentThread->KernelApcDisable;
    v33 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(BugCheckParameter2 + 128), 0LL);
    LOBYTE(v38) = 0;
    v34 = (unsigned int)_InterlockedExchange((volatile __int32 *)(BugCheckParameter2 + 116), 1);
    if ( (_DWORD)v34 )
    {
      v35 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)BugCheckParameter2, (void *)a4, v32, v33, &v38);
      if ( (_BYTE)v38 )
      {
        ObfDereferenceObject((PVOID)BugCheckParameter2);
        return v35;
      }
    }
    else
    {
      if ( v33 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v33, (void *)v34);
        }
        else
        {
          *((_BYTE *)v33 + 10) = 1;
        }
      }
      PsReferenceSiloContext((PVOID)BugCheckParameter2);
    }
    KeResetEvent((PRKEVENT)(BugCheckParameter2 + 152));
    v13 = 0;
    v12 = 1;
  }
  else
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v12 = 0;
    v13 = 1;
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject((PFILE_OBJECT)BugCheckParameter2);
  v15 = 71;
  v16 = RelatedDeviceObject;
  if ( a2 != 75 )
  {
    v15 = a2;
  }
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v13);
  v20 = (IRP *)Irp;
  if ( Irp )
  {
    Irp[12].Next = (_SLIST_ENTRY *)BugCheckParameter2;
    *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
    LOBYTE(Irp[4].Next) = a4;
    if ( v12 )
    {
      HIBYTE(Irp[4].Next) |= 2u;
      p_Event = 0LL;
    }
    else
    {
      LODWORD(Irp[1].Next) = 4;
      p_Event = &Event;
    }
    v22 = a7 == 0;
    v20->UserEvent = p_Event;
    CurrentStackLocation = v20->Tail.Overlay.CurrentStackLocation;
    v20->UserIosb = (PIO_STATUS_BLOCK)&v36;
    v24 = 5;
    if ( v22 )
    {
      v24 = 10;
    }
    v20->Overlay.AllocationSize.QuadPart = 0LL;
    CurrentStackLocation[-1].MajorFunction = v24;
    v25 = a5;
    CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)BugCheckParameter2;
    v20->Flags |= 0x10u;
    v20->AssociatedIrp.MasterIrp = (struct _IRP *)v25;
    CurrentStackLocation[-1].Parameters.Read.Length = a3;
    CurrentStackLocation[-1].Parameters.Create.Options = v15;
    if ( a2 == 75 )
    {
      CurrentStackLocation[-1].Flags |= 1u;
    }
    IopQueueThreadIrp(v20);
    v26 = IofCallDriver(v16, v20);
    v29 = v26;
    if ( v12 )
    {
      if ( v26 == STATUS_PENDING )
      {
        IopWaitForSynchronousIo(v20, (unsigned int *)BugCheckParameter2, a4);
        v29 = *(_DWORD *)(BugCheckParameter2 + 56);
      }
      IopReleaseFileObjectLock(BugCheckParameter2, v27, v28);
    }
    else if ( v26 == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v29 = v36;
    }
    *a6 = DWORD2(v36);
    return v29;
  }
  else
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 80) & 2) != 0 )
    {
      IopReleaseFileObjectLock(BugCheckParameter2, v18, v19);
    }
    ObfDereferenceObject((PVOID)BugCheckParameter2);
    return 3221225626LL;
  }
}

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
  struct _KLOCK_ENTRIES *v11; // r9
  int v12; // eax
  char v13; // bp
  char v14; // bl
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  int v16; // r15d
  struct _DEVICE_OBJECT *v17; // rsi
  _SLIST_ENTRY *Irp; // rax
  __int64 v19; // rdx
  void *v20; // r8
  IRP *v21; // rbx
  _KEVENT *p_Event; // rax
  bool v23; // zf
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  char v25; // al
  __int64 v26; // rax
  NTSTATUS v27; // eax
  __int64 v28; // rdx
  void *v29; // r8
  unsigned int v30; // esi
  struct _KTHREAD *CurrentThread; // rax
  char v33; // bl
  AutoBoost *v34; // rax
  unsigned __int64 v35; // rdx
  unsigned int v36; // ebx
  __int128 v37; // [rsp+30h] [rbp-58h] BYREF
  _KEVENT Event; // [rsp+40h] [rbp-48h] BYREF
  __int64 v39; // [rsp+90h] [rbp+8h] BYREF

  memset(&Event, 0, sizeof(Event));
  v37 = 0LL;
  PsReferenceSiloContext((PVOID)BugCheckParameter2);
  v12 = *(_DWORD *)(BugCheckParameter2 + 80);
  if ( (v12 & 2) != 0 )
  {
    v23 = (v12 & 4) == 0;
    CurrentThread = KeGetCurrentThread();
    v33 = !v23;
    --CurrentThread->KernelApcDisable;
    v34 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2 + 128, 0LL, 0LL, v11);
    LOBYTE(v39) = 0;
    v35 = (unsigned int)_InterlockedExchange((volatile __int32 *)(BugCheckParameter2 + 116), 1);
    if ( (_DWORD)v35 )
    {
      v36 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)BugCheckParameter2, (void *)a4, v33, v34, &v39);
      if ( (_BYTE)v39 )
      {
        ObfDereferenceObject((PVOID)BugCheckParameter2);
        return v36;
      }
    }
    else
    {
      if ( v34 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v34, (void *)v35);
        }
        else
        {
          *((_BYTE *)v34 + 10) = 1;
        }
      }
      PsReferenceSiloContext((PVOID)BugCheckParameter2);
    }
    KeResetEvent((PRKEVENT)(BugCheckParameter2 + 152));
    v14 = 0;
    v13 = 1;
  }
  else
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    v13 = 0;
    v14 = 1;
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject((PFILE_OBJECT)BugCheckParameter2);
  v16 = 71;
  v17 = RelatedDeviceObject;
  if ( a2 != 75 )
  {
    v16 = a2;
  }
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v14);
  v21 = (IRP *)Irp;
  if ( Irp )
  {
    Irp[12].Next = (_SLIST_ENTRY *)BugCheckParameter2;
    *((_QWORD *)&Irp[9].Next + 1) = KeGetCurrentThread();
    LOBYTE(Irp[4].Next) = a4;
    if ( v13 )
    {
      HIBYTE(Irp[4].Next) |= 2u;
      p_Event = 0LL;
    }
    else
    {
      LODWORD(Irp[1].Next) = 4;
      p_Event = &Event;
    }
    v23 = a7 == 0;
    v21->UserEvent = p_Event;
    CurrentStackLocation = v21->Tail.Overlay.CurrentStackLocation;
    v21->UserIosb = (PIO_STATUS_BLOCK)&v37;
    v25 = 5;
    if ( v23 )
    {
      v25 = 10;
    }
    v21->Overlay.AllocationSize.QuadPart = 0LL;
    CurrentStackLocation[-1].MajorFunction = v25;
    v26 = a5;
    CurrentStackLocation[-1].FileObject = (PFILE_OBJECT)BugCheckParameter2;
    v21->Flags |= 0x10u;
    v21->AssociatedIrp.MasterIrp = (struct _IRP *)v26;
    CurrentStackLocation[-1].Parameters.Read.Length = a3;
    CurrentStackLocation[-1].Parameters.Create.Options = v16;
    if ( a2 == 75 )
    {
      CurrentStackLocation[-1].Flags |= 1u;
    }
    IopQueueThreadIrp(v21);
    v27 = IofCallDriver(v17, v21);
    v30 = v27;
    if ( v13 )
    {
      if ( v27 == STATUS_PENDING )
      {
        IopWaitForSynchronousIo(v21, (struct _FILE_OBJECT *)BugCheckParameter2, a4);
        v30 = *(_DWORD *)(BugCheckParameter2 + 56);
      }
      IopReleaseFileObjectLock(BugCheckParameter2, v28, v29);
    }
    else if ( v27 == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v30 = v37;
    }
    *a6 = DWORD2(v37);
    return v30;
  }
  else
  {
    if ( (*(_DWORD *)(BugCheckParameter2 + 80) & 2) != 0 )
    {
      IopReleaseFileObjectLock(BugCheckParameter2, v19, v20);
    }
    ObfDereferenceObject((PVOID)BugCheckParameter2);
    return 3221225626LL;
  }
}

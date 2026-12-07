/*
 * XREFs of IopGetSetSecurityObject
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     AstLogDeviceSDDLUpdated
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IofCallDriver
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopGetDevicePDO
 *     IopQueueThreadIrp
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSetDeviceSecurityDescriptor
 *     IopSetDeviceSecurityDescriptors
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     KiLeaveCriticalRegionUnsafe
 *     ObDereferenceSecurityDescriptor
 *     ObfDereferenceObject
 *     ObLogSecurityDescriptor
 *     PsReferenceSiloContext
 *     SeAssignWorldSecurityDescriptor
 *     SeQuerySecurityDescriptorInfo
 */

__int64 __fastcall IopGetSetSecurityObject(
        ULONG_PTR BugCheckParameter2,
        int a2,
        unsigned int *a3,
        UNICODE_STRING *a4,
        PULONG Length,
        int a6,
        int a7,
        __int64 a8,
        char a9)
{
  struct _FILE_OBJECT *v12; // rbx
  ULONG_PTR v13; // r14
  struct _KTHREAD *v14; // r14
  unsigned __int8 PreviousMode; // di
  struct _KLOCK_ENTRIES *v16; // r9
  ULONG Flags; // eax
  char v18; // di
  PDEVICE_OBJECT RelatedDeviceObject; // r15
  _SLIST_ENTRY *Irp; // rax
  __int64 v21; // rdx
  void *v22; // r8
  IRP *v23; // rdi
  _KEVENT *p_Event; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  PULONG v26; // r14
  struct _KTHREAD *v27; // rcx
  NTSTATUS v28; // eax
  __int64 v29; // rdx
  void *v30; // r8
  unsigned int FinalStatus; // edi
  struct _KTHREAD *v33; // rax
  void *v34; // rdx
  AutoBoost *v35; // rcx
  char v36; // r15
  struct _KTHREAD *v37; // rdi
  PSECURITY_DESCRIPTOR SecurityDescriptor; // rbx
  ULONG *v39; // r8
  struct _KTHREAD *CurrentThread; // rbx
  struct _KTHREAD *v41; // rdi
  PVOID *DevicePDO; // rax
  PVOID *v43; // rbx
  char v44; // [rsp+30h] [rbp-58h]
  __int128 v45; // [rsp+38h] [rbp-50h] BYREF
  _KEVENT Event; // [rsp+48h] [rbp-40h] BYREF
  PSECURITY_DESCRIPTOR ObjectsSecurityDescriptor; // [rsp+90h] [rbp+8h] BYREF

  v12 = (struct _FILE_OBJECT *)BugCheckParameter2;
  ObjectsSecurityDescriptor = 0LL;
  if ( *(_WORD *)BugCheckParameter2 == 3 )
  {
    v13 = BugCheckParameter2;
    v12 = 0LL;
    goto LABEL_40;
  }
  v13 = *(_QWORD *)(BugCheckParameter2 + 8);
  if ( !*(_WORD *)(BugCheckParameter2 + 88) && !*(_QWORD *)(BugCheckParameter2 + 64)
    || (*(_DWORD *)(BugCheckParameter2 + 80) & 0x800) != 0 )
  {
LABEL_40:
    switch ( a2 )
    {
      case 3:
        if ( !v12 || (FinalStatus = 0, (v12->Flags & 0x100) == 0) )
        {
          FinalStatus = ObLogSecurityDescriptor(a4, &ObjectsSecurityDescriptor, 1u);
          if ( (FinalStatus & 0x80000000) == 0 )
          {
            ExFreePoolWithTag(a4, 0);
            CurrentThread = KeGetCurrentThread();
            --CurrentThread->KernelApcDisable;
            ExAcquireResourceExclusiveLite(&IopSecurityResource, 1u);
            if ( *(_QWORD *)(v13 + 272) )
            {
              *(_DWORD *)(*(_QWORD *)(v13 + 312) + 32LL) &= ~0x800u;
            }
            *(_QWORD *)(v13 + 272) = ObjectsSecurityDescriptor;
            ExReleaseResourceLite(&IopSecurityResource);
            KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
          }
        }
        return FinalStatus;
      case 0:
        DevicePDO = (PVOID *)IopGetDevicePDO(v13);
        v43 = DevicePDO;
        if ( DevicePDO )
        {
          FinalStatus = IopSetDeviceSecurityDescriptors((PVOID *)v13, DevicePDO, a3, (__int64)a4, a7, a8);
          ObfDereferenceObject(v43);
        }
        else
        {
          FinalStatus = IopSetDeviceSecurityDescriptor(v13, a3, (__int64)a4, a7, a8);
        }
        AstLogDeviceSDDLUpdated(v13);
        return FinalStatus;
      case 1:
        v37 = KeGetCurrentThread();
        --v37->KernelApcDisable;
        ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
        SecurityDescriptor = *(PSECURITY_DESCRIPTOR *)(v13 + 272);
        ObjectsSecurityDescriptor = SecurityDescriptor;
        if ( SecurityDescriptor
          && _InterlockedExchangeAdd64((volatile signed __int64 *)SecurityDescriptor - 3, 1uLL) <= 0 )
        {
          __fastfail(0xEu);
        }
        ExReleaseResourceLite(&IopSecurityResource);
        KiLeaveCriticalRegionUnsafe((__int64)v37);
        v39 = Length;
        goto LABEL_46;
    }
    return 0;
  }
  if ( a2 == 2 )
  {
    return 0;
  }
  v45 = 0LL;
  memset(&Event, 0, sizeof(Event));
  v14 = KeGetCurrentThread();
  PreviousMode = v14->PreviousMode;
  PsReferenceSiloContext((PVOID)BugCheckParameter2);
  Flags = v12->Flags;
  if ( (Flags & 2) != 0 )
  {
    v44 = (Flags & 4) != 0;
    v33 = KeGetCurrentThread();
    --v33->KernelApcDisable;
    v35 = (AutoBoost *)KeAbPreAcquire((__int64)&v12->Lock, 0LL, 0LL, v16);
    v36 = 0;
    LOBYTE(ObjectsSecurityDescriptor) = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v12->Busy, 1) )
    {
      FinalStatus = IopWaitAndAcquireFileObjectLock(
                      (volatile signed __int32 *)&v12->Type,
                      (void *)PreviousMode,
                      v44,
                      v35,
                      &ObjectsSecurityDescriptor);
      v36 = (char)ObjectsSecurityDescriptor;
    }
    else
    {
      if ( v35 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v35, v34);
        }
        else
        {
          *((_BYTE *)v35 + 10) = 1;
        }
      }
      PsReferenceSiloContext(v12);
      FinalStatus = 0;
    }
    if ( v36 )
    {
      ObfDereferenceObject(v12);
      return FinalStatus;
    }
    LOBYTE(ObjectsSecurityDescriptor) = 1;
    v18 = 0;
  }
  else
  {
    KeInitializeEvent(&Event, SynchronizationEvent, 0);
    LOBYTE(ObjectsSecurityDescriptor) = 0;
    v18 = 1;
  }
  IopResetEvent((__int64)v12);
  RelatedDeviceObject = IoGetRelatedDeviceObject(v12);
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, v18);
  v23 = (IRP *)Irp;
  if ( Irp )
  {
    Irp[12].Next = (_SLIST_ENTRY *)v12;
    *((_QWORD *)&Irp[9].Next + 1) = v14;
    LOBYTE(Irp[4].Next) = a9;
    if ( (v12->Flags & 2) != 0 )
    {
      HIBYTE(Irp[4].Next) |= 2u;
      p_Event = 0LL;
    }
    else
    {
      LODWORD(Irp[1].Next) = 4;
      p_Event = &Event;
    }
    v23->UserEvent = p_Event;
    v23->UserIosb = (PIO_STATUS_BLOCK)&v45;
    v23->Overlay.AllocationSize.QuadPart = 0LL;
    CurrentStackLocation = v23->Tail.Overlay.CurrentStackLocation;
    v26 = Length;
    if ( a2 == 1 )
    {
      CurrentStackLocation[-1].MajorFunction = 20;
      CurrentStackLocation[-1].Parameters.Read.Length = *a3;
      CurrentStackLocation[-1].Parameters.Create.Options = *v26;
      v23->UserBuffer = a4;
    }
    else
    {
      CurrentStackLocation[-1].MajorFunction = 21;
      CurrentStackLocation[-1].Parameters.Read.Length = *a3;
      CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = a4;
    }
    CurrentStackLocation[-1].FileObject = v12;
    IopQueueThreadIrp(v23);
    v27 = KeGetCurrentThread();
    ++v27->OtherOperationCount;
    __incgsdword(0x2F64u);
    v28 = IofCallDriver(RelatedDeviceObject, v23);
    FinalStatus = v28;
    if ( (_BYTE)ObjectsSecurityDescriptor )
    {
      if ( v28 == STATUS_PENDING )
      {
        KeWaitForSingleObject(&v12->Event, Executive, 0, 0, 0LL);
        FinalStatus = v12->FinalStatus;
      }
      IopReleaseFileObjectLock((ULONG_PTR)v12, v29, v30);
    }
    else if ( v28 == STATUS_PENDING )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      FinalStatus = v45;
    }
    if ( FinalStatus != -1073741808 )
    {
      if ( a2 == 1 )
      {
        if ( FinalStatus == -2147483643 )
        {
          FinalStatus = -1073741789;
        }
        *v26 = DWORD2(v45);
      }
      return FinalStatus;
    }
    if ( a2 == 1 )
    {
      if ( (RelatedDeviceObject->Characteristics & 0x100) == 0 )
      {
        return (unsigned int)SeAssignWorldSecurityDescriptor((char *)a4, v26, a3, a9);
      }
      v41 = KeGetCurrentThread();
      --v41->KernelApcDisable;
      ExAcquireResourceSharedLite(&IopSecurityResource, 1u);
      SecurityDescriptor = RelatedDeviceObject->SecurityDescriptor;
      ObjectsSecurityDescriptor = SecurityDescriptor;
      if ( SecurityDescriptor && _InterlockedExchangeAdd64((volatile signed __int64 *)SecurityDescriptor - 3, 1uLL) <= 0 )
      {
        __fastfail(0xEu);
      }
      ExReleaseResourceLite(&IopSecurityResource);
      KiLeaveCriticalRegionUnsafe((__int64)v41);
      v39 = v26;
LABEL_46:
      FinalStatus = SeQuerySecurityDescriptorInfo(a3, a4, v39, &ObjectsSecurityDescriptor);
      if ( SecurityDescriptor )
      {
        ObDereferenceSecurityDescriptor((__int64)SecurityDescriptor, 1u);
      }
      return FinalStatus;
    }
    if ( !a2 && (RelatedDeviceObject->Flags & 0x100) != 0 )
    {
      return (unsigned int)-1073741808;
    }
    return 0;
  }
  if ( (v12->Flags & 2) != 0 )
  {
    IopReleaseFileObjectLock((ULONG_PTR)v12, v21, v22);
  }
  ObfDereferenceObject(v12);
  return 3221225626LL;
}

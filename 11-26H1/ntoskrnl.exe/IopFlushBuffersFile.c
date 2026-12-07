/*
 * XREFs of IopFlushBuffersFile
 * Callers:
 *     IopIoRingDispatchFlush
 *     NtFlushBuffersFileEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionFilter
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     PsReferenceSiloContext
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall IopFlushBuffersFile(
        struct _FILE_OBJECT *SiloContext,
        __int64 Flags,
        void *a3,
        struct _KLOCK_ENTRIES *a4,
        int a5,
        PVOID Object,
        struct _IO_STATUS_BLOCK *a7,
        unsigned int *a8)
{
  char v8; // r13
  struct _FILE_OBJECT *v9; // rdi
  LONG *p_LockNV; // r15
  char v11; // si
  PVOID v12; // r14
  unsigned int *v13; // r12
  bool v14; // bl
  int ULongFromUser; // eax
  char v16; // bl
  struct _KTHREAD *v17; // rax
  AutoBoost *v18; // rax
  void *v19; // rdx
  char v20; // si
  unsigned int v21; // ebx
  PDEVICE_OBJECT RelatedDeviceObject; // rbx
  _SLIST_ENTRY *Irp; // rax
  IRP *v24; // rsi
  KPROCESSOR_MODE v25; // dl
  char v26; // cl
  struct _IO_STATUS_BLOCK *v27; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _KEVENT *Pool2; // rax
  char v31; // [rsp+40h] [rbp-58h]
  KPROCESSOR_MODE PreviousMode; // [rsp+41h] [rbp-57h]
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-48h]
  __int128 v34; // [rsp+58h] [rbp-40h] BYREF
  __int64 v35; // [rsp+B0h] [rbp+18h] BYREF

  v8 = Flags;
  v9 = SiloContext;
  v34 = 0LL;
  p_LockNV = 0LL;
  v11 = 0;
  LOBYTE(v35) = 0;
  if ( a3 || (_DWORD)a4 )
  {
    goto LABEL_51;
  }
  v12 = Object;
  v13 = a8;
  if ( Object )
  {
    if ( !a8 )
    {
      goto LABEL_5;
    }
LABEL_51:
    v21 = -1073741811;
    goto LABEL_31;
  }
  if ( !a8 )
  {
    goto LABEL_51;
  }
LABEL_5:
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v14 = (SiloContext->Flags & 2) != 0 && !Object;
  v31 = v14;
  if ( CurrentThread->PreviousMode && !Object )
  {
    ULongFromUser = RtlReadULongFromUser(a8);
    RtlWriteULongToUser(v13, ULongFromUser);
  }
  Flags = v9->Flags;
  if ( (((v9->Flags & 0x80u) != 0 ? 2 : 6) & a5) == 0 )
  {
    v21 = -1073741790;
    goto LABEL_31;
  }
  if ( v14 )
  {
    v16 = (Flags & 4) != 0;
    v17 = KeGetCurrentThread();
    --v17->KernelApcDisable;
    v18 = (AutoBoost *)KeAbPreAcquire((__int64)&v9->Lock, 0LL, 0LL, a4);
    v20 = 0;
    LOBYTE(v35) = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v9->Busy, 1) )
    {
      LOBYTE(v19) = PreviousMode;
      v21 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v9->Type, v19, v16, v18, &v35);
      v20 = v35;
    }
    else
    {
      if ( v18 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v18, v19);
        }
        else
        {
          *((_BYTE *)v18 + 10) = 1;
        }
      }
      PsReferenceSiloContext(v9);
      v21 = 0;
    }
    if ( v20 )
    {
      v11 = 0;
      goto LABEL_31;
    }
    LOBYTE(v35) = 1;
    goto LABEL_19;
  }
  if ( !v12 )
  {
    Pool2 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
    p_LockNV = &Pool2->Header.LockNV;
    if ( !Pool2 )
    {
      v21 = -1073741670;
      goto LABEL_31;
    }
    KeInitializeEvent(Pool2, SynchronizationEvent, 0);
LABEL_19:
    if ( !v12 )
    {
      IopResetEvent((__int64)v9);
    }
  }
  RelatedDeviceObject = IoGetRelatedDeviceObject(v9);
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, 0);
  v24 = (IRP *)Irp;
  if ( Irp )
  {
    Irp[12].Next = (_SLIST_ENTRY *)v9;
    *((_QWORD *)&Irp[9].Next + 1) = CurrentThread;
    v25 = PreviousMode;
    LOBYTE(Irp[4].Next) = PreviousMode;
    LODWORD(Irp[1].Next) = 0;
    if ( v12 )
    {
      ObfReferenceObjectWithTag(v12, 'IRoI');
      v24->Flags |= 0x200000u;
      v24->Overlay.AsynchronousParameters.UserApcContext = v12;
      v27 = a7;
      v26 = v31;
      v25 = PreviousMode;
    }
    else
    {
      v26 = v31;
      if ( v31 )
      {
        Irp[5].Next = 0LL;
        v27 = (struct _IO_STATUS_BLOCK *)v13;
      }
      else
      {
        Irp[5].Next = (_SLIST_ENTRY *)p_LockNV;
        LODWORD(Irp[1].Next) = 4;
        v27 = (struct _IO_STATUS_BLOCK *)&v34;
      }
    }
    v24->UserIosb = v27;
    v24->Overlay.AllocationSize.QuadPart = 0LL;
    CurrentStackLocation = v24->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 9;
    CurrentStackLocation[-1].FileObject = v9;
    if ( (v8 & 1) != 0 )
    {
      CurrentStackLocation[-1].MinorFunction = 2;
    }
    else if ( (v8 & 2) != 0 )
    {
      CurrentStackLocation[-1].MinorFunction = 3;
    }
    else if ( (v8 & 4) != 0 )
    {
      CurrentStackLocation[-1].MinorFunction = 4;
    }
    else
    {
      CurrentStackLocation[-1].MinorFunction = (v8 & 8) != 0;
    }
    v21 = IopSynchronousServiceTail(RelatedDeviceObject, v24, v9, 0, v25, v26, 2u);
    v9 = 0LL;
    if ( !v31 && !v12 )
    {
      v21 = IopSynchronousApiServiceTail(v21, p_LockNV, v24, PreviousMode, (unsigned int *)&v34, v13);
      p_LockNV = 0LL;
    }
  }
  else
  {
    v21 = -1073741670;
  }
  v11 = v35;
LABEL_31:
  if ( p_LockNV )
  {
    ExFreePoolWithTag(p_LockNV, 0);
  }
  if ( v9 )
  {
    if ( v11 )
    {
      IopReleaseFileObjectLock((ULONG_PTR)v9, Flags, a3);
    }
    ObfDereferenceObject(v9);
  }
  return v21;
}

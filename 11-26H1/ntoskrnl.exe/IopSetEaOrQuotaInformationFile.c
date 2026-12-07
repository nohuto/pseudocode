/*
 * XREFs of IopSetEaOrQuotaInformationFile
 * Callers:
 *     NtSetQuotaInformationFile
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAllocateMdl
 *     IoCheckQuotaBufferValidity
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopProbeAndLockPages_1
 *     IopReferenceFileObject
 *     IopResetEvent
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     memmove
 *     ObfDereferenceObject
 *     ProbeForRead
 *     PsReferenceSiloContext
 *     RtlRaiseStatus
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall IopSetEaOrQuotaInformationFile(
        void *a1,
        struct _IO_STATUS_BLOCK *a2,
        volatile void *a3,
        ULONG a4,
        char a5)
{
  SIZE_T v5; // rbx
  KPROCESSOR_MODE PreviousMode; // r13
  int ULongFromUser; // eax
  __int64 result; // rax
  struct _KLOCK_ENTRIES *v12; // r9
  struct _FILE_OBJECT *v13; // r14
  int v14; // eax
  char v15; // bl
  struct _KTHREAD *v16; // rax
  AutoBoost *v17; // rax
  void *v18; // rdx
  char v19; // di
  int v20; // ebx
  _KEVENT *v21; // r15
  char v22; // di
  _KEVENT *v23; // rax
  IRP *v24; // rax
  void *v25; // r8
  IRP *Irp; // rsi
  struct _IO_STATUS_BLOCK *v27; // rax
  struct _KEVENT *v28; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONG Flags; // eax
  _FILE_QUOTA_INFORMATION *Pool2; // rdi
  ULONG v32; // ebx
  int v33; // eax
  struct _MDL *Mdl; // rcx
  ULONG ErrorOffset; // [rsp+48h] [rbp-70h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+50h] [rbp-68h]
  PVOID SiloContext; // [rsp+58h] [rbp-60h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+60h] [rbp-58h]
  PVOID P; // [rsp+68h] [rbp-50h]
  PIRP v40; // [rsp+70h] [rbp-48h]
  __int128 v41; // [rsp+78h] [rbp-40h] BYREF

  v5 = a4;
  SiloContext = 0LL;
  v41 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)a2);
    RtlWriteULongToUser(a2, ULongFromUser);
    ProbeForRead(a3, (unsigned int)v5, 4u);
  }
  result = IopReferenceFileObject(a1, 2u, PreviousMode, &SiloContext, 0LL);
  if ( (int)result >= 0 )
  {
    v13 = (struct _FILE_OBJECT *)SiloContext;
    v14 = *((_DWORD *)SiloContext + 20);
    if ( (v14 & 2) != 0 )
    {
      v15 = (v14 & 4) != 0;
      v16 = KeGetCurrentThread();
      --v16->KernelApcDisable;
      v17 = (AutoBoost *)KeAbPreAcquire((__int64)&v13->Lock, 0LL, 0LL, v12);
      v19 = 0;
      a5 = 0;
      if ( _InterlockedExchange((volatile __int32 *)&v13->Busy, 1) )
      {
        LOBYTE(v18) = PreviousMode;
        v20 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v13->Type, v18, v15, v17, &a5);
        v19 = a5;
      }
      else
      {
        if ( v17 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v17, v18);
          }
          else
          {
            *((_BYTE *)v17 + 10) = 1;
          }
        }
        PsReferenceSiloContext(v13);
        v20 = 0;
      }
      if ( !v19 )
      {
        v21 = 0LL;
        P = 0LL;
        v22 = 1;
        v5 = a4;
LABEL_19:
        a5 = v22;
        IopResetEvent((__int64)v13);
        DeviceObject = IoGetRelatedDeviceObject(v13);
        v24 = (IRP *)IopAllocateIrpExReturn((__int64)DeviceObject, DeviceObject->StackSize, 0);
        Irp = v24;
        v40 = v24;
        if ( !v24 )
        {
          if ( (v13->Flags & 2) == 0 )
          {
            ExFreePoolWithTag(v21, 0);
          }
          IopAllocateIrpCleanup(v13, 0LL, v25);
          return 3221225626LL;
        }
        v24->Tail.Overlay.OriginalFileObject = v13;
        v24->Tail.Overlay.Thread = CurrentThread;
        v24->RequestorMode = PreviousMode;
        if ( v22 )
        {
          v24->AllocationFlags |= 2u;
          v27 = a2;
          v28 = 0LL;
        }
        else
        {
          v24->Flags = 4;
          v27 = (struct _IO_STATUS_BLOCK *)&v41;
          v28 = v21;
        }
        Irp->UserEvent = v28;
        Irp->UserIosb = v27;
        Irp->Overlay.AllocationSize.QuadPart = 0LL;
        CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
        CurrentThread = (struct _KTHREAD *)CurrentStackLocation;
        CurrentStackLocation[-1].MajorFunction = 26;
        CurrentStackLocation[-1].FileObject = v13;
        Flags = DeviceObject->Flags;
        if ( (Flags & 4) != 0 )
        {
          ErrorOffset = 0;
          if ( (_DWORD)v5 )
          {
            Pool2 = (_FILE_QUOTA_INFORMATION *)ExAllocatePool2(
                                                 POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_NON_PAGED,
                                                 v5,
                                                 'BSoI');
            Irp->AssociatedIrp.MasterIrp = (struct _IRP *)Pool2;
            memmove(Pool2, (const void *)a3, v5);
            v32 = a4;
            v33 = IoCheckQuotaBufferValidity(Pool2, a4, &ErrorOffset);
            if ( v33 < 0 )
            {
              a2->Status = v33;
              a2->Information = ErrorOffset;
              RtlRaiseStatus(v33);
            }
            Irp->Flags |= 0x30u;
            v22 = a5;
            goto LABEL_34;
          }
          Irp->AssociatedIrp.MasterIrp = 0LL;
          goto LABEL_32;
        }
        if ( (Flags & 0x10) == 0 )
        {
LABEL_32:
          Irp->UserBuffer = (PVOID)a3;
LABEL_33:
          v32 = a4;
LABEL_34:
          LODWORD(CurrentThread[-1].KcsanThread) = v32;
          result = IopSynchronousServiceTail(DeviceObject, Irp, v13, 0, PreviousMode, v22, 2u);
          if ( !v22 )
          {
            return IopSynchronousApiServiceTail(result, v21, Irp, PreviousMode, (unsigned int *)&v41, a2);
          }
          return result;
        }
        if ( !(_DWORD)v5 )
        {
          goto LABEL_33;
        }
        Mdl = IoAllocateMdl((PVOID)a3, v5, 0, 1u, Irp);
        if ( Mdl )
        {
          v20 = IopProbeAndLockPages_1(
                  Mdl,
                  PreviousMode,
                  0,
                  (struct _LIST_ENTRY *)DeviceObject,
                  LOBYTE(CurrentThread[-1].Spare32));
          if ( v20 >= 0 )
          {
            goto LABEL_33;
          }
        }
        else
        {
          v20 = -1073741670;
        }
        IopExceptionCleanupEx((ULONG_PTR)v13, Irp, 0LL, v21, (v13->Flags & 2) != 0);
        return (unsigned int)v20;
      }
    }
    else
    {
      v23 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
      v21 = v23;
      P = v23;
      if ( v23 )
      {
        KeInitializeEvent(v23, SynchronizationEvent, 0);
        v22 = 0;
        goto LABEL_19;
      }
      v20 = -1073741670;
    }
    ObfDereferenceObject(v13);
    return (unsigned int)v20;
  }
  return result;
}

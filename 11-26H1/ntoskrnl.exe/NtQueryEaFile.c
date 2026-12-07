/*
 * XREFs of NtQueryEaFile
 * Callers:
 *     DifNtQueryEaFileWrapper
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopProbeAndLockPages_2
 *     IopReferenceFileObject
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopSynchronousApiServiceTail
 *     IopSynchronousServiceTail
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeInitializeEvent
 *     memmove
 *     ObfDereferenceObject
 *     ProbeForRead
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryEaFile(
        HANDLE FileHandle,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID Buffer,
        ULONG Length,
        BOOLEAN ReturnSingleEntry,
        PVOID EaList,
        ULONG EaListLength,
        PULONG EaIndex,
        BOOLEAN RestartScan)
{
  UNICODE_STRING *v13; // rbx
  char v14; // r14
  KPROCESSOR_MODE PreviousMode; // r12
  int ULongFromUser; // eax
  NTSTATUS v17; // edi
  struct _KLOCK_ENTRIES *v18; // r9
  struct _FILE_OBJECT *v19; // rsi
  int v20; // eax
  char v21; // di
  struct _KTHREAD *v22; // rax
  AutoBoost *v23; // rax
  void *v24; // rdx
  char v25; // r15
  LONG *p_LockNV; // r12
  char v27; // r15
  _SLIST_ENTRY *v28; // rax
  __int64 v29; // rdx
  void *v30; // r8
  IRP *Irp; // rdi
  KPROCESSOR_MODE v32; // dl
  PIO_STATUS_BLOCK p_Source_7; // rax
  struct _KEVENT *v34; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  struct _DEVICE_OBJECT *v36; // r14
  int v37; // eax
  ULONG v38; // eax
  char v39; // al
  char v40; // bl
  NTSTATUS result; // eax
  UNICODE_STRING *v42; // rax
  UNICODE_STRING *v43; // rdi
  signed int v44; // ecx
  int v45; // eax
  __int64 v46; // rdx
  bool v47; // zf
  _KEVENT *v48; // rax
  UNICODE_STRING *Pool2; // rax
  struct _IRP *v50; // rax
  struct _MDL *Mdl; // rcx
  int v52; // r14d
  KPROCESSOR_MODE v53; // [rsp+40h] [rbp-88h]
  char Source; // [rsp+41h] [rbp-87h] BYREF
  __int128 Source_7; // [rsp+48h] [rbp-80h] BYREF
  ULONG v56; // [rsp+58h] [rbp-70h]
  PVOID SiloContext; // [rsp+60h] [rbp-68h] BYREF
  ULONG v58; // [rsp+88h] [rbp-40h]
  PVOID P; // [rsp+90h] [rbp-38h]
  struct _KTHREAD *CurrentThread; // [rsp+98h] [rbp-30h]

  SiloContext = 0LL;
  v13 = 0LL;
  v14 = 0;
  v56 = 0;
  Source_7 = 0LL;
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  v53 = PreviousMode;
  if ( !PreviousMode )
  {
    if ( EaList && EaListLength )
    {
      Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, EaListLength, 'aEoI');
      v13 = Pool2;
      if ( !Pool2 )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
      v14 = 1;
      memmove(Pool2, EaList, EaListLength);
    }
    if ( EaIndex )
    {
      v56 = *EaIndex;
    }
LABEL_9:
    v17 = IopReferenceFileObject(FileHandle, 8u, PreviousMode, &SiloContext, 0LL);
    if ( v17 < 0 )
    {
      if ( v14 )
      {
        ExFreePoolWithTag(v13, 0);
      }
    }
    else
    {
      v19 = (struct _FILE_OBJECT *)SiloContext;
      v20 = *((_DWORD *)SiloContext + 20);
      if ( (v20 & 2) != 0 )
      {
        v21 = (v20 & 4) != 0;
        v22 = KeGetCurrentThread();
        --v22->KernelApcDisable;
        v23 = (AutoBoost *)KeAbPreAcquire((__int64)&v19->Lock, 0LL, 0LL, v18);
        v25 = 0;
        Source = 0;
        if ( _InterlockedExchange((volatile __int32 *)&v19->Busy, 1) )
        {
          LOBYTE(v24) = PreviousMode;
          v17 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v19->Type, v24, v21, v23, &Source);
          v25 = Source;
        }
        else
        {
          if ( v23 )
          {
            if ( (KiAbpGlobalState & 1) != 0 )
            {
              AutoBoost::KiAbpPostAcquire(v23, v24);
            }
            else
            {
              *((_BYTE *)v23 + 10) = 1;
            }
          }
          PsReferenceSiloContext(v19);
          v17 = 0;
        }
        if ( !v25 )
        {
          p_LockNV = 0LL;
          v27 = 1;
          goto LABEL_18;
        }
        if ( v14 )
        {
          ExFreePoolWithTag(v13, 0);
        }
      }
      else
      {
        v48 = (_KEVENT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'vEoI');
        p_LockNV = &v48->Header.LockNV;
        if ( v48 )
        {
          KeInitializeEvent(v48, SynchronizationEvent, 0);
          v27 = 0;
LABEL_18:
          Source = v27;
          IopResetEvent((__int64)v19);
          SiloContext = IoGetRelatedDeviceObject(v19);
          v28 = IopAllocateIrpExReturn((__int64)SiloContext, *((_BYTE *)SiloContext + 76), 0);
          Irp = (IRP *)v28;
          if ( v28 )
          {
            v28[12].Next = (_SLIST_ENTRY *)v19;
            *((_QWORD *)&v28[9].Next + 1) = CurrentThread;
            v32 = v53;
            LOBYTE(v28[4].Next) = v53;
            if ( v27 )
            {
              p_Source_7 = IoStatusBlock;
              v34 = 0LL;
            }
            else
            {
              LODWORD(v28[1].Next) = 4;
              p_Source_7 = (PIO_STATUS_BLOCK)&Source_7;
              v34 = (struct _KEVENT *)p_LockNV;
            }
            Irp->UserEvent = v34;
            Irp->UserIosb = p_Source_7;
            Irp->Overlay.AllocationSize.QuadPart = 0LL;
            CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
            CurrentStackLocation[-1].MajorFunction = 7;
            CurrentStackLocation[-1].FileObject = v19;
            if ( v14 )
            {
              Irp->Tail.Overlay.AuxiliaryBuffer = (PCHAR)v13;
              CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = v13;
              CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = EaListLength;
            }
            v36 = (struct _DEVICE_OBJECT *)SiloContext;
            v37 = *((_DWORD *)SiloContext + 12);
            if ( (v37 & 4) == 0 )
            {
              if ( (v37 & 0x10) == 0 )
              {
                Irp->UserBuffer = Buffer;
LABEL_26:
                v38 = Length;
LABEL_27:
                CurrentStackLocation[-1].Parameters.Read.Length = v38;
                CurrentStackLocation[-1].Parameters.Create.EaLength = v56;
                CurrentStackLocation[-1].Flags = 0;
                v39 = 0;
                if ( RestartScan )
                {
                  CurrentStackLocation[-1].Flags = 1;
                  v39 = 1;
                }
                if ( ReturnSingleEntry )
                {
                  v39 |= 2u;
                  CurrentStackLocation[-1].Flags = v39;
                }
                if ( EaIndex )
                {
                  CurrentStackLocation[-1].Flags = v39 | 4;
                }
                v40 = Source;
                result = IopSynchronousServiceTail(v36, Irp, v19, 0, v32, Source, 2u);
                if ( !v40 )
                {
                  return IopSynchronousApiServiceTail(
                           result,
                           p_LockNV,
                           Irp,
                           v53,
                           (unsigned int *)&Source_7,
                           IoStatusBlock);
                }
                return result;
              }
              v38 = Length;
              if ( !Length )
              {
                goto LABEL_27;
              }
              Mdl = IoAllocateMdl(Buffer, Length, 0, 1u, Irp);
              if ( !Mdl )
              {
                v52 = -1073741670;
LABEL_87:
                IopExceptionCleanupEx((ULONG_PTR)v19, Irp, 0LL, p_LockNV, (v19->Flags & 2) != 0);
                if ( v13 )
                {
                  ExFreePoolWithTag(v13, 0);
                }
                return v52;
              }
              v52 = IopProbeAndLockPages_2(
                      Mdl,
                      v53,
                      1,
                      (struct _LIST_ENTRY *)v36,
                      CurrentStackLocation[-1].MajorFunction);
              if ( v52 < 0 )
              {
                goto LABEL_87;
              }
              v36 = (struct _DEVICE_OBJECT *)SiloContext;
LABEL_86:
              v32 = v53;
              goto LABEL_26;
            }
            v38 = Length;
            if ( !Length )
            {
              Irp->AssociatedIrp.MasterIrp = 0LL;
              Irp->Flags |= 0x50u;
              goto LABEL_27;
            }
            v50 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, 'BSoI');
            Irp->AssociatedIrp.MasterIrp = v50;
            if ( v50 )
            {
              Irp->UserBuffer = Buffer;
              Irp->Flags |= 0x70u;
              goto LABEL_86;
            }
            IopExceptionCleanupEx((ULONG_PTR)v19, Irp, 0LL, p_LockNV, (v19->Flags & 2) != 0);
            v47 = v13 == 0LL;
          }
          else
          {
            if ( (v19->Flags & 2) == 0 )
            {
              ExFreePoolWithTag(p_LockNV, 0);
            }
            if ( (v19->Flags & 2) != 0 )
            {
              IopReleaseFileObjectLock((ULONG_PTR)v19, v29, v30);
            }
            ObfDereferenceObject(v19);
            v47 = v14 == 0;
          }
          if ( !v47 )
          {
            ExFreePoolWithTag(v13, 0);
          }
          return STATUS_INSUFFICIENT_RESOURCES;
        }
        if ( v14 )
        {
          ExFreePoolWithTag(v13, 0);
        }
        v17 = STATUS_INSUFFICIENT_RESOURCES;
      }
      ObfDereferenceObject(v19);
    }
    return v17;
  }
  ULongFromUser = RtlReadULongFromUser((unsigned int *)IoStatusBlock);
  RtlWriteULongToUser(IoStatusBlock, ULongFromUser);
  ProbeForWrite(Buffer, Length, 4u);
  if ( EaIndex )
  {
    v56 = RtlReadULongFromUser(EaIndex);
    v58 = v56;
  }
  if ( !EaList || !EaListLength )
  {
    goto LABEL_9;
  }
  ProbeForRead(EaList, EaListLength, 4u);
  v42 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, EaListLength, 'aEoI');
  v13 = v42;
  P = v42;
  if ( !v42 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  RtlCopyFromUser(v42, EaList, EaListLength);
  v43 = v13;
  v44 = EaListLength;
  while ( 1 )
  {
    if ( v44 < 5 )
    {
      ExFreePoolWithTag(v13, 0);
      LODWORD(Source_7) = -2147483628;
      *((_QWORD *)&Source_7 + 1) = 0LL;
      RtlCopyToUser(IoStatusBlock, &Source_7, 0x10uLL);
      return STATUS_EA_LIST_INCONSISTENT;
    }
    v45 = *((unsigned __int8 *)&v43->MaximumLength + 2);
    if ( v44 < (unsigned int)(v45 + 6) )
    {
      break;
    }
    v46 = *(unsigned int *)&v43->Length;
    if ( !(_DWORD)v46 )
    {
      v14 = 1;
      if ( v44 - (v45 + 6) >= 0 )
      {
        goto LABEL_9;
      }
      break;
    }
    if ( ((v45 + 9) & 0xFFFFFFFC) != (_DWORD)v46 )
    {
      break;
    }
    if ( (int)v46 < 0 )
    {
      break;
    }
    v44 -= v46;
    if ( v44 < 0 )
    {
      break;
    }
    v43 = (UNICODE_STRING *)((char *)v43 + v46);
  }
  ExFreePoolWithTag(v13, 0);
  LODWORD(Source_7) = -2147483628;
  *((_QWORD *)&Source_7 + 1) = (int)v43 - (int)v13;
  RtlCopyToUser(IoStatusBlock, &Source_7, 0x10uLL);
  return STATUS_EA_LIST_INCONSISTENT;
}

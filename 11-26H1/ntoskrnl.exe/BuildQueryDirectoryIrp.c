/*
 * XREFs of BuildQueryDirectoryIrp
 * Callers:
 *     NtQueryDirectoryFile
 *     NtQueryDirectoryFileEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAllocateMdl
 *     IoGetRelatedDeviceObject
 *     IopAllocateIrpCleanup
 *     IopAllocateIrpExReturn
 *     IopExceptionCleanupEx
 *     IopMarkApcRoutineIfAsynchronousIo32
 *     IopProbeAndLockPages_3
 *     IopReferenceFileObject
 *     IopReleaseFileObjectLock
 *     IopResetEvent
 *     IopWaitAndAcquireFileObjectLock
 *     KeAbPreAcquire
 *     KeResetEvent
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsReferenceSiloContext
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall BuildQueryDirectoryIrp(
        void *a1,
        HANDLE Handle,
        __int64 a3,
        _SLIST_ENTRY *a4,
        unsigned int *a5,
        volatile void *Address,
        SIZE_T Length,
        int a8,
        char a9,
        unsigned int *a10,
        __int64 a11,
        _BYTE *a12,
        PDEVICE_OBJECT *a13,
        _SLIST_ENTRY **a14,
        PVOID *a15,
        unsigned __int8 *P)
{
  HANDLE v16; // r13
  struct _KTHREAD *CurrentThread; // rdi
  unsigned __int8 PreviousMode; // si
  unsigned int *v20; // rbx
  int ULongFromUser; // eax
  int v22; // ecx
  unsigned int v23; // eax
  ULONG v24; // r8d
  _SLIST_ENTRY *v25; // r14
  void **v26; // rdi
  unsigned int v27; // ebx
  _KEVENT *ULong64FromUser; // r15
  char *Pool2; // rax
  char *v30; // rdi
  volatile void *v31; // rcx
  int v32; // ebx
  struct _KLOCK_ENTRIES *v33; // r9
  struct _FILE_OBJECT *v34; // rbx
  _SLIST_ENTRY *v35; // r12
  ULONG Flags; // eax
  char v37; // r13
  struct _KTHREAD *v38; // rax
  AutoBoost *v39; // rax
  void *v40; // rdx
  char v41; // r15
  unsigned int v42; // edi
  _BYTE *v43; // rdi
  PDEVICE_OBJECT RelatedDeviceObject; // r13
  _SLIST_ENTRY *Irp; // rax
  __int64 v46; // rdx
  void *v47; // r8
  IRP *v48; // rdi
  __int64 v49; // r15
  ULONG v50; // eax
  NTSTATUS v52; // r15d
  struct _IRP *v53; // rax
  struct _MDL *Mdl; // rcx
  __int64 v55; // r8
  NTSTATUS v56; // esi
  PRKEVENT Object[5]; // [rsp+30h] [rbp-98h] BYREF
  PVOID SiloContext; // [rsp+58h] [rbp-70h] BYREF
  struct _KTHREAD *v59; // [rsp+60h] [rbp-68h]
  __int128 v60; // [rsp+68h] [rbp-60h]
  unsigned int v61; // [rsp+78h] [rbp-50h]
  int v62; // [rsp+7Ch] [rbp-4Ch]
  __int64 v64; // [rsp+E0h] [rbp+18h] BYREF
  _SLIST_ENTRY *v65; // [rsp+E8h] [rbp+20h]

  v65 = a4;
  v64 = a3;
  v16 = Handle;
  SiloContext = 0LL;
  CurrentThread = KeGetCurrentThread();
  v59 = CurrentThread;
  PreviousMode = CurrentThread->PreviousMode;
  *P = PreviousMode;
  if ( PreviousMode )
  {
    v20 = a5;
    ULongFromUser = RtlReadULongFromUser(a5);
    RtlWriteULongToUser(v20, ULongFromUser);
    v22 = a8;
    if ( a8 != 1 )
    {
      switch ( a8 )
      {
        case 2:
        case 29:
          v23 = 72;
          goto LABEL_67;
        case 3:
        case 50:
        case 60:
          v23 = 96;
          goto LABEL_67;
        case 12:
        case 33:
          v23 = 16;
          goto LABEL_67;
        case 32:
          v23 = 56;
          v22 = a8;
          goto LABEL_4;
        case 37:
        case 79:
          v23 = 112;
          goto LABEL_67;
        case 38:
        case 78:
          v23 = 88;
          goto LABEL_67;
        case 63:
          v23 = 120;
          goto LABEL_67;
        case 80:
          v23 = 104;
          goto LABEL_67;
        case 81:
          v23 = 128;
LABEL_67:
          v22 = a8;
          goto LABEL_4;
        default:
          return 3221225475LL;
      }
    }
    v23 = 72;
LABEL_4:
    if ( (unsigned int)Length < v23 )
    {
      return 3221225476LL;
    }
    if ( CurrentThread->ApcState.Process[1].ReadyTime )
    {
      v24 = 4;
    }
    else
    {
      v24 = *((unsigned __int8 *)IopQuerySetAlignmentRequirement + v22);
    }
    ProbeForWrite(Address, (unsigned int)Length, v24);
  }
  LOBYTE(a11) = PreviousMode;
  v25 = 0LL;
  P = 0LL;
  if ( a10 )
  {
    v26 = (void **)(a10 + 2);
    if ( PreviousMode )
    {
      v27 = RtlReadULongFromUser(a10);
      Object[0] = (PRKEVENT)v27;
      ULong64FromUser = (_KEVENT *)RtlReadULong64FromUser((__int64)v26);
      Object[1] = ULong64FromUser;
    }
    else
    {
      v60 = 0LL;
      v27 = *a10;
      LODWORD(v60) = *a10;
      ULong64FromUser = (_KEVENT *)*v26;
      *((_QWORD *)&v60 + 1) = *v26;
    }
    v62 = 0;
    v61 = v27;
    if ( (v27 & 1) != 0 )
    {
      return 3221225485LL;
    }
    if ( (_WORD)v27 )
    {
      if ( PreviousMode && (unsigned __int16)v27 >= 0x200u )
      {
        return 3221225485LL;
      }
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, (unsigned __int16)v27 + 16LL, 'iDoI');
      v25 = (_SLIST_ENTRY *)Pool2;
      P = (unsigned __int8 *)Pool2;
      if ( !Pool2 )
      {
        return 3221225626LL;
      }
      v30 = Pool2 + 16;
      v31 = Pool2 + 16;
      if ( PreviousMode )
      {
        RtlCopyFromUser(v31, ULong64FromUser, (unsigned __int16)v27);
      }
      else
      {
        RtlCopyVolatileMemory(v31, ULong64FromUser, (unsigned __int16)v27);
      }
      LOWORD(v25->Next) = v27;
      WORD1(v25->Next) = v27;
      *((_QWORD *)&v25->Next + 1) = v30;
      v16 = Handle;
    }
  }
  v32 = IopReferenceFileObject(a1, 1u, PreviousMode, &SiloContext, 0LL);
  if ( v32 < 0 )
  {
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
    }
    return (unsigned int)v32;
  }
  v34 = (struct _FILE_OBJECT *)SiloContext;
  *a15 = SiloContext;
  if ( v34->CompletionContext && (v64 & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    ObfDereferenceObject(v34);
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
    }
    return 3221225485LL;
  }
  v35 = 0LL;
  Object[0] = 0LL;
  if ( v16 )
  {
    Object[0] = 0LL;
    v52 = ObReferenceObjectByHandle(v16, 2u, (POBJECT_TYPE)ExEventObjectType, PreviousMode, (PVOID *)Object, 0LL);
    if ( v52 < 0 )
    {
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
      }
      ObfDereferenceObject(v34);
      return (unsigned int)v52;
    }
    v35 = (_SLIST_ENTRY *)Object[0];
    KeResetEvent(Object[0]);
  }
  Flags = v34->Flags;
  if ( (Flags & 2) != 0 )
  {
    v37 = (Flags & 4) != 0;
    v38 = KeGetCurrentThread();
    --v38->KernelApcDisable;
    v39 = (AutoBoost *)KeAbPreAcquire((__int64)&v34->Lock, 0LL, 0LL, v33);
    v41 = 0;
    LOBYTE(a11) = 0;
    if ( _InterlockedExchange((volatile __int32 *)&v34->Busy, 1) )
    {
      v42 = IopWaitAndAcquireFileObjectLock((volatile signed __int32 *)&v34->Type, (void *)PreviousMode, v37, v39, &a11);
      v41 = a11;
    }
    else
    {
      if ( v39 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v39, v40);
        }
        else
        {
          *((_BYTE *)v39 + 10) = 1;
        }
      }
      PsReferenceSiloContext(v34);
      v42 = 0;
    }
    if ( v41 )
    {
      if ( v25 )
      {
        ExFreePoolWithTag(v25, 0);
      }
      if ( v35 )
      {
        ObfDereferenceObject(v35);
      }
      ObfDereferenceObject(v34);
      return v42;
    }
    v43 = a12;
    *a12 = 1;
  }
  else
  {
    v43 = a12;
    *a12 = 0;
    if ( PreviousMode )
    {
      IopMarkApcRoutineIfAsynchronousIo32(&a5, &v64, 0);
    }
  }
  IopResetEvent((__int64)v34);
  RelatedDeviceObject = IoGetRelatedDeviceObject(v34);
  *a13 = RelatedDeviceObject;
  Irp = IopAllocateIrpExReturn((__int64)RelatedDeviceObject, RelatedDeviceObject->StackSize, *v43 == 0);
  v48 = (IRP *)Irp;
  if ( !Irp )
  {
    if ( v35 )
    {
      ObfDereferenceObject(v35);
    }
    if ( (v34->Flags & 2) != 0 )
    {
      IopReleaseFileObjectLock((ULONG_PTR)v34, v46, v47);
    }
    ObfDereferenceObject(v34);
LABEL_44:
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
    }
    return 3221225626LL;
  }
  *a14 = Irp;
  Irp[12].Next = (_SLIST_ENTRY *)v34;
  *((_QWORD *)&Irp[9].Next + 1) = v59;
  LOBYTE(Irp[4].Next) = PreviousMode;
  Irp[5].Next = v35;
  *((_QWORD *)&Irp[4].Next + 1) = a5;
  *((_QWORD *)&Irp[5].Next + 1) = v64;
  Irp[6].Next = v65;
  v49 = *((_QWORD *)&Irp[11].Next + 1);
  *(_WORD *)(v49 - 72) = 268;
  *(_QWORD *)(v49 - 24) = v34;
  Irp[10].Next = v25;
  *((_QWORD *)&Irp[1].Next + 1) = 0LL;
  *((_QWORD *)&Irp->Next + 1) = 0LL;
  v50 = RelatedDeviceObject->Flags;
  if ( (v50 & 4) != 0 )
  {
    v53 = (struct _IRP *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, (unsigned int)Length, 'BSoI');
    v48->AssociatedIrp.MasterIrp = v53;
    if ( v53 )
    {
      v48->Flags = 112;
      goto LABEL_36;
    }
    IopExceptionCleanupEx((ULONG_PTR)v34, v48, v35, 0LL, (v34->Flags & 2) != 0);
    goto LABEL_44;
  }
  if ( (v50 & 0x10) == 0 )
  {
LABEL_36:
    v48->UserBuffer = (PVOID)Address;
LABEL_37:
    *(_DWORD *)(v49 - 64) = Length;
    *(_DWORD *)(v49 - 48) = a8;
    *(_DWORD *)(v49 - 40) = 0;
    *(_QWORD *)(v49 - 56) = v25;
    *(_BYTE *)(v49 - 70) = a9 & 0x1B;
    v48->Flags |= 0x800u;
    return 0LL;
  }
  Mdl = IoAllocateMdl((PVOID)Address, Length, 0, 1u, v48);
  if ( Mdl )
  {
    v56 = IopProbeAndLockPages_3(
            Mdl,
            PreviousMode,
            v55,
            (struct _LIST_ENTRY *)RelatedDeviceObject,
            *(unsigned __int8 *)(v49 - 72));
    if ( v56 >= 0 )
    {
      goto LABEL_37;
    }
  }
  else
  {
    v56 = STATUS_INSUFFICIENT_RESOURCES;
  }
  IopExceptionCleanupEx((ULONG_PTR)v34, v48, v35, 0LL, (v34->Flags & 2) != 0);
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 0);
  }
  return (unsigned int)v56;
}

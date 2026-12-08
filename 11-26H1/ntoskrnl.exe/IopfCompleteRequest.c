/*
 * XREFs of IopfCompleteRequest
 * Callers:
 *     IofCompleteRequest
 *     IopPerfCompleteRequest
 *     IovCompleteRequest
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     Feature_1095736632__private_IsEnabledDeviceUsageNoInline
 *     Feature_2988939579__private_IsEnabledDeviceUsageNoInline
 *     IofCompleteRequest
 *     IoFreeIrp
 *     IoFreeMdl
 *     IoGetRelatedDeviceObject
 *     IopCompleteIrpInFileObjectList
 *     IopCompleteRequest
 *     IopDequeueIrpFromThread
 *     IopDoesCompletionNeedsApc
 *     IopDropIrp
 *     IopFreeIrpExtension
 *     IopIoRingCompleteIrp
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeAreAllApcsDisabled
 *     KeInitializeApc
 *     KeInsertQueueApc
 *     KeReleaseQueuedSpinLock
 *     KeReleaseSpinLock
 *     KeSetEvent
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmUnlockPages
 *     ObfDereferenceObjectWithTag
 *     PoDeviceAcquireIrp
 *     PoDeviceReleaseIrp
 */

void __fastcall IopfCompleteRequest(IRP *BugCheckParameter1, unsigned __int8 a2)
{
  IRP *v2; // rsi
  CHAR StackCount; // cl
  PCHAR AuxiliaryBuffer; // r14
  char CurrentLocation; // dl
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  char v8; // r13
  int Flink; // edx
  PIRP v10; // rcx
  struct _LIST_ENTRY *Status; // rax
  char Control; // al
  char MinorFunction; // r15
  PIRP v14; // rcx
  PDEVICE_OBJECT DeviceObject; // rdi
  PIRP v16; // rdi
  PMDL MdlAddress; // rax
  struct _IRP *MasterIrp; // rsi
  struct _MDL *Next; // rbx
  PETHREAD Thread; // r15
  __int64 v21; // rdx
  ULONG_PTR Information; // rax
  struct _FILE_OBJECT *OriginalFileObject; // rcx
  ULONG DeviceType; // ecx
  PCHAR v25; // rcx
  PIRP v26; // rcx
  ULONG Flags; // ebx
  int v28; // ebx
  PMDL v29; // rbx
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG v31; // eax
  unsigned __int64 v32; // rdx
  __int64 v33; // rax
  ULONG_PTR v34; // rsi
  struct _KTHREAD *v35; // rdi
  int v36; // eax
  bool v37; // zf
  KIRQL v38; // al
  int v39; // edx
  unsigned __int8 CurrentIrql; // bl
  KIRQL v41; // bl
  __int64 v42; // rdx
  PETHREAD v43; // r10
  __int64 *v44; // r8
  __int64 **v45; // rax
  __int64 v46[3]; // [rsp+40h] [rbp-18h] BYREF
  PIRP Irp; // [rsp+A0h] [rbp+48h] BYREF
  int v48; // [rsp+A8h] [rbp+50h]
  struct _KTHREAD *v49; // [rsp+B0h] [rbp+58h] BYREF
  CHAR *v50; // [rsp+B8h] [rbp+60h] BYREF

  Irp = BugCheckParameter1;
  v2 = BugCheckParameter1;
  StackCount = BugCheckParameter1->StackCount;
  AuxiliaryBuffer = 0LL;
  v50 = 0LL;
  CurrentLocation = v2->CurrentLocation;
  if ( CurrentLocation > (char)(StackCount + 1) || v2->Type != 6 )
  {
    KeBugCheckEx(0x44u, (ULONG_PTR)v2, 0x133AuLL, 0LL, 0LL);
  }
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  v49 = 0LL;
  if ( CurrentLocation <= StackCount && CurrentStackLocation->MajorFunction == 22 )
  {
    v8 = 1;
    PoDeviceReleaseIrp(v2, CurrentStackLocation->MinorFunction, (__int64)CurrentStackLocation->DeviceObject);
    v2 = Irp;
  }
  else
  {
    v8 = 0;
  }
  if ( (v2[1].Size & 0x200) != 0 )
  {
    Flink = (int)v2[1].ThreadListEntry.Flink;
  }
  else
  {
    Flink = 0;
  }
  ++v2->CurrentLocation;
  v48 = Flink;
  while ( 1 )
  {
    ++Irp->Tail.Overlay.CurrentStackLocation;
    v16 = Irp;
    if ( Irp->CurrentLocation > (char)(Irp->StackCount + 1) )
    {
      break;
    }
    Irp->PendingReturned = CurrentStackLocation->Control & 1;
    v10 = Irp;
    Status = (struct _LIST_ENTRY *)Irp->IoStatus.Status;
    if ( (int)Status < 0 && (_DWORD)Status != Flink )
    {
      CurrentStackLocation->Control |= 2u;
      Flink = (int)Status;
      HIBYTE(v2[1].Size) |= 2u;
      v2[1].ThreadListEntry.Flink = Status;
      v10 = Irp;
      v48 = (int)Status;
    }
    Control = CurrentStackLocation->Control;
    if ( v10->IoStatus.Status < 0 )
    {
      if ( Control < 0 )
      {
        goto LABEL_16;
      }
    }
    else if ( (Control & 0x40) != 0 )
    {
      goto LABEL_16;
    }
    if ( !v10->Cancel || (Control = CurrentStackLocation->Control, (Control & 0x20) == 0) )
    {
      if ( Irp->PendingReturned && Irp->CurrentLocation <= Irp->StackCount )
      {
        Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      }
      CurrentStackLocation->Control &= 2u;
      *(_WORD *)&CurrentStackLocation->MinorFunction = 0;
      CurrentStackLocation->Parameters.WMI.ProviderId = 0LL;
      CurrentStackLocation->Parameters.QueryDirectory.FileName = 0LL;
      CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = 0LL;
      CurrentStackLocation->FileObject = 0LL;
      goto LABEL_32;
    }
LABEL_16:
    MinorFunction = CurrentStackLocation->MinorFunction;
    *(_WORD *)&CurrentStackLocation->MinorFunction = 0;
    CurrentStackLocation->Control = Control & 2;
    CurrentStackLocation->Parameters.WMI.ProviderId = 0LL;
    CurrentStackLocation->Parameters.QueryDirectory.FileName = 0LL;
    CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = 0LL;
    CurrentStackLocation->FileObject = 0LL;
    v14 = Irp;
    if ( Irp->CurrentLocation == Irp->StackCount + 1 )
    {
      DeviceObject = 0LL;
    }
    else
    {
      DeviceObject = Irp->Tail.Overlay.CurrentStackLocation->DeviceObject;
    }
    if ( v8 )
    {
      PoDeviceAcquireIrp(Irp, MinorFunction, (__int64)DeviceObject);
      v14 = Irp;
    }
    if ( (unsigned int)guard_dispatch_icall_no_overrides((__int64)DeviceObject, v14, CurrentStackLocation->Context) == -1073741802 )
    {
      goto LABEL_39;
    }
    if ( v8 )
    {
      PoDeviceReleaseIrp(Irp, MinorFunction, (__int64)DeviceObject);
    }
    Flink = v48;
LABEL_32:
    ++CurrentStackLocation;
    ++Irp->CurrentLocation;
  }
  if ( (Irp->Flags & 8) != 0 )
  {
    MdlAddress = Irp->MdlAddress;
    MasterIrp = Irp->AssociatedIrp.MasterIrp;
    if ( MdlAddress )
    {
      do
      {
        Next = MdlAddress->Next;
        IoFreeMdl(MdlAddress);
        MdlAddress = Next;
      }
      while ( Next );
    }
    IoFreeIrp(v16);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&MasterIrp->AssociatedIrp, 0xFFFFFFFF) == 1 )
    {
      IofCompleteRequest(MasterIrp, a2);
    }
LABEL_39:
    Thread = 0LL;
    goto LABEL_64;
  }
  v21 = 4194817LL;
  if ( Irp->IoStatus.Status == STATUS_REPARSE )
  {
    Information = Irp->IoStatus.Information;
    if ( Information > 2 )
    {
      if ( Information - 2684354563u <= 0x16 && _bittest64(&v21, Information - 2684354563u) )
      {
        AuxiliaryBuffer = Irp->Tail.Overlay.AuxiliaryBuffer;
        v50 = AuxiliaryBuffer;
        Irp->Tail.Overlay.AuxiliaryBuffer = 0LL;
      }
      else
      {
        Irp->IoStatus.Status = STATUS_IO_REPARSE_TAG_NOT_HANDLED;
      }
      v16 = Irp;
    }
  }
  if ( !a2 )
  {
    OriginalFileObject = v16->Tail.Overlay.OriginalFileObject;
    if ( OriginalFileObject )
    {
      if ( (v16->Flags & 0x400) == 0 )
      {
        DeviceType = IoGetRelatedDeviceObject(OriginalFileObject)->DeviceType;
        if ( DeviceType == 8 || DeviceType == 20 )
        {
          v16 = Irp;
          a2 = 1;
        }
        else
        {
          v16 = Irp;
        }
      }
    }
  }
  v25 = v16->Tail.Overlay.AuxiliaryBuffer;
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 0);
    Irp->Tail.Overlay.AuxiliaryBuffer = 0LL;
    v16 = Irp;
  }
  if ( IopFreeIrpExtension((__int64)v16, -1, 1)
    && (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)&Irp, Irp->Tail.Overlay.OriginalFileObject, a2) )
  {
LABEL_63:
    Thread = v49;
    goto LABEL_64;
  }
  v26 = Irp;
  Flags = Irp->Flags;
  if ( (Flags & 0x402) != 0 )
  {
    if ( (Flags & 0x440) != 0 )
    {
      *(_OWORD *)&Irp->UserIosb->Status = *(_OWORD *)&Irp->IoStatus.Status;
      v28 = Flags & 0x42;
      if ( v28 )
      {
        IopDequeueIrpFromThread(Irp);
      }
      KeSetEvent(Irp->UserEvent, a2, 0);
      if ( v28 )
      {
        IoFreeIrp(Irp);
      }
    }
    else
    {
      IopDequeueIrpFromThread(Irp);
      KeInitializeApc(
        (__int64)&Irp->Tail,
        (__int64)Irp->Tail.Overlay.Thread,
        Irp->ApcEnvironment,
        (__int64)IopCompletePageWrite,
        0LL,
        0LL,
        0,
        0LL);
      KeInsertQueueApc((__int64)&Irp->Tail, 0LL, 0LL, a2);
    }
    goto LABEL_63;
  }
  v29 = Irp->MdlAddress;
  if ( v29 )
  {
    do
    {
      if ( (v29->MdlFlags & 2) != 0 )
      {
        MmUnlockPages(v29);
      }
      v29 = v29->Next;
    }
    while ( v29 );
    v26 = Irp;
  }
  if ( _bittest((const signed __int32 *)&v26->Flags, 0xDu) )
  {
    IsEnabledDeviceUsageNoInline = Feature_2988939579__private_IsEnabledDeviceUsageNoInline();
    v26 = Irp;
    if ( !IsEnabledDeviceUsageNoInline )
    {
      ObfDereferenceObjectWithTag(Irp->Tail.Overlay.Thread, 'tlfD');
      v26 = Irp;
      goto LABEL_80;
    }
    Thread = Irp->Tail.Overlay.Thread;
  }
  else
  {
LABEL_80:
    Thread = v49;
  }
  v31 = v26->Flags;
  if ( (v31 & 0x800) != 0 && !v26->PendingReturned )
  {
    if ( v26->IoStatus.Status == STATUS_REPARSE )
    {
      v32 = v26->IoStatus.Information - 2684354563u;
      if ( v32 <= 0x16 )
      {
        v33 = 4194817LL;
        if ( _bittest64(&v33, v32) )
        {
          v26->Tail.Overlay.AuxiliaryBuffer = AuxiliaryBuffer;
          goto LABEL_87;
        }
      }
    }
    goto LABEL_64;
  }
  v34 = (ULONG_PTR)v26->Tail.Overlay.OriginalFileObject;
  v35 = v26->Tail.Overlay.Thread;
  v49 = (struct _KTHREAD *)v34;
  if ( (v31 & 0x200000) == 0 )
  {
    if ( (v31 & 0x2000) == 0 )
    {
      goto LABEL_107;
    }
    if ( IopCompleteIrpInFileObjectList(v26, v34, a2) )
    {
      goto LABEL_64;
    }
    goto LABEL_106;
  }
  v36 = Feature_1095736632__private_IsEnabledDeviceUsageNoInline();
  v26 = Irp;
  if ( v36 )
  {
    if ( _bittest((const signed __int32 *)&Irp->Flags, 0xDu) )
    {
      v37 = !IopDoesCompletionNeedsApc(Irp);
      goto LABEL_101;
    }
    if ( Irp->Cancel )
    {
      goto LABEL_107;
    }
    if ( !KeAreAllApcsDisabled() && KeGetCurrentThread()->ApcStateIndex != 1 )
    {
      v37 = v35 == KeGetCurrentThread();
LABEL_101:
      if ( v37 )
      {
        v26 = Irp;
LABEL_103:
        IopIoRingCompleteIrp(v26, v34, a2);
        goto LABEL_64;
      }
    }
LABEL_106:
    v26 = Irp;
    goto LABEL_107;
  }
  if ( IopDoesCompletionNeedsApc(Irp) )
  {
    goto LABEL_106;
  }
  v26 = Irp;
  if ( !Irp->Cancel || _bittest((const signed __int32 *)&Irp->Flags, 0xDu) )
  {
    goto LABEL_103;
  }
LABEL_107:
  if ( v35 )
  {
    v38 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v35[1].WaitBlock[0].Thread);
    KeReleaseSpinLock((PKSPIN_LOCK)&v35[1].WaitBlock[0].Thread, v38);
    v26 = Irp;
  }
  if ( v26->Cancel )
  {
    v41 = KeAcquireQueuedSpinLock(0xBuLL);
    v42 = IopDeadIrps;
    v43 = Irp->Tail.Overlay.Thread;
    if ( (__int64 *)IopDeadIrps == &IopDeadIrps )
    {
LABEL_124:
      if ( v43 )
      {
        KeInitializeApc(
          (__int64)&Irp->Tail,
          (__int64)v43,
          Irp->ApcEnvironment,
          (__int64)IopCompleteRequest,
          (__int64)IopAbortRequest,
          0LL,
          0,
          0LL);
        KeInsertQueueApc((__int64)&Irp->Tail, v34, (__int64)AuxiliaryBuffer, a2);
        AuxiliaryBuffer = 0LL;
        KeReleaseQueuedSpinLock(0xBuLL, v41);
        goto LABEL_64;
      }
    }
    else
    {
      while ( 1 )
      {
        v44 = *(__int64 **)v42;
        if ( (PIRP)(v42 - 32) == Irp )
        {
          break;
        }
        v42 = *(_QWORD *)v42;
        if ( v44 == &IopDeadIrps )
        {
          goto LABEL_124;
        }
      }
      if ( v44[1] != v42 || (v45 = *(__int64 ***)(v42 + 8), *v45 != (__int64 *)v42) )
      {
        __fastfail(3u);
      }
      *v45 = v44;
      v44[1] = (__int64)v45;
      *(_QWORD *)(v42 + 8) = v42;
      *(_QWORD *)v42 = v42;
      ObfDereferenceObjectWithTag(v43, 'tlfD');
    }
    KeReleaseQueuedSpinLock(0xBuLL, v41);
    IopDropIrp(Irp, v34);
    goto LABEL_64;
  }
  if ( v35 != KeGetCurrentThread() || KeAreAllApcsDisabled() || KeGetCurrentThread()->ApcStateIndex == 1 )
  {
    KeInitializeApc(
      (__int64)&Irp->Tail,
      (__int64)v35,
      Irp->ApcEnvironment,
      (__int64)IopCompleteRequest,
      (__int64)IopAbortRequest,
      0LL,
      0,
      0LL);
    KeInsertQueueApc((__int64)&Irp->Tail, v34, (__int64)AuxiliaryBuffer, a2);
LABEL_87:
    AuxiliaryBuffer = 0LL;
  }
  else
  {
    v46[0] = 1LL;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 1 )
    {
      __writecr8(1uLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v39) = 1;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v39);
    }
    IopCompleteRequest((__int64)&Irp->Tail, 0LL, v46, (ULONG_PTR *)&v49, &v50);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    AuxiliaryBuffer = v50;
  }
LABEL_64:
  if ( (unsigned int)Feature_2988939579__private_IsEnabledDeviceUsageNoInline() && Thread )
  {
    ObfDereferenceObjectWithTag(Thread, 'tlfD');
  }
  if ( AuxiliaryBuffer )
  {
    ExFreePoolWithTag(AuxiliaryBuffer, 0);
  }
}

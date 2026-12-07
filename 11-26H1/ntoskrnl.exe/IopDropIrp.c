/*
 * XREFs of IopDropIrp
 * Callers:
 *     IopCopyCompleteReadIrp
 *     IopCopyCompleteReadRequest
 *     IopfCompleteRequest
 *     IopFreeCompletionListPackets
 *     IopIoRingCompleteIrp
 *     IoRemoveIoCompletion
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeIrp
 *     IoFreeMdl
 *     KeAreAllApcsDisabled
 *     KiAcquireSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxWaitForSpinLockAndAcquire
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

void __fastcall IopDropIrp(PIRP Irp, ULONG_PTR BugCheckParameter2)
{
  PMDL MdlAddress; // rax
  PKEVENT UserEvent; // rcx
  volatile signed __int32 *v6; // rdi
  unsigned __int8 CurrentIrql; // si
  struct _LIST_ENTRY *Flink; // rcx
  LIST_ENTRY *p_ThreadListEntry; // rax
  struct _LIST_ENTRY *Blink; // rdx
  ULONG_PTR v11; // r14
  volatile signed __int64 *v12; // rbp
  signed __int64 v13; // rax
  bool v14; // cc
  signed __int64 BugCheckParameter4; // rax
  unsigned __int64 UserApcRoutine; // rax
  unsigned __int64 v17; // r8
  __int64 v18; // r9
  volatile signed __int64 *v19; // rdi
  signed __int64 v20; // r13
  BOOLEAN v21; // al
  signed __int64 v22; // rcx
  __int64 v23; // rax
  struct _MDL *Next; // rdi
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  if ( (Irp->Flags & 0x20) != 0 )
  {
    ExFreePoolWithTag(Irp->AssociatedIrp.MasterIrp, 0);
  }
  MdlAddress = Irp->MdlAddress;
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
  UserEvent = Irp->UserEvent;
  if ( UserEvent && BugCheckParameter2 && (Irp->Flags & 4) == 0 )
  {
    ObfDereferenceObjectWithTag(UserEvent, 'tlfD');
  }
  if ( (Irp->Flags & 0x2000) != 0 )
  {
    v6 = (volatile signed __int32 *)(BugCheckParameter2 + 184);
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64(v6, 0LL) )
      {
        KxWaitForSpinLockAndAcquire(v6);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented(v6);
    }
    Flink = Irp->ThreadListEntry.Flink;
    p_ThreadListEntry = &Irp->ThreadListEntry;
    if ( Flink->Blink != &Irp->ThreadListEntry
      || (Blink = Irp->ThreadListEntry.Blink, Blink->Flink != p_ThreadListEntry) )
    {
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    Irp->ThreadListEntry.Blink = p_ThreadListEntry;
    p_ThreadListEntry->Flink = p_ThreadListEntry;
    if ( (IopVelocityFlags & 1) != 0 )
    {
      ObFastDereferenceObject(
        (signed __int64 *)&KeGetCurrentThread()[1].SchedulerApc.SystemArgument2,
        Irp->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL,
        0x70436F49u);
    }
    else
    {
      v11 = Irp->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL;
      v12 = (volatile signed __int64 *)(v11 - 48);
      if ( ObpTraceFlags )
      {
        ObpPushStackInfo(v11 - 48, 0xFFFFFFFFLL, 1883467593LL);
      }
      v13 = _InterlockedExchangeAdd64(v12, 0xFFFFFFFFFFFFFFFFuLL);
      v14 = v13 <= 1;
      BugCheckParameter4 = v13 - 1;
      if ( v14 )
      {
        if ( *(_QWORD *)(v11 - 40) )
        {
          KeBugCheckEx(
            0x18u,
            ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v11 - 24) ^ BYTE1(v12))],
            v11,
            1uLL,
            *(_QWORD *)(v11 - 40));
        }
        if ( BugCheckParameter4 < 0 )
        {
          KeBugCheckEx(0x18u, 0LL, v11, 2uLL, BugCheckParameter4);
        }
        v21 = KeAreAllApcsDisabled();
        v22 = v11 - 48;
        if ( v21 )
        {
          ObpDeferObjectDeletion(v22);
        }
        else
        {
          v23 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v22);
          if ( v23 )
          {
            ObpHandleRevocationBlockRemoveObject(v23);
          }
          if ( ObpTraceFlags )
          {
            ObpDeregisterObject(v11 - 48);
          }
          ObpRemoveObjectRoutine(v11 - 48, 0);
        }
      }
    }
    Irp->Flags = Irp->Flags & 0xFFFF5FFF | 0x8000;
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)v6, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)v6, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  if ( BugCheckParameter2 && (Irp->Flags & 0x80u) == 0 )
  {
    v19 = (volatile signed __int64 *)(BugCheckParameter2 - 48);
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(BugCheckParameter2 - 48, 0xFFFFFFFFLL, 1953261124LL);
    }
    v20 = _InterlockedExchangeAdd64(v19, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v20 - 1 <= 0 )
    {
      if ( *(_QWORD *)(BugCheckParameter2 - 40) )
      {
        KeBugCheckEx(
          0x18u,
          ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(BugCheckParameter2 - 24) ^ BYTE1(v19))],
          BugCheckParameter2,
          6uLL,
          *(_QWORD *)(BugCheckParameter2 - 40));
      }
      if ( v20 - 1 < 0 )
      {
        KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 5uLL, v20 - 1);
      }
      ObpDeferObjectDeletion(BugCheckParameter2 - 48);
    }
  }
  if ( (Irp->Flags & 0x8000) == 0 )
  {
    goto LABEL_26;
  }
  UserApcRoutine = (unsigned __int64)Irp->Overlay.AsynchronousParameters.UserApcRoutine;
  do
  {
    v17 = UserApcRoutine;
    v18 = ((UserApcRoutine >> 1) & 3) - 1;
    UserApcRoutine = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)&Irp->Overlay,
                       UserApcRoutine & 0xFFFFFFFFFFFFFFF9uLL | (2 * v18),
                       UserApcRoutine);
  }
  while ( v17 != UserApcRoutine );
  if ( !(_DWORD)v18 )
  {
LABEL_26:
    IoFreeIrp(Irp);
  }
}

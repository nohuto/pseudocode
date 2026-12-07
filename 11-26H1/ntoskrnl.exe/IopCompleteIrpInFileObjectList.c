/*
 * XREFs of IopCompleteIrpInFileObjectList
 * Callers:
 *     IopfCompleteRequest
 * Callees:
 *     EtwTraceEnqueueWork
 *     ExFreePoolWithTag
 *     HvlNotifyLongSpinWait
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopCompleteRequest
 *     IopDoesCompletionNeedsApc
 *     KeAreAllApcsDisabled
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiAcquireSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiReleaseSpinLockInstrumented
 *     KiSignalThread
 *     KiWakeAddressAll
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     KxWaitForSpinLockAndAcquire
 *     ObDereferenceObjectExWithTag2
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO
 *     ObpDeferObjectDeletion
 *     ObpDeregisterObject
 *     ObpHandleRevocationBlockRemoveObject
 *     ObpPushStackInfo
 *     ObpRemoveObjectRoutine
 */

char __fastcall IopCompleteIrpInFileObjectList(PIRP Irp, __int64 a2, char a3)
{
  int v4; // ebp
  __int64 *v5; // rax
  __int64 v6; // r14
  volatile __int64 *v7; // rdi
  unsigned __int8 CurrentIrql; // si
  _QWORD *v9; // rdx
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // r15
  int v11; // esi
  __int64 *v12; // r13
  __int64 v13; // rax
  __int64 CurrentThread; // rdi
  char v15; // r8
  signed __int8 v16; // cf
  __int64 v17; // rdi
  __int64 *v18; // rbp
  __int64 **v19; // rax
  unsigned int v20; // r15d
  __int64 v21; // rsi
  char v22; // dl
  int v23; // ecx
  struct _LIST_ENTRY *v24; // rax
  __int64 v25; // rsi
  char v26; // si
  __int64 v27; // rcx
  volatile __int64 *v28; // rcx
  unsigned __int8 v29; // al
  unsigned __int64 v30; // rdi
  ULONG Flags; // eax
  PFILE_OBJECT OriginalFileObject; // r13
  PMDL MdlAddress; // rcx
  PKEVENT UserEvent; // rcx
  ULONG v35; // eax
  volatile signed __int32 *p_IrpListLock; // rsi
  unsigned __int8 v37; // bp
  struct _LIST_ENTRY *Flink; // rcx
  LIST_ENTRY *p_ThreadListEntry; // rax
  struct _LIST_ENTRY *Blink; // rdx
  ULONG_PTR v41; // r14
  volatile signed __int64 *v42; // r15
  signed __int64 v43; // rdi
  bool v44; // cc
  signed __int64 BugCheckParameter4; // rdi
  char v47; // al
  __int64 *v48; // r15
  __int64 v49; // rax
  unsigned int v50; // ebp
  __int64 v51; // r13
  __int64 v52; // rdi
  NTSTATUS Status; // ecx
  unsigned __int64 UserApcRoutine; // rax
  unsigned __int64 v55; // r8
  __int64 v56; // r9
  __int64 v57; // rax
  BOOLEAN v58; // al
  signed __int64 v59; // rcx
  __int64 v60; // rax
  struct _MDL *Next; // rdi
  signed __int32 v62[8]; // [rsp+0h] [rbp-98h] BYREF
  struct _KPRCB *CurrentPrcb; // [rsp+30h] [rbp-68h]
  __int64 v64; // [rsp+38h] [rbp-60h]
  __int128 v65; // [rsp+40h] [rbp-58h] BYREF
  __int64 v66; // [rsp+50h] [rbp-48h]
  __int64 retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v68; // [rsp+A0h] [rbp+8h] BYREF
  int v69; // [rsp+B8h] [rbp+20h]

  v4 = a3;
  if ( !Irp->PendingReturned )
  {
    Status = Irp->IoStatus.Status;
    if ( (unsigned int)Status >> 30 == 3 || (*(_DWORD *)(a2 + 80) & 0x2000000) != 0 && Status >= 0 )
    {
      return 0;
    }
  }
  v5 = *(__int64 **)(a2 + 176);
  if ( v5 )
  {
    v65 = 0LL;
    v66 = 0LL;
    v6 = *v5;
    Irp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = (struct _LIST_ENTRY *)v5[1];
    Irp->Tail.Overlay.PacketType = 0;
    v7 = (volatile __int64 *)(v6 + 64);
    *(_QWORD *)&v65 = 0LL;
    *((_QWORD *)&v65 + 1) = v6 + 64;
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    LOBYTE(v66) = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v9 = (_QWORD *)_InterlockedExchange64(v7, (__int64)&v65);
      if ( v9 )
      {
        KxWaitForLockOwnerShip((__int64)&v65, v9);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&v65, v7);
    }
    Irp->Flags |= 0x10000u;
    if ( *(_BYTE *)(v6 + 72) )
    {
      v26 = 1;
    }
    else
    {
      p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&Irp->Tail.Overlay.ListEntry;
      v69 = v4;
      v11 = v4;
      v12 = (__int64 *)(v6 + 8);
      v13 = KeGetCurrentIrql();
      v64 = v13;
      if ( (_BYTE)v13 != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(v9) = 2;
        KiRaiseIrqlProcessIrqlFlags(v13, (int)v9);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      CurrentThread = (__int64)CurrentPrcb->CurrentThread;
      if ( (DWORD1(PerfGlobalGroupMask) & 0x1000000) != 0 )
      {
        v15 = *(_BYTE *)(CurrentThread + 388) == 2 && *(_DWORD *)(CurrentThread + 536) == KeGetPcr()->Prcb.Number;
        EtwTraceEnqueueWork(CurrentThread, (__int64)&Irp->Tail.Overlay.ListEntry, v15);
      }
      if ( (_BYTE)v4 )
      {
        if ( (*(_BYTE *)(v6 + 1) & 2) != 0 )
        {
          v11 = 0;
        }
        v69 = v11;
      }
      v16 = _interlockedbittestandset((volatile signed __int32 *)v6, 7u);
      v68 = 0;
      if ( v16 )
      {
        do
        {
          do
          {
            KeYieldProcessorEx(&v68);
          }
          while ( (*(_DWORD *)v6 & 0x80u) != 0 );
        }
        while ( _interlockedbittestandset((volatile signed __int32 *)v6, 7u) );
      }
      if ( (__int64 *)*v12 == v12
        || *(_DWORD *)(v6 + 40) >= *(_DWORD *)(v6 + 44)
        || *(_QWORD *)(CurrentThread + 232) == v6 && *(_BYTE *)(CurrentThread + 643) == 15 )
      {
LABEL_40:
        v23 = *(_DWORD *)(v6 + 4);
        *(_DWORD *)(v6 + 4) = v23 + 1;
        v24 = *(struct _LIST_ENTRY **)(v6 + 32);
        if ( v24->Flink != (struct _LIST_ENTRY *)(v6 + 24) )
        {
          goto LABEL_41;
        }
        p_ListEntry->ListEntry.Flink = (struct _LIST_ENTRY *)(v6 + 24);
        Irp->Tail.Overlay.ListEntry.Blink = v24;
        v24->Flink = &p_ListEntry->ListEntry;
        *(_QWORD *)(v6 + 32) = p_ListEntry;
        if ( !v23 && (__int64 *)*v12 != v12 )
        {
          v25 = *(_QWORD *)(v6 + 16);
          do
          {
            v47 = *(_BYTE *)(v25 + 16);
            v48 = *(__int64 **)(v25 + 8);
            if ( v47 == 2 )
            {
              v57 = *(_QWORD *)v25;
              if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25 || *v48 != v25 )
              {
                goto LABEL_41;
              }
              *v48 = v57;
              *(_QWORD *)(v57 + 8) = v48;
              *(_BYTE *)(v25 + 17) = 5;
              KiInsertQueueInternal(*(_QWORD *)(v25 + 24), (_QWORD *)v25);
            }
            else
            {
              if ( v47 != 1 )
              {
                break;
              }
              v49 = *(_QWORD *)v25;
              if ( *(_QWORD *)(*(_QWORD *)v25 + 8LL) != v25 || *v48 != v25 )
              {
                goto LABEL_41;
              }
              *v48 = v49;
              v50 = 0;
              *(_QWORD *)(v49 + 8) = v48;
              v51 = *(unsigned __int16 *)(v25 + 18);
              v52 = *(_QWORD *)(v25 + 24);
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v52 + 64), 0LL) )
              {
                do
                {
                  if ( (++v50 & HvlLongSpinCountMask) == 0
                    && (HvlEnlightenments & 0x40) != 0
                    && KiCheckVpBackingLongSpinWaitHypercall() )
                  {
                    HvlNotifyLongSpinWait(v50);
                  }
                  else
                  {
                    _mm_pause();
                  }
                }
                while ( *(_QWORD *)(v52 + 64) );
              }
              if ( *(_BYTE *)(v52 + 388) == 5 )
              {
                KiSignalThread((__int64)CurrentPrcb, v52, v51, v25);
              }
              *(_QWORD *)(v52 + 64) = 0LL;
              v12 = (__int64 *)(v6 + 8);
              ++*(_BYTE *)(v25 + 17);
            }
            v25 = (__int64)v48;
          }
          while ( v48 != v12 );
        }
      }
      else
      {
        v17 = *v12;
        while ( 1 )
        {
          if ( *(_BYTE *)(v17 + 16) != 3 )
          {
            goto LABEL_40;
          }
          v18 = *(__int64 **)v17;
          if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17 )
          {
            goto LABEL_41;
          }
          v19 = *(__int64 ***)(v17 + 8);
          if ( *v19 != (__int64 *)v17 )
          {
            goto LABEL_41;
          }
          *v19 = v18;
          v20 = 0;
          v18[1] = (__int64)v19;
          v21 = *(_QWORD *)(v17 + 24);
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 64), 0LL) )
          {
            do
            {
              if ( (++v20 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v20);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v21 + 64) );
          }
          p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&Irp->Tail.Overlay.ListEntry;
          v22 = *(_BYTE *)(v21 + 388) == 5
              ? KiSignalThread((__int64)CurrentPrcb, v21, (__int64)&Irp->Tail.Overlay.ListEntry, v17)
              : 0;
          *(_QWORD *)(v21 + 64) = 0LL;
          ++*(_BYTE *)(v17 + 17);
          if ( v22 )
          {
            break;
          }
          v17 = (__int64)v18;
          if ( v18 == v12 )
          {
            goto LABEL_40;
          }
        }
        p_ListEntry->ListEntry.Flink = 0LL;
      }
      v26 = 0;
      _InterlockedAnd((volatile signed __int32 *)v6, 0xFFFFFF7F);
      KiExitDispatcher((_DWORD)CurrentPrcb, 0, 1, v69, v64);
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&v65);
      v27 = v65;
      if ( !(_QWORD)v65 )
      {
        if ( (__int128 *)_InterlockedCompareExchange64(
                           *((volatile signed __int64 **)&v65 + 1),
                           0LL,
                           (signed __int64)&v65) == &v65 )
        {
          goto LABEL_58;
        }
        v27 = KxWaitForLockChainValid((__int64 *)&v65);
      }
      *(_QWORD *)&v65 = 0LL;
      v28 = (volatile __int64 *)(v27 + 8);
      v29 = BYTE8(v65);
      LODWORD(v9) = _InterlockedExchange64(v28, *((__int64 *)&v65 + 1));
      if ( ((v29 ^ (unsigned __int8)v9) & 4) != 0 )
      {
        _InterlockedOr(v62, 0);
        KiWakeAddressAll((unsigned __int64)v28);
      }
    }
    else
    {
      KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&v65, retaddr);
    }
LABEL_58:
    v30 = (unsigned __int8)v66;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v66);
    }
    __writecr8(v30);
    if ( v26 )
    {
      Flags = Irp->Flags;
      OriginalFileObject = Irp->Tail.Overlay.OriginalFileObject;
      if ( (Flags & 0x20) != 0 )
      {
        ExFreePoolWithTag(Irp->AssociatedIrp.MasterIrp, 0);
        Flags = Irp->Flags;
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
        Flags = Irp->Flags;
      }
      UserEvent = Irp->UserEvent;
      if ( UserEvent && OriginalFileObject && (Flags & 4) == 0 )
      {
        ObfDereferenceObjectWithTag(UserEvent, 'tlfD');
      }
      v35 = Irp->Flags;
      if ( (v35 & 0x2000) != 0 )
      {
        p_IrpListLock = (volatile signed __int32 *)&OriginalFileObject->IrpListLock;
        v37 = KeGetCurrentIrql();
        if ( v37 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v9) = 2;
          KiRaiseIrqlProcessIrqlFlags(v37, (int)v9);
        }
        if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
        {
          if ( _interlockedbittestandset64(p_IrpListLock, 0LL) )
          {
            KxWaitForSpinLockAndAcquire((volatile signed __int32 *)&OriginalFileObject->IrpListLock);
          }
        }
        else
        {
          KiAcquireSpinLockInstrumented((volatile signed __int32 *)&OriginalFileObject->IrpListLock);
        }
        Flink = Irp->ThreadListEntry.Flink;
        p_ThreadListEntry = &Irp->ThreadListEntry;
        if ( Flink->Blink != &Irp->ThreadListEntry
          || (Blink = Irp->ThreadListEntry.Blink, Blink->Flink != p_ThreadListEntry) )
        {
LABEL_41:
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
          v41 = Irp->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL;
          v42 = (volatile signed __int64 *)(v41 - 48);
          if ( ObpTraceFlags )
          {
            ObpPushStackInfo(v41 - 48, 0xFFFFFFFFLL, 1883467593LL);
          }
          v43 = _InterlockedExchangeAdd64(v42, 0xFFFFFFFFFFFFFFFFuLL);
          v44 = v43 <= 1;
          BugCheckParameter4 = v43 - 1;
          if ( v44 )
          {
            if ( *(_QWORD *)(v41 - 40) )
            {
              KeBugCheckEx(
                0x18u,
                ObTypeIndexTable[(unsigned __int8)(ObHeaderCookie ^ *(_BYTE *)(v41 - 24) ^ BYTE1(v42))],
                v41,
                1uLL,
                *(_QWORD *)(v41 - 40));
            }
            if ( BugCheckParameter4 < 0 )
            {
              KeBugCheckEx(0x18u, 0LL, v41, 2uLL, BugCheckParameter4);
            }
            v58 = KeAreAllApcsDisabled();
            v59 = v41 - 48;
            if ( v58 )
            {
              ObpDeferObjectDeletion(v59);
            }
            else
            {
              v60 = OBJECT_HEADER_TO_HANDLE_REVOCATION_INFO(v59);
              if ( v60 )
              {
                ObpHandleRevocationBlockRemoveObject(v60);
              }
              if ( ObpTraceFlags )
              {
                ObpDeregisterObject(v41 - 48);
              }
              ObpRemoveObjectRoutine(v41 - 48, 0);
            }
          }
        }
        Irp->Flags = Irp->Flags & 0xFFFF5FFF | 0x8000;
        if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd64((volatile signed __int64 *)p_IrpListLock, 0LL);
        }
        else
        {
          KiReleaseSpinLockInstrumented((volatile signed __int64 *)&OriginalFileObject->IrpListLock, retaddr);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v37);
        }
        __writecr8(v37);
        v35 = Irp->Flags;
      }
      if ( OriginalFileObject && (v35 & 0x80u) == 0 )
      {
        ObDereferenceObjectExWithTag2((ULONG_PTR)OriginalFileObject, 1, 1953261124LL, 1);
      }
      if ( (Irp->Flags & 0x8000) == 0 )
      {
        goto LABEL_86;
      }
      UserApcRoutine = (unsigned __int64)Irp->Overlay.AsynchronousParameters.UserApcRoutine;
      do
      {
        v55 = UserApcRoutine;
        v56 = ((UserApcRoutine >> 1) & 3) - 1;
        UserApcRoutine = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&Irp->Overlay,
                           UserApcRoutine & 0xFFFFFFFFFFFFFFF9uLL | (2 * v56),
                           UserApcRoutine);
      }
      while ( v55 != UserApcRoutine );
      if ( !(_DWORD)v56 )
      {
LABEL_86:
        IoFreeIrp(Irp);
      }
    }
    return 1;
  }
  if ( !IopDoesCompletionNeedsApc((__int64)Irp) )
  {
    IopCompleteRequest((__int64)&Irp->Tail, 0LL, 0LL, (ULONG_PTR *)&Irp->Tail.Overlay.OriginalFileObject, 0LL);
    return 1;
  }
  return 0;
}

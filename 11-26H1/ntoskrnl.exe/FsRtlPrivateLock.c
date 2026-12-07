/*
 * XREFs of FsRtlPrivateLock
 * Callers:
 *     FsRtlProcessFileLock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocateFromNPagedLookasideList
 *     FsRtlCompleteLockIrpReal
 *     FsRtlPrivateCancelFileLockIrp
 *     FsRtlPrivateCheckForExclusiveLockAccess
 *     FsRtlPrivateInitializeFileLock
 *     FsRtlPrivateInsertExclusiveLock
 *     FsRtlPrivateInsertSharedLock
 *     FsRtlPrivateRemoveLock
 *     IofCompleteRequest
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 *     RtlRealSuccessor
 *     RtlSplay
 */

BOOLEAN __stdcall FsRtlPrivateLock(
        PFILE_LOCK FileLock,
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        PLARGE_INTEGER Length,
        PEPROCESS ProcessId,
        ULONG Key,
        BOOLEAN FailImmediately,
        BOOLEAN ExclusiveLock,
        PIO_STATUS_BLOCK Iosb,
        PIRP Irp,
        PVOID Context,
        BOOLEAN AlreadySynchronized)
{
  PFILE_OBJECT v14; // rax
  char v16; // r15
  volatile signed __int64 *v17; // rsi
  KIRQL v18; // r14
  char *LockInformation; // r12
  PIRP v20; // rbx
  BOOLEAN v21; // di
  char v22; // r13
  RTL_SPLAY_LINKS *v23; // rcx
  BOOLEAN Next; // al
  _SLIST_ENTRY *v25; // rdi
  char *v26; // rax
  void *v27; // rdi
  PRTL_SPLAY_LINKS v28; // rdx
  RTL_SPLAY_LINKS *v29; // r8
  _RTL_SPLAY_LINKS *v30; // rax
  bool v31; // zf
  unsigned __int64 RightChild; // r11
  unsigned __int64 Parent; // r9
  unsigned __int64 QuadPart; // rbx
  LONGLONG v35; // rdi
  _QWORD *v36; // rax
  NTSTATUS Status; // r14d
  RTL_SPLAY_LINKS *Links; // [rsp+70h] [rbp-80h]
  _SLIST_ENTRY v40; // [rsp+88h] [rbp-68h] BYREF
  _SLIST_ENTRY v41; // [rsp+98h] [rbp-58h]
  _SLIST_ENTRY v42; // [rsp+A8h] [rbp-48h]
  PRTL_SPLAY_LINKS v43; // [rsp+B8h] [rbp-38h]
  char *v44; // [rsp+C0h] [rbp-30h]
  __int64 retaddr; // [rsp+F0h] [rbp+0h]

  v14 = FileObject;
  v16 = 0;
  v17 = 0LL;
  v44 = 0LL;
  v18 = -1;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  LockInformation = (char *)FileLock->LockInformation;
  if ( !LockInformation )
  {
    if ( !FsRtlPrivateInitializeFileLock(FileLock, Irp == 0LL) )
    {
      v20 = Irp;
LABEL_4:
      v21 = 0;
      goto LABEL_75;
    }
    FileLock->FastIoIsQuestionable = 1;
    LockInformation = (char *)FileLock->LockInformation;
    v14 = FileObject;
  }
  QuadPart = FileOffset->QuadPart;
  v40.Next = (_SLIST_ENTRY *)QuadPart;
  v35 = Length->QuadPart;
  *((_QWORD *)&v40.Next + 1) = v35;
  *((_QWORD *)&v42.Next + 1) = v35 + QuadPart - 1;
  HIDWORD(v41.Next) = Key;
  *((_QWORD *)&v41.Next + 1) = v14;
  v42.Next = (_SLIST_ENTRY *)ProcessId;
  LOBYTE(v41.Next) = ExclusiveLock;
  v17 = (volatile signed __int64 *)(LockInformation + 24);
  v44 = LockInformation + 24;
  if ( *((_QWORD *)&v42.Next + 1) < QuadPart && v35 )
  {
    Iosb->Status = STATUS_INVALID_LOCK_RANGE;
    v21 = 1;
    v20 = Irp;
    goto LABEL_75;
  }
  v16 = 1;
  v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)LockInformation + 3);
  if ( ExclusiveLock )
  {
    v22 = FsRtlPrivateCheckForExclusiveLockAccess((__int64)(LockInformation + 24), (unsigned __int64 *)&v40);
    Next = (BOOLEAN)v41.Next;
    QuadPart = (unsigned __int64)v40.Next;
  }
  else
  {
    v22 = 1;
    v23 = (RTL_SPLAY_LINKS *)*((_QWORD *)LockInformation + 5);
    if ( v23 )
    {
      v28 = 0LL;
      v43 = 0LL;
      Links = 0LL;
      v29 = 0LL;
      v30 = (_RTL_SPLAY_LINKS *)(v35 + QuadPart - 1);
      while ( 1 )
      {
        v31 = v23 == 0LL;
        if ( !v23 )
        {
          break;
        }
        v28 = v23;
        v43 = v23;
        RightChild = (unsigned __int64)v23[2].RightChild;
        if ( RightChild >= QuadPart && ((Parent = (unsigned __int64)v23[1].Parent) != 0 || v23[1].LeftChild) )
        {
          if ( Parent <= (unsigned __int64)v30 && (v30 != (_RTL_SPLAY_LINKS *)-1LL || QuadPart) )
          {
            if ( Parent <= QuadPart )
            {
              v31 = v23 == 0LL;
              break;
            }
            v29 = v23;
          }
          Links = v23;
          v23 = v23->LeftChild;
        }
        else if ( (_RTL_SPLAY_LINKS *)RightChild == v30 && v23[1].Parent == (_RTL_SPLAY_LINKS *)QuadPart )
        {
          v29 = v23;
          Links = v23;
          v23 = v23->LeftChild;
        }
        else
        {
          Links = v23;
          v23 = v23->RightChild;
        }
      }
      if ( v31 )
      {
        v28 = v29;
      }
      v43 = v28;
      if ( v28 )
      {
        goto LABEL_60;
      }
      while ( v28 )
      {
LABEL_60:
        if ( v28[1].Parent > v30 )
        {
          break;
        }
        if ( ((PFILE_OBJECT)v28[2].Parent != FileObject
           || (PEPROCESS)v28[2].LeftChild != ProcessId
           || HIDWORD(v28[1].RightChild) != Key)
          && (v35 || v28[1].LeftChild) )
        {
          v22 = 0;
          break;
        }
        v28 = RtlRealSuccessor(v28);
        v30 = (_RTL_SPLAY_LINKS *)(v35 + QuadPart - 1);
      }
      if ( Links )
      {
        *((_QWORD *)LockInformation + 5) = RtlSplay(Links);
      }
    }
    Next = ExclusiveLock;
  }
  if ( v22 )
  {
    if ( Next )
    {
      v26 = (char *)ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&FsRtlExclusiveLockLookasideList);
      if ( v26 )
      {
        v27 = v26 + 24;
        *(_SLIST_ENTRY *)(v26 + 24) = v40;
        *(_SLIST_ENTRY *)(v26 + 40) = v41;
        *(_SLIST_ENTRY *)(v26 + 56) = v42;
        FsRtlPrivateInsertExclusiveLock((__int64)(LockInformation + 24), (_RTL_SPLAY_LINKS *)v26);
        FileObject->LastLock = v27;
        goto LABEL_14;
      }
    }
    else
    {
      ++dword_140E11914;
      v25 = RtlpInterlockedPopEntrySList(&FsRtlSharedLockLookasideList);
      if ( !v25 )
      {
        ++dword_140E11918;
        v25 = (_SLIST_ENTRY *)guard_dispatch_icall_no_overrides(
                                (unsigned int)dword_140E11924,
                                (unsigned int)dword_140E1192C,
                                (unsigned int)dword_140E11928);
      }
      if ( v25 )
      {
        *(_SLIST_ENTRY *)((char *)v25 + 8) = v40;
        *(_SLIST_ENTRY *)((char *)v25 + 24) = v41;
        *(_SLIST_ENTRY *)((char *)v25 + 40) = v42;
        if ( FsRtlPrivateInsertSharedLock((__int64)(LockInformation + 24), v25) )
        {
          FileObject->LastLock = &v25->Next + 1;
LABEL_14:
          if ( QuadPart < *(_QWORD *)LockInformation )
          {
            *(_QWORD *)LockInformation = QuadPart;
          }
          Iosb->Status = 0;
          v21 = 1;
          v20 = Irp;
          goto LABEL_75;
        }
        ++dword_140E1191C;
        if ( LOWORD(FsRtlSharedLockLookasideList.Alignment) >= (unsigned __int16)word_140E11910 )
        {
          ++dword_140E11920;
          guard_dispatch_icall_no_overrides((__int64)v25);
        }
        else
        {
          RtlpInterlockedPushEntrySList(&FsRtlSharedLockLookasideList, v25);
        }
      }
    }
    v20 = Irp;
    if ( Irp )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)LockInformation + 3, v18);
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    goto LABEL_4;
  }
  v20 = Irp;
  if ( FailImmediately )
  {
    Iosb->Status = STATUS_LOCK_NOT_GRANTED;
    v21 = 1;
  }
  else
  {
    if ( !Irp )
    {
      goto LABEL_4;
    }
    v36 = ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&FsRtlWaitingLockLookasideList);
    if ( !v36 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)LockInformation + 3, v18);
      RtlRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
    v36[3] = Irp;
    v36[2] = Context;
    v36[1] = *((_QWORD *)LockInformation + 1);
    Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
    *v36 = 0LL;
    if ( *((_QWORD *)LockInformation + 6) )
    {
      **((_QWORD **)LockInformation + 7) = v36;
    }
    else
    {
      *((_QWORD *)LockInformation + 6) = v36;
    }
    *((_QWORD *)LockInformation + 7) = v36;
    Irp->IoStatus.Information = (ULONG_PTR)LockInformation;
    _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, (__int64)FsRtlPrivateCancelFileLockIrp);
    if ( Irp->Cancel && _InterlockedExchange64((volatile __int64 *)&Irp->CancelRoutine, 0LL) )
    {
      Irp->CancelIrql = v18;
      FsRtlPrivateCancelFileLockIrp(0LL, Irp);
      v16 = 0;
    }
    Iosb->Status = STATUS_PENDING;
    v21 = 1;
  }
LABEL_75:
  if ( v16 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64(v17, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented(v17, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
    }
    __writecr8(v18);
  }
  if ( v20 && Iosb->Status != STATUS_PENDING )
  {
    ObfReferenceObjectWithTag(FileObject, 'tlfD');
    Status = Iosb->Status;
    if ( *((_QWORD *)LockInformation + 1) )
    {
      if ( FileObject )
      {
        FileObject->LastLock = 0LL;
      }
      v20->IoStatus.Status = Status;
      Status = guard_dispatch_icall_no_overrides((__int64)Context, v20);
    }
    else
    {
      v20->IoStatus.Status = Status;
      IofCompleteRequest(v20, 1);
    }
    if ( Status < 0 && Iosb->Status >= 0 )
    {
      FsRtlPrivateRemoveLock(LockInformation, (__int64)&v40, 1);
    }
    ObfDereferenceObjectWithTag(FileObject, 'tlfD');
    Iosb->Status = Status;
  }
  return v21;
}

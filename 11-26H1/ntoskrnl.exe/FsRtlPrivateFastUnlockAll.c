/*
 * XREFs of FsRtlPrivateFastUnlockAll
 * Callers:
 *     FsRtlFastUnlockAll
 *     FsRtlFastUnlockAllByKey
 *     FsRtlProcessFileLock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreeToNPagedLookasideList
 *     FsRtlCompleteLockIrpReal
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateResetLowestLockOffset
 *     FsRtlSplitLocks
 *     IoGetRequestorProcess
 *     KeAcquireQueuedSpinLock
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseQueuedSpinLock
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KxReleaseSpinLock
 *     RtlDelete
 *     RtlRealSuccessor
 */

__int64 __fastcall FsRtlPrivateFastUnlockAll(
        PFILE_LOCK a1,
        _RTL_SPLAY_LINKS *a2,
        struct _KPROCESS *a3,
        int a4,
        char a5,
        __int64 a6)
{
  _QWORD *LockInformation; // rsi
  unsigned __int64 Parent; // rdi
  int v8; // r12d
  ULONG_PTR Information; // r14
  KSPIN_LOCK *v10; // r15
  KIRQL v11; // al
  RTL_SPLAY_LINKS *v12; // rbp
  unsigned __int64 v13; // r13
  PRTL_SPLAY_LINKS v15; // rax
  _RTL_SPLAY_LINKS *v16; // rbx
  PVOID *p_Parent; // rdx
  PRTL_SPLAY_LINKS v18; // r14
  _RTL_SPLAY_LINKS *v19; // r15
  _RTL_SPLAY_LINKS *v20; // r12
  char Status; // r12
  PRTL_SPLAY_LINKS v22; // rbx
  void *v23; // rbx
  void **v24; // r14
  _RTL_SPLAY_LINKS *v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rbp
  PRTL_SPLAY_LINKS v28; // rdi
  PVOID v29; // rbx
  KIRQL v30; // al
  PEPROCESS RequestorProcess; // rax
  KIRQL v32; // dl
  RTL_SPLAY_LINKS *v33; // [rsp+30h] [rbp-68h]
  _RTL_SPLAY_LINKS *v34; // [rsp+38h] [rbp-60h] BYREF
  unsigned __int64 v35; // [rsp+40h] [rbp-58h] BYREF
  PVOID Entry; // [rsp+48h] [rbp-50h]
  struct _IO_STATUS_BLOCK v37; // [rsp+A0h] [rbp+8h] BYREF
  struct _KPROCESS *v38; // [rsp+B0h] [rbp+18h]
  int v39; // [rsp+B8h] [rbp+20h]

  v39 = a4;
  v38 = a3;
  v37.Information = (ULONG_PTR)a2;
  LockInformation = a1->LockInformation;
  Parent = 0LL;
  v8 = a4;
  Information = (ULONG_PTR)a2;
  if ( !LockInformation )
  {
    return 3221225598LL;
  }
  v10 = LockInformation + 3;
  a2[5].Parent = 0LL;
  v11 = KeAcquireSpinLockRaiseToDpc(LockInformation + 3);
  v12 = (RTL_SPLAY_LINKS *)LockInformation[4];
  v13 = v11;
  if ( !v12 )
  {
    if ( LockInformation[5] )
    {
      goto LABEL_24;
    }
    KxReleaseSpinLock(LockInformation + 3);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
    }
    __writecr8(v13);
    return 3221225598LL;
  }
  Entry = 0LL;
  while ( v12->LeftChild )
  {
    v12 = v12->LeftChild;
  }
  LOBYTE(v37.Status) = 0;
  do
  {
    v15 = RtlRealSuccessor(v12);
    v16 = 0LL;
    v35 = 0LL;
    p_Parent = (PVOID *)&v12[-1].Parent;
    v34 = 0LL;
    v33 = v12 - 1;
    v18 = v15;
    v19 = 0LL;
    while ( 1 )
    {
      v20 = (_RTL_SPLAY_LINKS *)*p_Parent;
      if ( !*p_Parent )
      {
        Status = v37.Status;
        goto LABEL_20;
      }
      Entry = *p_Parent;
      if ( v20[1].LeftChild != (_RTL_SPLAY_LINKS *)v37.Information
        || (struct _KPROCESS *)v20[1].RightChild != v38
        || a5 && HIDWORD(v20[1].Parent) != v39 )
      {
        p_Parent = (PVOID *)&v20->Parent;
        v33 = v20;
        goto LABEL_16;
      }
      v25 = (_RTL_SPLAY_LINKS *)p_Parent;
      if ( v19 )
      {
        v25 = v19;
      }
      v19 = v25;
      if ( v20[2].Parent > (_RTL_SPLAY_LINKS *)Parent )
      {
        Parent = (unsigned __int64)v20[2].Parent;
      }
      v35 = Parent;
      if ( v20 == v12[1].Parent )
      {
        v12[1].Parent = (_RTL_SPLAY_LINKS *)p_Parent;
      }
      *p_Parent = v20->Parent;
      if ( LockInformation[2] )
      {
        break;
      }
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&FsRtlSharedLockLookasideList, v20);
      p_Parent = (PVOID *)&v33->Parent;
LABEL_16:
      if ( !v19 && v20[2].Parent > v16 )
      {
        v16 = v20[2].Parent;
        v34 = v16;
      }
    }
    Status = 1;
    LOBYTE(v37.Status) = 1;
LABEL_20:
    Parent = 0LL;
    if ( v19 )
    {
      if ( v12[-1].Parent )
      {
        FsRtlSplitLocks(v12 - 1, v19, &v35, &v34);
      }
      else
      {
        LockInformation[4] = RtlDelete(v12);
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&FsRtlLockTreeNodeLookasideList, &v12[-1]);
      }
    }
    v10 = LockInformation + 3;
    if ( Status )
    {
      KeReleaseSpinLock(LockInformation + 3, v13);
      v29 = Entry;
      guard_dispatch_icall_no_overrides(a6, (char *)Entry + 8);
      LOBYTE(v13) = KeAcquireSpinLockRaiseToDpc(LockInformation + 3);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&FsRtlSharedLockLookasideList, v29);
      v18 = (PRTL_SPLAY_LINKS)LockInformation[4];
      LOBYTE(v37.Status) = 0;
      if ( v18 )
      {
        while ( v18->LeftChild )
        {
          v18 = v18->LeftChild;
        }
      }
    }
    v12 = v18;
  }
  while ( v18 );
  Information = v37.Information;
  v8 = v39;
LABEL_24:
  v22 = (PRTL_SPLAY_LINKS)LockInformation[5];
  if ( v22 )
  {
    while ( v22->LeftChild )
    {
      v22 = v22->LeftChild;
    }
    do
    {
      v28 = RtlRealSuccessor(v22);
      if ( v22[2].Parent == (_RTL_SPLAY_LINKS *)Information
        && (struct _KPROCESS *)v22[2].LeftChild == v38
        && (!a5 || HIDWORD(v22[1].RightChild) == v8) )
      {
        LockInformation[5] = RtlDelete(v22);
        if ( LockInformation[2] )
        {
          KeReleaseSpinLock(v10, v13);
          guard_dispatch_icall_no_overrides(a6, &v22[1]);
          v30 = KeAcquireSpinLockRaiseToDpc(v10);
          v28 = (PRTL_SPLAY_LINKS)LockInformation[5];
          LOBYTE(v13) = v30;
          if ( v28 )
          {
            while ( v28->LeftChild )
            {
              v28 = v28->LeftChild;
            }
          }
        }
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&FsRtlExclusiveLockLookasideList, v22);
      }
      v22 = v28;
    }
    while ( v28 );
  }
  v23 = (void *)LockInformation[6];
  v24 = (void **)(LockInformation + 6);
  while ( v23 )
  {
    v26 = *((_QWORD *)v23 + 3);
    v27 = *(_QWORD *)(v26 + 184);
    if ( v37.Information != *(_QWORD *)(v27 + 48) )
    {
      goto LABEL_43;
    }
    RequestorProcess = IoGetRequestorProcess(*((PIRP *)v23 + 3));
    if ( v38 != RequestorProcess || a5 && v39 != *(_DWORD *)(v27 + 16) )
    {
      goto LABEL_43;
    }
    *(_BYTE *)(v26 + 69) = KeAcquireQueuedSpinLock(7uLL);
    _InterlockedExchange64((volatile __int64 *)(v26 + 104), 0LL);
    v32 = *(_BYTE *)(v26 + 69);
    if ( *(_BYTE *)(v26 + 68) )
    {
      v26 = 0LL;
    }
    KeReleaseQueuedSpinLock(7uLL, v32);
    if ( v26 )
    {
      *(_QWORD *)(v26 + 56) = 0LL;
      *v24 = *(void **)v23;
      if ( v23 == (void *)LockInformation[7] )
      {
        LockInformation[7] = v24;
      }
      KeReleaseSpinLock(v10, v13);
      FsRtlCompleteLockIrpReal(LockInformation[1], *((_QWORD *)v23 + 2), (IRP *)v26, STATUS_RANGE_NOT_LOCKED, &v37, 0LL);
      LOBYTE(v13) = KeAcquireSpinLockRaiseToDpc(v10);
      v24 = (void **)(LockInformation + 6);
      ExFreeToNPagedLookasideList(&FsRtlWaitingLockLookasideList, v23);
    }
    else
    {
LABEL_43:
      v24 = (void **)v23;
    }
    v23 = *v24;
  }
  FsRtlPrivateCheckWaitingLocks(LockInformation, v10, v13);
  FsRtlPrivateResetLowestLockOffset(LockInformation);
  KeReleaseSpinLock(v10, v13);
  return 0LL;
}

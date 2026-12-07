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
        __int64 a1,
        _RTL_SPLAY_LINKS *a2,
        struct _KPROCESS *a3,
        int a4,
        char a5,
        __int64 a6)
{
  _QWORD *v6; // rsi
  unsigned __int64 Parent; // rdi
  int v8; // r12d
  _RTL_SPLAY_LINKS *v9; // r14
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
  char v21; // r12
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
  int v37; // [rsp+A0h] [rbp+8h] BYREF
  _RTL_SPLAY_LINKS *v38; // [rsp+A8h] [rbp+10h]
  struct _KPROCESS *v39; // [rsp+B0h] [rbp+18h]
  int v40; // [rsp+B8h] [rbp+20h]

  v40 = a4;
  v39 = a3;
  v38 = a2;
  v6 = *(_QWORD **)(a1 + 24);
  Parent = 0LL;
  v8 = a4;
  v9 = a2;
  if ( !v6 )
  {
    return 3221225598LL;
  }
  v10 = v6 + 3;
  a2[5].Parent = 0LL;
  v11 = KeAcquireSpinLockRaiseToDpc(v6 + 3);
  v12 = (RTL_SPLAY_LINKS *)v6[4];
  v13 = v11;
  if ( !v12 )
  {
    if ( v6[5] )
    {
      goto LABEL_24;
    }
    KxReleaseSpinLock(v6 + 3);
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
  LOBYTE(v37) = 0;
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
        v21 = v37;
        goto LABEL_20;
      }
      Entry = *p_Parent;
      if ( v20[1].LeftChild != v38
        || (struct _KPROCESS *)v20[1].RightChild != v39
        || a5 && HIDWORD(v20[1].Parent) != v40 )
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
      if ( v6[2] )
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
    v21 = 1;
    LOBYTE(v37) = 1;
LABEL_20:
    Parent = 0LL;
    if ( v19 )
    {
      if ( v12[-1].Parent )
      {
        FsRtlSplitLocks((__int64)&v12[-1], v19, &v35, &v34);
      }
      else
      {
        v6[4] = RtlDelete(v12);
        ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&FsRtlLockTreeNodeLookasideList, &v12[-1]);
      }
    }
    v10 = v6 + 3;
    if ( v21 )
    {
      KeReleaseSpinLock(v6 + 3, v13);
      v29 = Entry;
      guard_dispatch_icall_no_overrides(a6, (char *)Entry + 8);
      LOBYTE(v13) = KeAcquireSpinLockRaiseToDpc(v6 + 3);
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&FsRtlSharedLockLookasideList, v29);
      v18 = (PRTL_SPLAY_LINKS)v6[4];
      LOBYTE(v37) = 0;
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
  v9 = v38;
  v8 = v40;
LABEL_24:
  v22 = (PRTL_SPLAY_LINKS)v6[5];
  if ( v22 )
  {
    while ( v22->LeftChild )
    {
      v22 = v22->LeftChild;
    }
    do
    {
      v28 = RtlRealSuccessor(v22);
      if ( v22[2].Parent == v9
        && (struct _KPROCESS *)v22[2].LeftChild == v39
        && (!a5 || HIDWORD(v22[1].RightChild) == v8) )
      {
        v6[5] = RtlDelete(v22);
        if ( v6[2] )
        {
          KeReleaseSpinLock(v10, v13);
          guard_dispatch_icall_no_overrides(a6, &v22[1]);
          v30 = KeAcquireSpinLockRaiseToDpc(v10);
          v28 = (PRTL_SPLAY_LINKS)v6[5];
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
  v23 = (void *)v6[6];
  v24 = (void **)(v6 + 6);
  while ( v23 )
  {
    v26 = *((_QWORD *)v23 + 3);
    v27 = *(_QWORD *)(v26 + 184);
    if ( v38 != *(_RTL_SPLAY_LINKS **)(v27 + 48) )
    {
      goto LABEL_43;
    }
    RequestorProcess = IoGetRequestorProcess(*((PIRP *)v23 + 3));
    if ( v39 != RequestorProcess || a5 && v40 != *(_DWORD *)(v27 + 16) )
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
      if ( v23 == (void *)v6[7] )
      {
        v6[7] = v24;
      }
      KeReleaseSpinLock(v10, v13);
      FsRtlCompleteLockIrpReal(v6[1], *((_QWORD *)v23 + 2), (IRP *)v26, STATUS_RANGE_NOT_LOCKED, &v37, 0LL);
      LOBYTE(v13) = KeAcquireSpinLockRaiseToDpc(v10);
      v24 = (void **)(v6 + 6);
      ExFreeToNPagedLookasideList(&FsRtlWaitingLockLookasideList, v23);
    }
    else
    {
LABEL_43:
      v24 = (void **)v23;
    }
    v23 = *v24;
  }
  FsRtlPrivateCheckWaitingLocks(v6, v10, v13);
  FsRtlPrivateResetLowestLockOffset(v6);
  KeReleaseSpinLock(v10, v13);
  return 0LL;
}

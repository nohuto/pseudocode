/*
 * XREFs of FsRtlFastUnlockSingleExclusive
 * Callers:
 *     FsRtlPrivateRemoveLock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateResetLowestLockOffset
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxReleaseSpinLock
 *     RtlDelete
 *     RtlpInterlockedPushEntrySList
 *     RtlRealSuccessor
 */

__int64 __fastcall FsRtlFastUnlockSingleExclusive(
        _QWORD *a1,
        _RTL_SPLAY_LINKS *a2,
        _RTL_SPLAY_LINKS **a3,
        _RTL_SPLAY_LINKS **a4,
        _RTL_SPLAY_LINKS *a5,
        int a6,
        __int64 a7,
        char a8,
        char a9)
{
  _RTL_SPLAY_LINKS *v9; // rbx
  KIRQL v13; // al
  RTL_SPLAY_LINKS *v14; // rcx
  unsigned __int64 v15; // rbp
  _RTL_SPLAY_LINKS *v17; // r13
  PRTL_SPLAY_LINKS v18; // r14
  unsigned __int64 v19; // rax
  _RTL_SPLAY_LINKS *RightChild; // rdx
  RTL_SPLAY_LINKS *v21; // r11
  unsigned __int64 Parent; // r10
  RTL_SPLAY_LINKS *v23; // r12
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v9 = *a3;
  v13 = KeAcquireSpinLockRaiseToDpc(a1 + 3);
  v14 = (RTL_SPLAY_LINKS *)a1[5];
  v15 = v13;
  if ( !v14 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64(a1 + 3, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented(a1 + 3, retaddr);
    }
LABEL_4:
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
    }
    __writecr8(v15);
    return 3221225598LL;
  }
  v17 = *a4;
  v18 = 0LL;
  v19 = (unsigned __int64)v17 + (_QWORD)v9 - 1;
  do
  {
    RightChild = v14[2].RightChild;
    v21 = v14;
    if ( RightChild >= v9 )
    {
      Parent = (unsigned __int64)v14[1].Parent;
      if ( Parent )
      {
        if ( Parent <= v19 )
        {
LABEL_11:
          if ( (_RTL_SPLAY_LINKS *)((char *)v17 + (_QWORD)v9) || v9 )
          {
            if ( Parent <= (unsigned __int64)v9 )
            {
              break;
            }
            v18 = v14;
          }
        }
        v14 = v14->LeftChild;
        continue;
      }
      if ( v14[1].LeftChild )
      {
        goto LABEL_11;
      }
    }
    if ( RightChild == (_RTL_SPLAY_LINKS *)v19 && v14[1].Parent == v9 )
    {
      v18 = v14;
      v14 = v14->LeftChild;
    }
    else
    {
      v14 = v14->RightChild;
    }
  }
  while ( v14 );
  if ( v14 )
  {
    v18 = v21;
  }
  if ( !v18 )
  {
    v18 = 0LL;
  }
  while ( 1 )
  {
    if ( !v18 )
    {
LABEL_43:
      KxReleaseSpinLock(a1 + 3);
      goto LABEL_4;
    }
    if ( v18[2].Parent == a2 && v18[2].LeftChild == a5 && HIDWORD(v18[1].RightChild) == a6 )
    {
      v23 = v18 + 1;
      if ( v18[1].Parent == v9 && v18[1].LeftChild == v17 )
      {
        break;
      }
    }
    if ( v18[1].Parent > v9 )
    {
      goto LABEL_43;
    }
    v18 = RtlRealSuccessor(v18);
  }
  if ( a2[5].Parent == v23 )
  {
    a2[5].Parent = 0LL;
  }
  a1[5] = RtlDelete(v18);
  if ( (_RTL_SPLAY_LINKS *)*a1 == v23->Parent )
  {
    FsRtlPrivateResetLowestLockOffset(a1);
  }
  if ( !a8 && a1[2] )
  {
    KxReleaseSpinLock(a1 + 3);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
    }
    __writecr8(v15);
    guard_dispatch_icall_no_overrides(a7, &v18[1]);
    LOBYTE(v15) = KeAcquireSpinLockRaiseToDpc(a1 + 3);
  }
  ++dword_140E1189C;
  if ( LOWORD(FsRtlExclusiveLockLookasideList.Alignment) >= (unsigned __int16)word_140E11890 )
  {
    ++dword_140E118A0;
    guard_dispatch_icall_no_overrides((__int64)v18);
  }
  else
  {
    RtlpInterlockedPushEntrySList(&FsRtlExclusiveLockLookasideList, (PSLIST_ENTRY)v18);
  }
  if ( a9 && a1[6] )
  {
    FsRtlPrivateCheckWaitingLocks(a1, a1 + 3, (unsigned __int8)v15);
  }
  KxReleaseSpinLock(a1 + 3);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v15);
  }
  __writecr8((unsigned __int8)v15);
  return 0LL;
}

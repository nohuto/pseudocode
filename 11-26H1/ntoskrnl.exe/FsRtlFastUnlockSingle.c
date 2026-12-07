/*
 * XREFs of FsRtlFastUnlockSingle
 * Callers:
 *     FsRtlProcessFileLock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocateFromNPagedLookasideList
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateResetLowestLockOffset
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxReleaseSpinLock
 *     RtlDelete
 *     RtlpInterlockedPushEntrySList
 *     RtlRealSuccessor
 */

NTSTATUS __stdcall FsRtlFastUnlockSingle(
        PFILE_LOCK FileLock,
        PFILE_OBJECT FileObject,
        LARGE_INTEGER *FileOffset,
        PLARGE_INTEGER Length,
        PEPROCESS ProcessId,
        ULONG Key,
        PVOID Context,
        BOOLEAN AlreadySynchronized)
{
  _QWORD *LockInformation; // rdi
  PLARGE_INTEGER v9; // r12
  PFILE_OBJECT v11; // r14
  unsigned __int64 QuadPart; // rbx
  KIRQL v14; // al
  RTL_SPLAY_LINKS *v15; // rcx
  unsigned __int64 v16; // rbp
  _QWORD *v17; // r13
  unsigned __int64 v18; // rbx
  KIRQL v19; // al
  __int64 v20; // rcx
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // r10
  __int64 v23; // rbp
  unsigned __int64 v24; // rax
  __int64 v25; // r8
  _QWORD *v26; // r9
  unsigned __int64 v27; // rdx
  PRTL_SPLAY_LINKS v28; // r14
  unsigned __int64 v29; // rax
  unsigned __int64 RightChild; // r9
  RTL_SPLAY_LINKS *v31; // r11
  unsigned __int64 Parent; // rdx
  PLARGE_INTEGER v34; // rdx
  unsigned __int64 v35; // rdi
  __int64 *v36; // r15
  __int64 v37; // r12
  unsigned __int64 v38; // rbx
  unsigned __int64 v39; // rcx
  __int64 v40; // rsi
  __int64 *v41; // r14
  unsigned __int64 v42; // rax
  unsigned __int64 v43; // rax
  _RTL_SPLAY_LINKS *v44; // rax
  __int64 *v45; // rcx
  int v46; // eax
  _RTL_SPLAY_LINKS *v47; // r14
  PRTL_SPLAY_LINKS v48; // rax
  __int64 v49; // rax
  int v50; // [rsp+20h] [rbp-58h]
  unsigned __int64 v51; // [rsp+28h] [rbp-50h]
  __int64 *v52; // [rsp+30h] [rbp-48h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  KIRQL v54; // [rsp+80h] [rbp+8h]
  _RTL_SPLAY_LINKS *v55; // [rsp+80h] [rbp+8h]

  LockInformation = FileLock->LockInformation;
  v9 = Length;
  v11 = FileObject;
  if ( !LockInformation )
  {
    return STATUS_RANGE_NOT_LOCKED;
  }
  QuadPart = FileOffset->QuadPart;
  if ( (unsigned __int64)(Length->QuadPart + FileOffset->QuadPart - 1) < FileOffset->QuadPart && Length->QuadPart )
  {
    return STATUS_INVALID_LOCK_RANGE;
  }
  v14 = KeAcquireSpinLockRaiseToDpc(LockInformation + 3);
  v15 = (RTL_SPLAY_LINKS *)LockInformation[5];
  v16 = v14;
  if ( !v15 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64(LockInformation + 3, 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented(LockInformation + 3, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
    }
    goto LABEL_8;
  }
  v28 = 0LL;
  v55 = (_RTL_SPLAY_LINKS *)v9->QuadPart;
  v29 = v9->QuadPart + QuadPart - 1;
  do
  {
    RightChild = (unsigned __int64)v15[2].RightChild;
    v31 = v15;
    if ( RightChild >= QuadPart )
    {
      Parent = (unsigned __int64)v15[1].Parent;
      if ( Parent )
      {
        if ( Parent <= v29 )
        {
LABEL_20:
          if ( v9->QuadPart + QuadPart || QuadPart )
          {
            if ( Parent <= QuadPart )
            {
              break;
            }
            v28 = v15;
          }
        }
        v15 = v15->LeftChild;
        continue;
      }
      if ( v15[1].LeftChild )
      {
        goto LABEL_20;
      }
    }
    if ( RightChild == v29 && v15[1].Parent == (_RTL_SPLAY_LINKS *)QuadPart )
    {
      v28 = v15;
      v15 = v15->LeftChild;
    }
    else
    {
      v15 = v15->RightChild;
    }
  }
  while ( v15 );
  if ( v15 )
  {
    v28 = v31;
  }
  if ( !v28 )
  {
    v28 = 0LL;
  }
  while ( v28 )
  {
    if ( (PFILE_OBJECT)v28[2].Parent == FileObject
      && (PEPROCESS)v28[2].LeftChild == ProcessId
      && HIDWORD(v28[1].RightChild) == Key
      && v28[1].Parent == (_RTL_SPLAY_LINKS *)QuadPart
      && v28[1].LeftChild == v55 )
    {
      if ( FileObject->LastLock == &v28[1] )
      {
        FileObject->LastLock = 0LL;
      }
      LockInformation[5] = RtlDelete(v28);
      if ( (_RTL_SPLAY_LINKS *)*LockInformation == v28[1].Parent )
      {
        FsRtlPrivateResetLowestLockOffset(LockInformation);
      }
      if ( LockInformation[2] )
      {
        KxReleaseSpinLock(LockInformation + 3);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
        }
        __writecr8(v16);
        guard_dispatch_icall_no_overrides((__int64)Context, &v28[1]);
        LOBYTE(v16) = KeAcquireSpinLockRaiseToDpc(LockInformation + 3);
      }
      ++dword_140E1189C;
      if ( LOWORD(FsRtlExclusiveLockLookasideList.Alignment) >= (unsigned __int16)word_140E11890 )
      {
        ++dword_140E118A0;
        guard_dispatch_icall_no_overrides((__int64)v28);
      }
      else
      {
        RtlpInterlockedPushEntrySList(&FsRtlExclusiveLockLookasideList, (PSLIST_ENTRY)v28);
      }
      if ( LockInformation[6] )
      {
        FsRtlPrivateCheckWaitingLocks(LockInformation, LockInformation + 3, v16);
      }
      KxReleaseSpinLock(LockInformation + 3);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
      }
      __writecr8((unsigned __int8)v16);
      return 0;
    }
    if ( v28[1].Parent > (_RTL_SPLAY_LINKS *)QuadPart )
    {
      break;
    }
    v28 = RtlRealSuccessor(v28);
  }
  KxReleaseSpinLock(LockInformation + 3);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v16);
  }
  v11 = FileObject;
  v9 = Length;
LABEL_8:
  __writecr8(v16);
  v17 = FileLock->LockInformation;
  v18 = FileOffset->QuadPart;
  v19 = KeAcquireSpinLockRaiseToDpc(v17 + 3);
  v20 = v17[4];
  v21 = v19;
  v54 = v19;
  if ( !v20 )
  {
    goto LABEL_152;
  }
  v22 = v18 + v9->QuadPart;
  v23 = 0LL;
  v24 = v22 - 1;
  do
  {
    v25 = v20 - 24;
    v26 = *(_QWORD **)(v20 - 24);
    if ( *(_QWORD *)(v20 - 8) >= v18 )
    {
      v27 = v26[1];
      if ( v27 || v26[2] )
      {
        if ( v27 <= v24 && (v22 || v18) )
        {
          if ( v27 <= v18 )
          {
            break;
          }
          v23 = v20 - 24;
        }
        v20 = *(_QWORD *)(v20 + 8);
        continue;
      }
    }
    if ( v26[6] == v24 && v26[1] == v18 )
    {
      break;
    }
    v20 = *(_QWORD *)(v20 + 16);
  }
  while ( v20 );
  if ( v20 )
  {
    v23 = v25;
  }
  if ( !v23 || v23 == -24 )
  {
LABEL_152:
    KeReleaseSpinLock(v17 + 3, v21);
    return STATUS_RANGE_NOT_LOCKED;
  }
  v34 = Length;
  v35 = 0LL;
  v36 = (__int64 *)v23;
  while ( 1 )
  {
    v37 = *v36;
    if ( !*v36 )
    {
LABEL_101:
      KxReleaseSpinLock(v17 + 3);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
      }
      __writecr8(v21);
      return STATUS_RANGE_NOT_LOCKED;
    }
    if ( *(PFILE_OBJECT *)(v37 + 32) == v11
      && *(PEPROCESS *)(v37 + 40) == ProcessId
      && *(_DWORD *)(v37 + 28) == Key
      && *(_QWORD *)(v37 + 8) == v18
      && *(_QWORD *)(v37 + 16) == Length->QuadPart )
    {
      break;
    }
    if ( *(_QWORD *)(v37 + 8) > v18 )
    {
      goto LABEL_101;
    }
    v36 = (__int64 *)*v36;
    if ( v35 < *(_QWORD *)(v37 + 48) )
    {
      v35 = *(_QWORD *)(v37 + 48);
    }
  }
  if ( v11->LastLock == (PVOID)(v37 + 8) )
  {
    v11->LastLock = 0LL;
  }
  if ( *v36 == *(_QWORD *)(v23 + 48) )
  {
    *(_QWORD *)(v23 + 48) = v36;
  }
  *v36 = *(_QWORD *)v37;
  if ( v36 == (__int64 *)v23 )
  {
    if ( !*(_QWORD *)v23 )
    {
      v17[4] = RtlDelete((PRTL_SPLAY_LINKS)(v23 + 24));
      ++dword_140E1179C;
      if ( LOWORD(FsRtlLockTreeNodeLookasideList.Alignment) >= (unsigned __int16)word_140E11790 )
      {
        ++dword_140E117A0;
        guard_dispatch_icall_no_overrides(v23);
      }
      else
      {
        RtlpInterlockedPushEntrySList(&FsRtlLockTreeNodeLookasideList, (PSLIST_ENTRY)v23);
      }
      v23 = 0LL;
    }
    if ( *v17 == *(_QWORD *)(v37 + 8) )
    {
      FsRtlPrivateResetLowestLockOffset(v17);
    }
    if ( !v23 )
    {
      goto LABEL_92;
    }
  }
  if ( *(_BYTE *)(v23 + 8) )
  {
    v38 = *(_QWORD *)(v23 + 16);
    v35 = 0LL;
    *(_BYTE *)(v23 + 8) = 0;
    v36 = (__int64 *)v23;
  }
  else
  {
    if ( !*(_QWORD *)v23 )
    {
      goto LABEL_92;
    }
    v38 = *(_QWORD *)(v37 + 48);
    if ( v38 <= v35 )
    {
      goto LABEL_92;
    }
  }
  v39 = *(_QWORD *)(v23 + 16);
  v40 = 0LL;
  v51 = v39;
  v50 = 0;
  while ( 1 )
  {
    v41 = (__int64 *)*v36;
    if ( !*v36 )
    {
      break;
    }
    if ( *(__int64 **)v23 == v41 )
    {
      v35 = v41[6];
      v40 = v41[1];
      if ( v39 > v38 )
      {
        goto LABEL_89;
      }
      *(_QWORD *)(v23 + 16) = v35;
      v36 = v41;
    }
    else
    {
      v42 = v41[1];
      if ( v42 <= v35 || !v41[2] && v42 == v40 )
      {
        goto LABEL_87;
      }
      v44 = (_RTL_SPLAY_LINKS *)ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&FsRtlLockTreeNodeLookasideList);
      v52 = (__int64 *)v44;
      v45 = (__int64 *)v44;
      if ( !v44 )
      {
        v46 = v50;
        if ( *(_BYTE *)(v23 + 8) )
        {
          v46 = 1;
        }
        *(_BYTE *)(v23 + 8) = 1;
        v39 = v51;
        v50 = v46;
LABEL_87:
        if ( v39 > v38 && v41[1] > v38 )
        {
          goto LABEL_91;
        }
        v43 = v41[6];
        if ( v35 < v43 )
        {
          v35 = v41[6];
          if ( v39 <= v38 )
          {
            *(_QWORD *)(v23 + 16) = v43;
          }
        }
LABEL_89:
        v36 = v41;
        continue;
      }
      v44[1].LeftChild = 0LL;
      v47 = v44 + 1;
      v44[1].RightChild = 0LL;
      v44[1].Parent = v44 + 1;
      LOBYTE(v44->LeftChild) = 0;
      v48 = (PRTL_SPLAY_LINKS)(v23 + 24);
      if ( *(_QWORD *)(v23 + 40) )
      {
        v48 = RtlRealSuccessor((PRTL_SPLAY_LINKS)(v23 + 24));
        v45 = v52;
        v48->LeftChild = v47;
      }
      else
      {
        *(_QWORD *)(v23 + 40) = v47;
      }
      v47->Parent = v48;
      *v45 = *v36;
      *v36 = 0LL;
      v45[6] = *(_QWORD *)(v23 + 48);
      v49 = *(_QWORD *)(v23 + 16);
      *(_QWORD *)(v23 + 48) = v36;
      v45[2] = v49;
      *(_QWORD *)(v23 + 16) = v35;
      if ( v50 )
      {
        v50 = 0;
      }
      else
      {
        *(_BYTE *)(v23 + 8) = 0;
      }
      v23 = (__int64)v45;
      v36 = v45;
      v39 = v51;
    }
  }
  *(_QWORD *)(v23 + 16) = v35;
LABEL_91:
  LOBYTE(v21) = v54;
LABEL_92:
  if ( v17[2] )
  {
    KxReleaseSpinLock(v17 + 3);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
    }
    __writecr8((unsigned __int8)v21);
    guard_dispatch_icall_no_overrides((__int64)Context, v37 + 8);
    LOBYTE(v21) = KeAcquireSpinLockRaiseToDpc(v17 + 3);
  }
  ++dword_140E1191C;
  if ( LOWORD(FsRtlSharedLockLookasideList.Alignment) < (unsigned __int16)word_140E11910 )
  {
    RtlpInterlockedPushEntrySList(&FsRtlSharedLockLookasideList, (PSLIST_ENTRY)v37);
  }
  else
  {
    ++dword_140E11920;
    guard_dispatch_icall_no_overrides(v37, v34);
  }
  if ( v17[6] )
  {
    FsRtlPrivateCheckWaitingLocks(v17, v17 + 3, v21);
  }
  KxReleaseSpinLock(v17 + 3);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21);
  }
  __writecr8((unsigned __int8)v21);
  return 0;
}

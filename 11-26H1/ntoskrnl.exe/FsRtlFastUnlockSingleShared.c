/*
 * XREFs of FsRtlFastUnlockSingleShared
 * Callers:
 *     FsRtlPrivateRemoveLock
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

__int64 __fastcall FsRtlFastUnlockSingleShared(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 *a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9)
{
  unsigned __int64 v9; // rbx
  KSPIN_LOCK *v10; // r13
  KIRQL v14; // al
  __int64 v15; // r8
  KIRQL v16; // r15
  __int64 v17; // rbp
  __int64 v18; // r14
  unsigned __int64 v19; // r11
  unsigned __int64 v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // r10
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdi
  __int64 v25; // r8
  __int64 *v26; // r15
  __int64 v27; // r12
  unsigned __int64 v28; // rbx
  unsigned __int64 v29; // rcx
  __int64 v30; // rsi
  __int64 *v31; // r14
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  KIRQL v34; // di
  _RTL_SPLAY_LINKS *v36; // rax
  __int64 *v37; // rcx
  int v38; // eax
  _RTL_SPLAY_LINKS *v39; // r14
  PRTL_SPLAY_LINKS v40; // rax
  __int64 v41; // rax
  int v42; // [rsp+20h] [rbp-58h]
  unsigned __int64 v43; // [rsp+28h] [rbp-50h]
  __int64 *v44; // [rsp+30h] [rbp-48h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]
  unsigned __int8 v47; // [rsp+90h] [rbp+18h]

  v9 = *a3;
  v10 = a1 + 3;
  v14 = KeAcquireSpinLockRaiseToDpc(a1 + 3);
  v15 = a1[4];
  v16 = v14;
  v47 = v14;
  if ( v15 )
  {
    v17 = 0LL;
    v18 = *a4;
    v19 = *a4 + v9;
    v20 = v19 - 1;
    do
    {
      v21 = v15 - 24;
      v22 = *(_QWORD **)(v15 - 24);
      if ( *(_QWORD *)(v15 - 8) >= v9 )
      {
        v23 = v22[1];
        if ( v23 || v22[2] )
        {
          if ( v23 <= v20 && (v19 || v9) )
          {
            if ( v23 <= v9 )
            {
              break;
            }
            v17 = v15 - 24;
          }
          v15 = *(_QWORD *)(v15 + 8);
          continue;
        }
      }
      if ( v22[6] == v20 && v22[1] == v9 )
      {
        break;
      }
      v15 = *(_QWORD *)(v15 + 16);
    }
    while ( v15 );
    if ( v15 )
    {
      v17 = v21;
    }
    if ( !v17 || v17 == -24 )
    {
      KeReleaseSpinLock(v10, v16);
      return 3221225598LL;
    }
    else
    {
      v24 = 0LL;
      v25 = a5;
      v26 = (__int64 *)v17;
      while ( 1 )
      {
        v27 = *v26;
        if ( !*v26 )
        {
LABEL_68:
          KxReleaseSpinLock(v10);
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v47);
          }
          __writecr8(v47);
          return 3221225598LL;
        }
        if ( *(_QWORD *)(v27 + 32) == a2
          && *(_QWORD *)(v27 + 40) == a5
          && *(_DWORD *)(v27 + 28) == a6
          && *(_QWORD *)(v27 + 8) == v9
          && *(_QWORD *)(v27 + 16) == v18 )
        {
          break;
        }
        if ( *(_QWORD *)(v27 + 8) > v9 )
        {
          goto LABEL_68;
        }
        v26 = (__int64 *)*v26;
        if ( v24 < *(_QWORD *)(v27 + 48) )
        {
          v24 = *(_QWORD *)(v27 + 48);
        }
      }
      if ( *(_QWORD *)(a2 + 120) == v27 + 8 )
      {
        *(_QWORD *)(a2 + 120) = 0LL;
      }
      if ( *v26 == *(_QWORD *)(v17 + 48) )
      {
        *(_QWORD *)(v17 + 48) = v26;
      }
      *v26 = *(_QWORD *)v27;
      if ( v26 != (__int64 *)v17 )
      {
        goto LABEL_107;
      }
      if ( !*(_QWORD *)v17 )
      {
        a1[4] = RtlDelete((PRTL_SPLAY_LINKS)(v17 + 24));
        ++dword_140E1179C;
        if ( LOWORD(FsRtlLockTreeNodeLookasideList.Alignment) >= (unsigned __int16)word_140E11790 )
        {
          ++dword_140E117A0;
          guard_dispatch_icall_no_overrides(v17);
        }
        else
        {
          RtlpInterlockedPushEntrySList(&FsRtlLockTreeNodeLookasideList, (PSLIST_ENTRY)v17);
        }
        v17 = 0LL;
      }
      if ( *a1 == *(_QWORD *)(v27 + 8) )
      {
        FsRtlPrivateResetLowestLockOffset(a1);
      }
      if ( v17 )
      {
LABEL_107:
        if ( *(_BYTE *)(v17 + 8) )
        {
          v28 = *(_QWORD *)(v17 + 16);
          v24 = 0LL;
          *(_BYTE *)(v17 + 8) = 0;
          v26 = (__int64 *)v17;
          goto LABEL_38;
        }
        if ( *(_QWORD *)v17 )
        {
          v28 = *(_QWORD *)(v27 + 48);
          if ( v28 > v24 )
          {
LABEL_38:
            v29 = *(_QWORD *)(v17 + 16);
            v30 = 0LL;
            v43 = v29;
            v42 = 0;
            while ( 1 )
            {
              while ( 1 )
              {
                while ( 1 )
                {
                  v31 = (__int64 *)*v26;
                  if ( !*v26 )
                  {
                    *(_QWORD *)(v17 + 16) = v24;
                    goto LABEL_46;
                  }
                  if ( *(__int64 **)v17 != v31 )
                  {
                    break;
                  }
                  v24 = v31[6];
                  v30 = v31[1];
                  if ( v29 > v28 )
                  {
                    goto LABEL_44;
                  }
                  *(_QWORD *)(v17 + 16) = v24;
                  v26 = v31;
                }
                v32 = v31[1];
                if ( v32 > v24 && (v31[2] || v32 != v30) )
                {
                  break;
                }
LABEL_42:
                if ( v29 > v28 && v31[1] > v28 )
                {
                  goto LABEL_46;
                }
                v33 = v31[6];
                if ( v24 < v33 )
                {
                  v24 = v31[6];
                  if ( v29 <= v28 )
                  {
                    *(_QWORD *)(v17 + 16) = v33;
                  }
                }
LABEL_44:
                v26 = v31;
              }
              v36 = (_RTL_SPLAY_LINKS *)ExAllocateFromNPagedLookasideList((PPAGED_LOOKASIDE_LIST)&FsRtlLockTreeNodeLookasideList);
              v44 = (__int64 *)v36;
              v37 = (__int64 *)v36;
              if ( !v36 )
              {
                v38 = v42;
                if ( *(_BYTE *)(v17 + 8) )
                {
                  v38 = 1;
                }
                *(_BYTE *)(v17 + 8) = 1;
                v29 = v43;
                v42 = v38;
                goto LABEL_42;
              }
              v36[1].LeftChild = 0LL;
              v39 = v36 + 1;
              v36[1].RightChild = 0LL;
              v36[1].Parent = v36 + 1;
              LOBYTE(v36->LeftChild) = 0;
              v40 = (PRTL_SPLAY_LINKS)(v17 + 24);
              if ( *(_QWORD *)(v17 + 40) )
              {
                v40 = RtlRealSuccessor((PRTL_SPLAY_LINKS)(v17 + 24));
                v37 = v44;
                v40->LeftChild = v39;
              }
              else
              {
                *(_QWORD *)(v17 + 40) = v39;
              }
              v39->Parent = v40;
              *v37 = *v26;
              *v26 = 0LL;
              v37[6] = *(_QWORD *)(v17 + 48);
              v41 = *(_QWORD *)(v17 + 16);
              *(_QWORD *)(v17 + 48) = v26;
              v37[2] = v41;
              *(_QWORD *)(v17 + 16) = v24;
              if ( v42 )
              {
                v42 = 0;
              }
              else
              {
                *(_BYTE *)(v17 + 8) = 0;
              }
              v17 = (__int64)v37;
              v26 = v37;
              v29 = v43;
            }
          }
        }
      }
LABEL_46:
      if ( a8 || !a1[2] )
      {
        v34 = v47;
      }
      else
      {
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          _InterlockedAnd64((volatile signed __int64 *)v10, 0LL);
        }
        else
        {
          KiReleaseSpinLockInstrumented((volatile signed __int64 *)v10, retaddr);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v47);
        }
        __writecr8(v47);
        guard_dispatch_icall_no_overrides(a7, v27 + 8, v25);
        v34 = KeAcquireSpinLockRaiseToDpc(v10);
      }
      ++dword_140E1191C;
      if ( LOWORD(FsRtlSharedLockLookasideList.Alignment) >= (unsigned __int16)word_140E11910 )
      {
        ++dword_140E11920;
        guard_dispatch_icall_no_overrides(v27);
      }
      else
      {
        RtlpInterlockedPushEntrySList(&FsRtlSharedLockLookasideList, (PSLIST_ENTRY)v27);
      }
      if ( a9 && a1[6] )
      {
        FsRtlPrivateCheckWaitingLocks(a1, v10, v34);
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd64((volatile signed __int64 *)v10, 0LL);
      }
      else
      {
        KiReleaseSpinLockInstrumented((volatile signed __int64 *)v10, retaddr);
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v34);
      }
      __writecr8(v34);
      return 0LL;
    }
  }
  else
  {
    KeReleaseSpinLock(v10, v14);
    return 3221225598LL;
  }
}

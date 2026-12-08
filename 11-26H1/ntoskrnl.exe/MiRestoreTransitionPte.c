/*
 * XREFs of MiRestoreTransitionPte
 * Callers:
 *     MiCreateFileOnlyImageFixupExtents
 *     MiDiscardTransitionPfnEx
 *     MiHandleInPageError
 *     MiInsertPageInList
 *     MiInsertPageLockStandbyList
 *     MiPurgeFileOnlyPfn
 *     MiRelinkStandbyPage
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReuseStandbyPage
 *     MiUnlinkStandbyPage
 *     MiWriteCompletePfn
 *     MmCheckCachedPageStates
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeSetPagePrivilege
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInsertQueueDpc
 *     MI_IS_RESET_PTE
 *     MiBadShareCount
 *     MiCheckForControlAreaDeletion
 *     MiGetPagePrivilege
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetPfnSlabType
 *     MiGetTopLevelPfn
 *     MiInsertUnusedSubsectionInternal
 *     MiIsDecayPfn
 *     MiMapPageInHyperSpaceWorker
 *     MiPfnShareCountIsZero
 *     MiPteHasShadow
 *     MiRemoveUnusedSubsection
 *     MiReturnCrossPartitionSectionCharges
 *     MiSetPfnIdentity
 *     MiUpdatePageFileHighInPte
 */

void __fastcall MiRestoreTransitionPte(ULONG_PTR BugCheckParameter2, char a2)
{
  __int64 v3; // rax
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // rdi
  signed __int64 v6; // r13
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 *v9; // r15
  unsigned __int64 v10; // r8
  __int64 v11; // rax
  unsigned __int64 v12; // r9
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rsi
  unsigned __int64 v17; // r12
  __int64 v18; // r14
  __int64 v19; // rcx
  int v20; // edx
  _KPROCESS *v21; // rax
  unsigned __int64 v22; // rcx
  __int64 v23; // rax
  _QWORD *v24; // rdi
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  __int64 v27; // rax
  _DWORD *v28; // rsi
  __int64 v29; // rbx
  unsigned __int64 inserted; // r12
  __int64 v31; // r15
  BOOL v32; // r13d
  LONG *v34; // rcx
  __int64 *v35; // rdi
  unsigned int v36; // ebx
  __int64 v37; // rbx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v40; // rdx
  unsigned __int64 v41; // rax
  __int64 v42; // rdx
  signed __int64 v43; // rdx
  signed __int64 v44; // rax
  signed __int64 v45; // rdx
  unsigned int v46; // r8d
  unsigned int v47; // r8d
  __int64 v48; // rsi
  int v49; // edi
  __int64 TopLevelPfn; // rax
  PEPROCESS PageTablePfnBuddyRaw; // rax
  __int64 v52; // r9
  __int64 v53; // rcx
  unsigned __int64 v54; // rax
  __int64 v55; // rax
  int PagePrivilege; // eax
  __int16 v57; // r9
  __int64 v58; // rbx
  __int64 v59; // [rsp+30h] [rbp-98h] BYREF
  unsigned __int64 v60; // [rsp+38h] [rbp-90h]
  __int64 v61; // [rsp+40h] [rbp-88h]
  __int64 v62; // [rsp+48h] [rbp-80h]
  __int64 v63; // [rsp+50h] [rbp-78h]
  __int64 v64; // [rsp+58h] [rbp-70h]
  __int64 v65; // [rsp+60h] [rbp-68h]
  __int128 v66[2]; // [rsp+68h] [rbp-60h] BYREF
  BOOL v67; // [rsp+D0h] [rbp+8h]
  signed __int64 v69; // [rsp+E8h] [rbp+20h]

  v3 = *(_QWORD *)(BugCheckParameter2 + 40) >> 53;
  v4 = 0xFFFFDE0000000000uLL;
  v66[0] = 0LL;
  v5 = 0LL;
  v67 = (v3 & 1) != 0;
  v6 = BugCheckParameter2 + 0x220000000000LL;
  v69 = BugCheckParameter2 + 0x220000000000LL;
  if ( ((*(_QWORD *)(BugCheckParameter2 + 40) >> 60) & 7) == 3 )
  {
    PagePrivilege = MiGetPagePrivilege(BugCheckParameter2, 1, (unsigned __int64)v66);
    if ( PagePrivilege )
    {
      v57 = 16;
      if ( (PagePrivilege & 0x20) != 0 )
      {
        v57 = 256;
      }
      if ( (int)KeSetPagePrivilege(v6 / 48, 0LL, v66, v57) < 0 )
      {
        KeBugCheckEx(0x1Au, 0x5150BuLL, v6 / 48, 0LL, 0LL);
      }
    }
    else
    {
      v69 = BugCheckParameter2 + 0x220000000000LL;
    }
    MiSetPfnIdentity(BugCheckParameter2, 0);
    v4 = 0xFFFFDE0000000000uLL;
  }
  else
  {
    v69 = BugCheckParameter2 + 0x220000000000LL;
  }
  if ( *(__int64 *)(BugCheckParameter2 + 40) >= 0 )
  {
    v37 = *(_QWORD *)(BugCheckParameter2 + 8);
    v9 = (__int64 *)(BugCheckParameter2 + 16);
    if ( (*(_DWORD *)(BugCheckParameter2 + 16) & 8LL) == 0 )
    {
      if ( MI_IS_RESET_PTE(*v9) )
      {
        *(_QWORD *)(BugCheckParameter2 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(BugCheckParameter2 + 16), 0);
      }
      TopLevelPfn = MiGetTopLevelPfn(BugCheckParameter2);
      PageTablePfnBuddyRaw = MiGetPageTablePfnBuddyRaw(TopLevelPfn);
      if ( v52 != BugCheckParameter2 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v52 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      _InterlockedDecrement64((volatile signed __int64 *)PageTablePfnBuddyRaw[1].Padding);
      v4 = 0xFFFFDE0000000000uLL;
      if ( (HIBYTE(LODWORD(PageTablePfnBuddyRaw[2].ContextSwitches)) & 0x30) == 0x20 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)&PageTablePfnBuddyRaw[2].UserTime);
      }
    }
    if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL) == (__int64)(BugCheckParameter2 + 0x220000000000LL)
                                                                  / 48 )
    {
      v5 = v37 | 0x8000000000000000uLL;
    }
  }
  else
  {
    v7 = *(_QWORD *)(BugCheckParameter2 + 8);
    if ( v7 <= 0 || (*(_QWORD *)(BugCheckParameter2 + 40) & 0x10000000000LL) != 0 )
    {
      v8 = *(_QWORD *)(BugCheckParameter2 + 16);
      v9 = (__int64 *)(BugCheckParameter2 + 16);
      if ( (v8 & 0x400) == 0 && (v8 & 8) == 0 && MI_IS_RESET_PTE(*v9) )
      {
        *(_QWORD *)(BugCheckParameter2 + 16) = MiUpdatePageFileHighInPte(*(_QWORD *)(BugCheckParameter2 + 16), 0);
      }
    }
    else
    {
      v9 = (__int64 *)(BugCheckParameter2 + 16);
      *(_QWORD *)(BugCheckParameter2 + 8) = v7 | 0x8000000000000000uLL;
    }
  }
  v10 = 0xFFFFF6FB7DBED000uLL;
  *(_QWORD *)&v66[0] = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL));
  v59 = *v9;
  v11 = v59;
  v12 = 0xFFFFF6FB7DBED7F8uLL;
  if ( (unsigned __int64)&v59 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)&v59 <= 0xFFFFF6FB7DBED7F8uLL
    && (v59 & 1) != 0
    && ((v59 & 0x20) == 0 || (v59 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      if ( Process )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v40 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)&v59 >> 3) & 0x1FF));
          if ( (v40 & 0x20) != 0 )
          {
            v11 = v59 | 0x20;
          }
          if ( (v40 & 0x42) != 0 )
          {
            v11 |= 0x42uLL;
          }
        }
        v10 = 0xFFFFF6FB7DBED000uLL;
      }
    }
  }
  v13 = -65537LL;
  if ( (v11 & 0x400) != 0 )
  {
    v13 = -5LL;
  }
  v59 = v13 & v11;
  v14 = v13 & v11;
  if ( v5 )
  {
    v18 = 24LL;
    v62 = 34LL;
    v17 = 0LL;
    v61 = 24LL;
    v60 = 0LL;
    v63 = 24LL;
    v64 = 24LL;
    v65 = 8LL;
  }
  else
  {
    v15 = *(_QWORD *)(BugCheckParameter2 + 40) & 0xFFFFFFFFFFLL;
    v16 = 6 * v15;
    v17 = v4 + 48 * v15;
    v60 = v17;
    v5 = MiMapPageInHyperSpaceWorker(v15, 0LL, 0x80000000LL)
       + 8 * ((*(_QWORD *)(BugCheckParameter2 + 8) >> 3) & 0x1FFLL);
    v18 = 8 * v16 - 0x21FFFFFFFFE8LL;
    v61 = v18;
    v62 = 8 * v16 - 0x21FFFFFFFFDELL;
    v63 = v18;
    v64 = v18;
    v10 = 0xFFFFF6FB7DBED000uLL;
    v65 = 8 * v16 - 0x21FFFFFFFFF8LL;
    v12 = 0xFFFFF6FB7DBED7F8uLL;
  }
  v19 = *(_QWORD *)v5;
  if ( v5 >= 0xFFFFF6FB7DBED000uLL
    && v5 <= 0xFFFFF6FB7DBED7F8uLL
    && (v19 & 1) != 0
    && ((v19 & 0x20) == 0 || (v19 & 0x42) == 0) )
  {
    MiPteHasShadow();
  }
  v20 = 0;
  if ( v5 >= v10 && v5 <= v12 )
  {
    if ( MiPteHasShadow() )
    {
      v20 = 1;
      if ( !HIBYTE(word_140E2DD04) )
      {
        v41 = v14;
        if ( (v14 & 1) != 0 )
        {
          goto LABEL_78;
        }
      }
    }
    else if ( (KeGetCurrentThread()->ApcState.Process[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
    {
      v41 = v14;
      if ( (v14 & 1) != 0 )
      {
LABEL_78:
        v14 = v41 | 0x8000000000000000uLL;
      }
    }
  }
  *(_QWORD *)v5 = v14;
  if ( v20 )
  {
    v21 = MiPteHasShadow();
    if ( v21 )
    {
      v22 = v21[2].KernelWaitTime;
      if ( v22 )
      {
        v23 = 0LL;
        if ( (v14 & 1) != 0 )
        {
          v23 = v14 & 0x7FFFFFFFFFFFFFFFLL;
        }
        *(_QWORD *)(v22 + 8 * ((v5 >> 3) & 0x1FF)) = v23;
      }
    }
  }
  if ( v17 )
  {
    v24 = (_QWORD *)((((v5 & 0xFFFFFFFFFFFFLL) >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    v25 = 1LL;
    *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
    do
    {
      *v24++ = 0LL;
      --v25;
    }
    while ( v25 );
  }
  if ( *(__int64 *)(BugCheckParameter2 + 40) < 0 )
  {
    v26 = *v9;
    if ( (*v9 & 0x400) != 0 )
    {
      if ( qword_140E2DB00 && (v26 & 0x10) == 0 )
      {
        v26 &= qword_140E2DB08;
      }
      v27 = (v26 >> 12) & 0x3FFFFFFFFFFLL;
      if ( v27 )
      {
        v28 = (_DWORD *)(qword_140E37F50 - 8 + 8 * v27);
      }
      else
      {
        v28 = 0LL;
      }
      v29 = *(_QWORD *)v28;
      inserted = 0LL;
      if ( (*(_DWORD *)(*(_QWORD *)v28 + 56LL) & 0x20) == 0 && *(_QWORD *)(v29 + 64) )
      {
        v31 = (__int64)v28;
      }
      else
      {
        v31 = 0LL;
      }
      v32 = *(_QWORD *)(v29 + 64) != 0LL;
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v29 + 72));
      if ( v31 )
      {
        if ( (*(_DWORD *)(v31 + 104))-- == 1 && !*(_QWORD *)(v31 + 80) && (v28[8] & 0x90000) == 0x80000 )
        {
          MiRemoveUnusedSubsection((unsigned int *)v31);
          inserted = MiInsertUnusedSubsectionInternal(v31, 0LL);
        }
      }
      --*(_QWORD *)(v29 + 32);
      MiCheckForControlAreaDeletion(v29);
      v34 = (LONG *)(v29 + 72);
      if ( inserted )
      {
        v58 = *((_QWORD *)qword_140E2EF88 + (*(_DWORD *)(v29 + 60) & 0x3FF));
        ExReleaseSpinLockExclusiveFromDpcLevel(v34);
        MiReturnCrossPartitionSectionCharges(v58, v32, inserted);
      }
      else
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(v34);
      }
      v6 = v69;
      v17 = v60;
    }
  }
  if ( v17 )
  {
    v35 = (__int64 *)v61;
    v36 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)v18, 0x3FuLL) )
    {
      do
      {
        if ( (++v36 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v36);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *v35 < 0 );
    }
    if ( (*(_BYTE *)v62 & 7) != 6 )
    {
      MiBadShareCount(v17);
    }
    v42 = (*(_QWORD *)v63 & 0x3FFFFFFFFFFFFFFFLL) - 1;
    *(_QWORD *)v64 = v42 ^ (*(_QWORD *)v63 ^ v42) & 0xC000000000000000uLL;
    if ( !v42 )
    {
      MiPfnShareCountIsZero(v17, 0LL);
    }
    _InterlockedAnd64((volatile signed __int64 *)v18, 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( !v67 )
  {
    v43 = *(_QWORD *)(BugCheckParameter2 + 40);
    v44 = _InterlockedCompareExchange64(
            (volatile signed __int64 *)(BugCheckParameter2 + 40),
            v43 & 0x8FFFFFFFFFFFFFFFuLL,
            v43);
    if ( v43 != v44 )
    {
      do
      {
        v45 = v44;
        v44 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(BugCheckParameter2 + 40),
                v44 & 0x8FFFFFFFFFFFFFFFuLL,
                v44);
      }
      while ( v45 != v44 );
    }
    if ( (a2 & 1) == 0 )
    {
      v46 = *(_DWORD *)(BugCheckParameter2 + 32);
      if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0x20000000000000LL) == 0 )
      {
        if ( (*(_DWORD *)(BugCheckParameter2 + 32) & 0x8000000) == 0 )
        {
          goto LABEL_97;
        }
        if ( BugCheckParameter2 >= 0xFFFFDE0000000000uLL
          && BugCheckParameter2 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
          && !MiIsDecayPfn(v6 / 48) )
        {
          if ( (v46 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(BugCheckParameter2) == 9 )
          {
            v47 = 5;
            goto LABEL_98;
          }
LABEL_97:
          v47 = HIBYTE(v46) & 7;
LABEL_98:
          v48 = *(_QWORD *)&v66[0];
          _InterlockedIncrement((volatile signed __int32 *)(((4LL * v47) | 0x1DA0) + *(_QWORD *)&v66[0]));
          if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0x20000000000000LL) == 0 )
          {
            *(_DWORD *)(BugCheckParameter2 + 32) &= 0xF8FFFFFF;
          }
          if ( *(_QWORD *)(v48 + 18168) )
          {
            ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v48 + 18240));
            v53 = *(_QWORD *)(v48 + 18168);
            if ( !v53 )
            {
              goto LABEL_133;
            }
            v54 = *(_QWORD *)(v53 + 32) & 0xFFFLL;
            if ( (*(_QWORD *)(v53 + 32) & 0xFFF) != 0 )
            {
              **(_QWORD **)(v53 + 32) = v6 / 48;
              v55 = *(_QWORD *)(v53 + 32) + 8LL;
              *(_QWORD *)(v53 + 32) = v55;
              v54 = v55 & 0xFFF;
            }
            if ( v54 < 0xC00 )
            {
              if ( v54 )
              {
                v49 = 0;
              }
              else
              {
                v49 = 1;
                *(_QWORD *)(v53 + 24) = SharedUserData.TickCountQuad;
              }
            }
            else
            {
LABEL_133:
              v49 = *(_DWORD *)(v48 + 18156);
            }
            ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v48 + 18240));
          }
          else
          {
            v49 = *(_DWORD *)(v48 + 18156);
          }
          if ( v49 )
          {
            KiInsertQueueDpc(v48 + 18176, 0LL, 0LL, 0LL, 0);
          }
          return;
        }
      }
      v47 = 5;
      goto LABEL_98;
    }
    if ( (*(_QWORD *)(BugCheckParameter2 + 40) & 0x20000000000000LL) == 0 )
    {
      *(_DWORD *)(BugCheckParameter2 + 32) &= 0xF8FFFFFF;
    }
  }
}

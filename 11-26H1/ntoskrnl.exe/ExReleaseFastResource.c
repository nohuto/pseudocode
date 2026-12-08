/*
 * XREFs of ExReleaseFastResource
 * Callers:
 *     DifExReleaseFastResourceWrapper
 *     ExpFastResourceLegacyRelease
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     SepFilterCheck
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpAcquireEntryLockRaw@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbPostReleaseEx@LegacyAutoBoost@@YAXPEAX0@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExpCommitWakeFastResource
 *     ExpReleaseFastResourceExclusiveSlow
 *     KeAbPostReleaseEx
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 *     KxWaitForLockOwnerShip
 */

void __fastcall ExReleaseFastResource(_QWORD *BugCheckParameter2, __int64 *BugCheckParameter3)
{
  __int16 v4; // r8
  unsigned __int8 v5; // al
  struct _KTHREAD *v6; // rdx
  _QWORD *v7; // rcx
  unsigned __int8 CurrentIrql; // al
  struct _KTHREAD *CurrentThread; // rcx
  _QWORD *v10; // rax
  signed __int64 v11; // rax
  signed __int64 v12; // rdx
  signed __int64 v13; // rtt
  __int64 v14; // rax
  __int64 *v15; // rcx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned __int8 v18; // cl
  ULONG_PTR v19; // rdi
  __int64 v20; // rax
  _QWORD *v21; // rcx
  unsigned __int8 v22; // si
  int v23; // ebp
  unsigned __int8 v24; // si
  struct _KLOCK_ENTRY *v25; // rdx
  signed __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r11
  __int64 v29; // r9
  int v30; // ebp
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // rdi
  unsigned __int64 v33; // rcx
  signed __int64 v34; // rtt
  __int64 v35; // r8
  volatile signed __int32 *v36; // rcx
  __int64 v37; // r8
  volatile signed __int32 **v38; // rdx
  char v39; // di
  __int64 v40; // rdx
  unsigned int v41; // r8d
  __int64 v42; // rcx
  __int64 *v43; // rax
  struct _KLOCK_ENTRY *v44; // rdx
  unsigned __int64 v45; // rcx
  _KLOCK_ENTRY_BOOST_BITMAP v46; // r8
  __int64 v47; // rax
  struct _KPRCB *v48; // rcx
  unsigned __int32 *v49; // r8
  signed __int8 v50; // al
  signed __int8 v51; // tt
  signed __int8 v52; // al
  signed __int8 v53; // tt
  char v54; // cl
  __int64 v55; // rbx
  struct _KPRCB *v56; // rcx
  signed __int32 *v57; // r8
  unsigned __int32 v58; // eax
  unsigned __int32 v59; // ett
  unsigned __int32 v60; // eax
  unsigned __int32 v61; // ett
  signed __int32 v62; // eax
  signed __int32 v63; // ett
  __int64 v64; // rdx
  volatile signed __int32 *v65; // rax
  _QWORD *v66; // rax
  ULONG_PTR v68; // rbx
  __int64 v69; // rax
  unsigned __int64 v70; // rdx
  struct _KPRCB *v71; // rcx
  unsigned __int32 *v72; // r8
  signed __int64 v73; // rax
  signed __int64 v74; // rtt
  ULONG_PTR v75; // rdi
  __int64 v76; // rax
  _QWORD *v77; // rcx
  unsigned __int8 v78; // si
  int v79; // ebp
  struct _KPRCB *v80; // rcx
  unsigned __int32 *v81; // r8
  struct AutoBoost::_AB_THREAD_ENTRY *v82; // rdx
  AutoBoost *v83; // rcx
  char v84; // cl
  __int64 v85; // rbx
  struct _KPRCB *v86; // rcx
  signed __int32 *v87; // r8
  unsigned __int32 v88; // eax
  unsigned __int32 v89; // ett
  unsigned __int32 v90; // eax
  unsigned __int32 v91; // ett
  signed __int32 v92; // eax
  signed __int32 v93; // ett
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-68h] BYREF
  volatile signed __int32 *v95; // [rsp+A0h] [rbp+8h] BYREF

  v4 = *((_WORD *)BugCheckParameter2 + 13) & 1;
  if ( (*BugCheckParameter2 & 1LL) == 0 )
  {
    if ( !v4 )
    {
      goto LABEL_3;
    }
    CurrentIrql = KeGetCurrentIrql();
    CurrentThread = KeGetCurrentThread();
    if ( CurrentIrql > 2u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2uLL, 0LL);
    }
    if ( !CurrentIrql && (CurrentThread->MiscFlags & 0x400) == 0 && !CurrentThread->WaitBlock[3].SpareLong )
    {
      goto LABEL_15;
    }
    if ( (struct _KTHREAD *)(BugCheckParameter3[2] & 0xFFFFFFFFFFFFFFFEuLL) != CurrentThread )
    {
      KeBugCheckEx(0x1C6u, 9uLL, (ULONG_PTR)BugCheckParameter3, BugCheckParameter3[2] & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
    }
    if ( (*((_BYTE *)BugCheckParameter3 + 37) & 2) == 0 )
    {
      v10 = (_QWORD *)BugCheckParameter3[3];
      if ( v10 != BugCheckParameter2 )
      {
        if ( v10 )
        {
          KeBugCheckEx(
            0x1C6u,
            8uLL,
            (ULONG_PTR)BugCheckParameter2,
            (ULONG_PTR)BugCheckParameter3,
            BugCheckParameter3[3]);
        }
      }
    }
    if ( (BugCheckParameter3[2] & 1) != 0 )
    {
      KeBugCheckEx(0x1C6u, 0xAuLL, (ULONG_PTR)BugCheckParameter3, 0LL, 0LL);
    }
    --*((_DWORD *)BugCheckParameter3 + 8);
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( *((int *)BugCheckParameter3 + 8) > 0 )
    {
      return;
    }
    _m_prefetchw(BugCheckParameter2);
    v11 = *BugCheckParameter2;
    while ( 1 )
    {
      v12 = v11 ^ (((v11 & 0xFFFFFFFFFFFFFFFCuLL) - 1) ^ v11) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (v12 & 2) != 0 && v12 >> 2 <= 0 )
      {
        break;
      }
      v13 = v11;
      v11 = _InterlockedCompareExchange64(BugCheckParameter2, v12, v11);
      if ( v13 == v11 )
      {
        _disable();
        v14 = *BugCheckParameter3;
        if ( *(__int64 **)(*BugCheckParameter3 + 8) == BugCheckParameter3 )
        {
          v15 = (__int64 *)BugCheckParameter3[1];
          if ( (__int64 *)*v15 == BugCheckParameter3 )
          {
            *v15 = v14;
            *(_QWORD *)(v14 + 8) = v15;
            *BugCheckParameter3 = 0LL;
            BugCheckParameter3[1] = 0LL;
            CurrentPrcb = KeGetCurrentPrcb();
            SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
            if ( SchedulerAssist )
            {
              _m_prefetchw(SchedulerAssist);
              v58 = *SchedulerAssist;
              do
              {
                v12 = v58;
                LODWORD(v12) = v58 & 0xFFDFFFFF;
                v59 = v58;
                v58 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v58 & 0xFFDFFFFF, v58);
              }
              while ( v59 != v58 );
              if ( (v58 & 0x200000) != 0 )
              {
                KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
              }
            }
            _enable();
            v18 = *((_BYTE *)BugCheckParameter3 + 36);
            BugCheckParameter3[3] = 0LL;
            if ( v18 )
            {
              v19 = v18;
              if ( (KiAbpGlobalState & 1) != 0 )
              {
                _disable();
                if ( (v18 & 3) == 3 )
                {
                  v12 = 48 * ((unsigned __int64)v18 >> 4);
                  v20 = *((_QWORD *)KeGetCurrentThread()->AutoBoostThreadState + (((unsigned __int64)v18 >> 2) & 3));
                  v19 = v12 + v20 + 16;
                  v21 = *(_QWORD **)v19;
                  if ( (*(_BYTE *)(v12 + v20 + 48) & 2) != 0 )
                  {
                    v21 = (_QWORD *)v21[3];
                  }
                  if ( v21 != BugCheckParameter2 )
                  {
                    KeBugCheckEx(0x162u, (ULONG_PTR)KeGetCurrentThread(), (ULONG_PTR)BugCheckParameter2, v19, 0LL);
                  }
                }
                *(_BYTE *)(v19 + 33) = *(_BYTE *)(v19 + 33) & 0xFC | 1;
                if ( (*(_BYTE *)(v19 + 32) & 2) != 0 )
                {
                  v22 = KeGetCurrentIrql();
                  if ( v22 != 2 )
                  {
                    __writecr8(2uLL);
                  }
                  if ( KiIrqlFlags )
                  {
                    LOBYTE(v12) = 2;
                    KiRaiseIrqlProcessIrqlFlags(v22, v12);
                  }
                  v48 = KeGetCurrentPrcb();
                  v49 = (unsigned __int32 *)v48->SchedulerAssist;
                  if ( v49 )
                  {
                    _m_prefetchw(v49);
                    v60 = *v49;
                    do
                    {
                      v12 = v60;
                      LODWORD(v12) = v60 & 0xFFDFFFFF;
                      v61 = v60;
                      v60 = _InterlockedCompareExchange((volatile signed __int32 *)v49, v60 & 0xFFDFFFFF, v60);
                    }
                    while ( v61 != v60 );
                    if ( (v60 & 0x200000) != 0 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)v48);
                    }
                  }
                  _enable();
                  v23 = 0;
                  _m_prefetchw((const void *)(v19 + 35));
                  v50 = *(_BYTE *)(v19 + 35);
                  do
                  {
                    v51 = v50;
                    v50 = _InterlockedCompareExchange8((volatile signed __int8 *)(v19 + 35), v50 | 1, v50);
                  }
                  while ( v51 != v50 );
                  if ( (v50 & 1) != 0 )
                  {
                    do
                    {
                      while ( (*(_BYTE *)(v19 + 35) & 1) != 0 )
                      {
                        _mm_pause();
                      }
                      _m_prefetchw((const void *)(v19 + 35));
                      v52 = *(_BYTE *)(v19 + 35);
                      do
                      {
                        v53 = v52;
                        v52 = _InterlockedCompareExchange8((volatile signed __int8 *)(v19 + 35), v52 | 1, v52);
                      }
                      while ( v53 != v52 );
                    }
                    while ( (v52 & 1) != 0 );
                  }
                  AutoBoost::KiAbpEntryUnlink((AutoBoost *)v19, (struct AutoBoost::_AB_THREAD_ENTRY *)v12);
                  _InterlockedAnd8((volatile signed __int8 *)(v19 + 35), 0xFEu);
                }
                else
                {
                  v22 = -1;
                  v23 = 1;
                }
                v54 = *(_BYTE *)(v19 + 36);
                v55 = *(_QWORD *)(v19 + 40);
                *(_DWORD *)(v19 + 40) = 0;
                *(_QWORD *)v19 = 0LL;
                *(_WORD *)(v19 + 32) = 0;
                *(_WORD *)(v19 - 48LL * (v54 & 0x7F) - 8) |= 1 << (v54 & 0x7F);
                if ( v23 )
                {
                  v56 = KeGetCurrentPrcb();
                  v57 = (signed __int32 *)v56->SchedulerAssist;
                  if ( v57 )
                  {
                    _m_prefetchw(v57);
                    v62 = *v57;
                    do
                    {
                      v63 = v62;
                      v62 = _InterlockedCompareExchange(v57, v62 & 0xFFDFFFFF, v62);
                    }
                    while ( v63 != v62 );
                    if ( (v62 & 0x200000) != 0 )
                    {
                      KiRemoveSystemWorkPriorityKick((__int64)v56);
                    }
                  }
                  _enable();
                }
                else
                {
                  if ( KiIrqlFlags )
                  {
                    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v22);
                  }
                  __writecr8(v22);
                }
                if ( (_DWORD)v55 )
                {
                  AutoBoost::KiAbpUnboostThread(
                    *(volatile signed __int32 **)(v19 - 48LL * (*(_BYTE *)(v19 + 36) & 0x7F) - 16),
                    (__int64)BugCheckParameter2,
                    v55,
                    0LL);
                }
              }
              else
              {
                if ( (v18 & 1) != 0 )
                {
                  v44 = (struct _KLOCK_ENTRY *)KeGetCurrentThread();
                  v45 = 88 * ((unsigned __int64)v18 >> 1);
                  v46.AllFields = (unsigned __int64)v44[12].BoostBitmap;
                  v19 = v45 + v46.AllFields + 16;
                  v47 = *(_QWORD *)v19 & 0x7FFFFFFFFFFFFFFCLL;
                  if ( v47 && *(char *)(v45 + v46.AllFields + 24) >= 0 )
                  {
                    v47 |= 0x8000000000000000uLL;
                  }
                  if ( (_QWORD *)v47 != BugCheckParameter2 )
                  {
                    KeBugCheckEx(0x162u, (ULONG_PTR)v44, (ULONG_PTR)BugCheckParameter2, v19, 0LL);
                  }
                }
                else
                {
                  v44 = *(struct _KLOCK_ENTRY **)(v18 - 88LL * (*(_BYTE *)(v18 + 8LL) & 0x3F) - 16);
                }
                _disable();
                *(_BYTE *)(v19 + 10) = 0;
                LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts(
                  (_RTL_BALANCED_NODE **)v19,
                  v44,
                  (struct _KTHREAD *)BugCheckParameter2,
                  (void *)1,
                  0LL);
              }
LABEL_43:
              *((_BYTE *)BugCheckParameter3 + 36) = 0;
            }
            return;
          }
        }
LABEL_47:
        __fastfail(3u);
      }
    }
    v24 = KeGetCurrentIrql();
    if ( v24 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v24, 2);
    }
    LockHandle.LockQueue.Lock = BugCheckParameter2 + 6;
    LockHandle.LockQueue.Next = 0LL;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v25 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(BugCheckParameter2 + 6, (__int64)&LockHandle);
      if ( v25 )
      {
        KxWaitForLockOwnerShip((__int64)&LockHandle, v25);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, BugCheckParameter2 + 6);
    }
    _m_prefetchw(BugCheckParameter2);
    v26 = *BugCheckParameter2;
    do
    {
      v27 = BugCheckParameter2[2];
      v28 = (v26 >> 2) - 1;
      if ( v27 || *((_DWORD *)BugCheckParameter2 + 14) )
      {
        v29 = 2LL;
        v30 = 1;
      }
      else
      {
        v29 = 0LL;
        v30 = 0;
      }
      v31 = v26 & 0xFFFFFFFFFFFFFFFDuLL | v29;
      v32 = (v31 & 0xFFFFFFFFFFFFFFFCuLL) - 1;
      v33 = v31 ^ (v32 ^ v31) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v26 >> 2 == 1 )
      {
        if ( v27 )
        {
          v33 |= 1uLL;
        }
        else
        {
          v64 = *((unsigned int *)BugCheckParameter2 + 14);
          if ( (_DWORD)v64 )
          {
            v33 = v31 ^ ((v33 + 4 * v64) ^ v32 ^ (v32 ^ v31) & 0xFFFFFFFFFFFFFFFCuLL) & 0xFFFFFFFFFFFFFFFCuLL;
          }
        }
      }
      if ( v33 == v26 )
      {
        break;
      }
      v34 = v26;
      v26 = _InterlockedCompareExchange64(BugCheckParameter2, v33, v26);
    }
    while ( v34 != v26 );
    v35 = 0LL;
    if ( v28 )
    {
      goto LABEL_125;
    }
    v36 = (volatile signed __int32 *)BugCheckParameter2[2];
    if ( v36 )
    {
      if ( *(volatile signed __int32 **)v36 == v36 )
      {
        BugCheckParameter2[2] = 0LL;
      }
      else
      {
        BugCheckParameter2[2] = *(_QWORD *)v36;
        v37 = *(_QWORD *)v36;
        if ( *(volatile signed __int32 **)(*(_QWORD *)v36 + 8LL) != v36 )
        {
          goto LABEL_47;
        }
        v38 = (volatile signed __int32 **)*((_QWORD *)v36 + 1);
        if ( *v38 != v36 )
        {
          goto LABEL_47;
        }
        *v38 = (volatile signed __int32 *)v37;
        *(_QWORD *)(v37 + 8) = v38;
      }
      v35 = *((_QWORD *)v36 + 2);
      *((_QWORD *)v36 + 1) = v36;
      *(_QWORD *)v36 = v36;
      v95 = v36;
      goto LABEL_71;
    }
    if ( *((_DWORD *)BugCheckParameter2 + 14) )
    {
      v65 = (volatile signed __int32 *)BugCheckParameter2[1];
      BugCheckParameter2[1] = 0LL;
      *((_DWORD *)BugCheckParameter2 + 14) = 0;
      v95 = v65;
    }
    else
    {
LABEL_125:
      v95 = 0LL;
    }
LABEL_71:
    v39 = 0;
    if ( v30 )
    {
      v39 = 2;
    }
    if ( v35 )
    {
      v39 |= 1u;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    ExpCommitWakeFastResource(&v95, v40, v41, v39);
    v42 = *BugCheckParameter3;
    if ( *(__int64 **)(*BugCheckParameter3 + 8) == BugCheckParameter3 )
    {
      v43 = (__int64 *)BugCheckParameter3[1];
      if ( (__int64 *)*v43 == BugCheckParameter3 )
      {
        *v43 = v42;
        *(_QWORD *)(v42 + 8) = v43;
        *BugCheckParameter3 = 0LL;
        BugCheckParameter3[1] = 0LL;
        BugCheckParameter3[3] = 0LL;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v24);
        }
        __writecr8(v24);
        if ( *((_BYTE *)BugCheckParameter3 + 36) )
        {
          KeAbPostReleaseEx((struct _KTHREAD *)BugCheckParameter2, *((unsigned __int8 *)BugCheckParameter3 + 36));
          goto LABEL_43;
        }
        return;
      }
    }
    goto LABEL_47;
  }
  if ( !v4 )
  {
LABEL_3:
    KeBugCheckEx(0x1C6u, 3uLL, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  v5 = KeGetCurrentIrql();
  v6 = KeGetCurrentThread();
  if ( v5 > 2u )
  {
    KeBugCheckEx(0x1C6u, 0LL, v5, 2uLL, 0LL);
  }
  if ( !v5 && (v6->MiscFlags & 0x400) == 0 && !v6->WaitBlock[3].SpareLong )
  {
LABEL_15:
    KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
  }
  v7 = BugCheckParameter2 + 8;
  if ( (struct _KTHREAD *)(BugCheckParameter2[10] & 0xFFFFFFFFFFFFFFFEuLL) != v6 )
  {
    KeBugCheckEx(0x1C6u, 9uLL, (ULONG_PTR)v7, BugCheckParameter2[10] & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
  }
  if ( (*((_BYTE *)BugCheckParameter2 + 101) & 2) == 0 )
  {
    v66 = (_QWORD *)BugCheckParameter2[11];
    if ( v66 != BugCheckParameter2 )
    {
      if ( v66 )
      {
        KeBugCheckEx(0x1C6u, 8uLL, (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v7, BugCheckParameter2[11]);
      }
    }
  }
  if ( (BugCheckParameter2[10] & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xAuLL, (ULONG_PTR)v7, 0LL, 0LL);
  }
  if ( (*((_DWORD *)BugCheckParameter2 + 24))-- != 1 )
  {
    return;
  }
  v68 = *((unsigned __int8 *)BugCheckParameter2 + 100);
  _disable();
  v69 = *v7;
  if ( *(_QWORD **)(*v7 + 8LL) != v7 )
  {
    goto LABEL_47;
  }
  v70 = BugCheckParameter2[9];
  if ( *(_QWORD **)v70 != v7 )
  {
    goto LABEL_47;
  }
  *(_QWORD *)v70 = v69;
  *(_QWORD *)(v69 + 8) = v70;
  *v7 = 0LL;
  BugCheckParameter2[9] = 0LL;
  v71 = KeGetCurrentPrcb();
  v72 = (unsigned __int32 *)v71->SchedulerAssist;
  if ( v72 )
  {
    _m_prefetchw(v72);
    v88 = *v72;
    do
    {
      v70 = v88;
      LODWORD(v70) = v88 & 0xFFDFFFFF;
      v89 = v88;
      v88 = _InterlockedCompareExchange((volatile signed __int32 *)v72, v88 & 0xFFDFFFFF, v88);
    }
    while ( v89 != v88 );
    if ( (v88 & 0x200000) != 0 )
    {
      KiRemoveSystemWorkPriorityKick((__int64)v71);
    }
  }
  _enable();
  BugCheckParameter2[10] = 0LL;
  *((_BYTE *)BugCheckParameter2 + 100) = 0;
  _m_prefetchw(BugCheckParameter2);
  v73 = *BugCheckParameter2;
  do
  {
    if ( (v73 & 2) != 0 )
    {
      ExpReleaseFastResourceExclusiveSlow(BugCheckParameter2, v68);
      return;
    }
    v74 = v73;
    v73 = _InterlockedCompareExchange64(BugCheckParameter2, 0LL, v73);
  }
  while ( v74 != v73 );
  if ( (_BYTE)v68 )
  {
    v75 = v68;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      _disable();
      if ( (v68 & 3) == 3 )
      {
        v70 = 48 * (v68 >> 4);
        v76 = *((_QWORD *)KeGetCurrentThread()->AutoBoostThreadState + ((v68 >> 2) & 3));
        v75 = v70 + v76 + 16;
        v77 = *(_QWORD **)v75;
        if ( (*(_BYTE *)(v70 + v76 + 48) & 2) != 0 )
        {
          v77 = (_QWORD *)v77[3];
        }
        if ( v77 != BugCheckParameter2 )
        {
          KeBugCheckEx(0x162u, (ULONG_PTR)KeGetCurrentThread(), (ULONG_PTR)BugCheckParameter2, v75, 0LL);
        }
      }
      *(_BYTE *)(v75 + 33) = *(_BYTE *)(v75 + 33) & 0xFC | 1;
      if ( (*(_BYTE *)(v75 + 32) & 2) != 0 )
      {
        v78 = KeGetCurrentIrql();
        if ( v78 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v70) = 2;
          KiRaiseIrqlProcessIrqlFlags(v78, v70);
        }
        v80 = KeGetCurrentPrcb();
        v81 = (unsigned __int32 *)v80->SchedulerAssist;
        if ( v81 )
        {
          _m_prefetchw(v81);
          v90 = *v81;
          do
          {
            v70 = v90;
            LODWORD(v70) = v90 & 0xFFDFFFFF;
            v91 = v90;
            v90 = _InterlockedCompareExchange((volatile signed __int32 *)v81, v90 & 0xFFDFFFFF, v90);
          }
          while ( v91 != v90 );
          if ( (v90 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v80);
          }
        }
        _enable();
        v79 = 0;
        AutoBoost::KiAbpAcquireEntryLockRaw((AutoBoost *)v75, (struct AutoBoost::_AB_THREAD_ENTRY *)v70);
        AutoBoost::KiAbpEntryUnlink(v83, v82);
        _InterlockedAnd8((volatile signed __int8 *)(v75 + 35), 0xFEu);
      }
      else
      {
        v78 = -1;
        v79 = 1;
      }
      v84 = *(_BYTE *)(v75 + 36);
      v85 = *(_QWORD *)(v75 + 40);
      *(_DWORD *)(v75 + 40) = 0;
      *(_QWORD *)v75 = 0LL;
      *(_WORD *)(v75 + 32) = 0;
      *(_WORD *)(v75 - 48LL * (v84 & 0x7F) - 8) |= 1 << (v84 & 0x7F);
      if ( v79 )
      {
        v86 = KeGetCurrentPrcb();
        v87 = (signed __int32 *)v86->SchedulerAssist;
        if ( v87 )
        {
          _m_prefetchw(v87);
          v92 = *v87;
          do
          {
            v93 = v92;
            v92 = _InterlockedCompareExchange(v87, v92 & 0xFFDFFFFF, v92);
          }
          while ( v93 != v92 );
          if ( (v92 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v86);
          }
        }
        _enable();
      }
      else
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v78);
        }
        __writecr8(v78);
      }
      if ( (_DWORD)v85 )
      {
        AutoBoost::KiAbpUnboostThread(
          *(volatile signed __int32 **)(v75 - 48LL * (*(_BYTE *)(v75 + 36) & 0x7F) - 16),
          (__int64)BugCheckParameter2,
          v85,
          0LL);
      }
    }
    else
    {
      LegacyAutoBoost::KiAbPostReleaseEx((struct _KTHREAD *)BugCheckParameter2, (_QWORD *)v68, v72);
    }
  }
}

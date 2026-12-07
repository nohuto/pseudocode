/*
 * XREFs of ExAcquireFastResourceWithFlags
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpAddFastOwnerEntryToThreadList
 *     KeAbEncodeLockHandle
 *     KeAbMarkCrossThreadReleasable
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeAcquireSpinLockAtDpcLevel
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     ObfReferenceObjectWithTag
 */

char __fastcall ExAcquireFastResourceWithFlags(
        struct _KTHREAD *a1,
        ULONG_PTR BugCheckParameter2,
        char a3,
        struct _KTHREAD *a4)
{
  char v4; // di
  KSPIN_LOCK *CurrentThread; // r13
  struct _KLOCK_ENTRIES *v9; // r9
  int v10; // r14d
  unsigned __int8 CurrentIrql; // cl
  struct _KTHREAD *v12; // rdx
  volatile unsigned __int8 *v13; // rdx
  struct _KTHREAD *v14; // rsi
  unsigned __int64 *p_ThreadLock; // rcx
  char v16; // r12
  char v17; // r15
  int v18; // r14d
  bool v19; // r12
  int v20; // r15d
  char v21; // al
  struct _KPRCB *CurrentPrcb; // rcx
  struct _KTHREAD *SchedulerAssist; // r8
  struct AutoBoost::_AB_BOOST_CONTEXT *v24; // r9
  __int64 v25; // rdx
  signed __int32 LockNV; // eax
  signed __int32 v27; // ett
  struct _KTHREAD *v28; // rdx
  __int16 v29; // r10
  int v30; // edx
  unsigned __int8 v31; // r8
  struct _KTHREAD *v32; // rcx
  int v33; // ecx
  __int64 v34; // r14
  signed __int64 v35; // rax
  volatile unsigned __int8 *v36; // rdx
  __int64 v37; // rtt
  char v38; // r12
  int v39; // r9d
  __int64 v40; // rdx
  signed __int32 v41; // eax
  signed __int32 v42; // ett

  v4 = 1;
  if ( (a3 & 1) != 0 )
  {
    CurrentThread = (KSPIN_LOCK *)KeGetCurrentThread();
    v9 = (struct _KLOCK_ENTRIES *)WORD1(a1->SListFaultAddress);
    v10 = a3 & 8;
    if ( ((unsigned __int8)v9 & 1) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      v12 = KeGetCurrentThread();
      if ( CurrentIrql > (unsigned __int8)(2 - (v10 != 0)) )
      {
        KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 2LL - (v10 != 0), 0LL);
      }
      if ( CurrentIrql < 2u || (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
      {
        if ( ((unsigned __int8)v9 & 8) != 0 || (v12->ApcState.InProgressFlags & 2) == 0 )
        {
          if ( CurrentIrql || (v12->MiscFlags & 0x400) != 0 || v12->WaitBlock[3].SpareLong )
          {
            v14 = (struct _KTHREAD *)KeAbPreAcquire((__int64)a1, 0LL, v10 == 0, v9);
            if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&a1->Header.Lock, 1LL, 0LL) )
            {
              p_ThreadLock = &a1->ThreadLock;
              v16 = 3;
              if ( (a3 & 0x10) != 0 )
              {
                v16 = 15;
              }
              v17 = v16;
              v18 = v16 & 2;
              v19 = (v16 & 8) != 0;
              v20 = v17 & 4;
              *(_QWORD *)&a1->CurrentRunTime = (unsigned __int64)CurrentThread | (v20 != 0);
              LODWORD(a1->StateSaveArea) = 1;
              if ( v14 )
              {
                if ( (KiAbpGlobalState & 1) != 0 )
                {
                  LOBYTE(v13) = 2;
                  AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)&v14->QuantumTarget + 1), v13, 1);
                }
                else
                {
                  BYTE2(v14->Header.WaitListHead.Flink) = 1;
                }
                v21 = KeAbEncodeLockHandle((__int64)v14);
                p_ThreadLock = &a1->ThreadLock;
                BYTE4(a1->StateSaveArea) = v21;
              }
              if ( v18 )
              {
                _disable();
              }
              if ( v20 )
              {
                KeAcquireSpinLockAtDpcLevel(CurrentThread + 217);
                ExpAddFastOwnerEntryToThreadList((__int64)CurrentThread, v25, 1, &a1->ThreadLock);
                KxReleaseSpinLock(CurrentThread + 217);
              }
              else
              {
                ExpAddFastOwnerEntryToThreadList((__int64)CurrentThread, (__int64)v13, 0, p_ThreadLock);
              }
              if ( v18 )
              {
                CurrentPrcb = KeGetCurrentPrcb();
                SchedulerAssist = (struct _KTHREAD *)CurrentPrcb->SchedulerAssist;
                if ( SchedulerAssist )
                {
                  _m_prefetchw(SchedulerAssist);
                  LockNV = SchedulerAssist->Header.LockNV;
                  do
                  {
                    v27 = LockNV;
                    LockNV = _InterlockedCompareExchange(&SchedulerAssist->Header.Lock, LockNV & 0xFFDFFFFF, LockNV);
                  }
                  while ( v27 != LockNV );
                  if ( (LockNV & 0x200000) != 0 )
                  {
                    KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
                  }
                }
                _enable();
              }
              if ( v20 )
              {
                if ( v19 && v14 )
                {
                  v28 = v14;
LABEL_99:
                  KeAbMarkCrossThreadReleasable((AutoBoost *)CurrentPrcb, v28, SchedulerAssist, v24);
                }
LABEL_100:
                ObfReferenceObjectWithTag(CurrentThread, 'tlfD');
                return v4;
              }
              return v4;
            }
            if ( *(KSPIN_LOCK **)&a1->CurrentRunTime == CurrentThread )
            {
              ++LODWORD(a1->StateSaveArea);
              if ( v14 )
              {
                KeAbPostReleaseEx(a1, (unsigned __int64)v14);
              }
              return v4;
            }
            if ( v10 )
            {
              ExpAcquireFastResourceExclusiveSlow(
                (signed __int64 *)&a1->Header.Lock,
                (__int64)v13,
                CurrentThread,
                (AutoBoost *)v14,
                a3);
              return v4;
            }
            if ( v14 )
            {
              KeAbPostReleaseEx(a1, (unsigned __int64)v14);
            }
            return 0;
          }
LABEL_58:
          KeBugCheckEx(0x1C6u, 7uLL, 0LL, 0LL, 0LL);
        }
LABEL_54:
        KeBugCheckEx(0x1C6u, 6uLL, 0LL, 0LL, 0LL);
      }
LABEL_51:
      KeBugCheckEx(0x1C6u, 5uLL, 0LL, 0LL, 0LL);
    }
LABEL_46:
    KeBugCheckEx(0x1C6u, 3uLL, (ULONG_PTR)a1, 0LL, 0LL);
  }
  if ( (a3 & 6) == 0 )
  {
    return 0;
  }
  v29 = WORD1(a1->SListFaultAddress);
  v30 = a3 & 8;
  LOBYTE(a4) = 2 - (v30 != 0);
  if ( (v29 & 1) == 0 )
  {
    goto LABEL_46;
  }
  v31 = KeGetCurrentIrql();
  v32 = KeGetCurrentThread();
  if ( v31 > (unsigned __int8)a4 )
  {
    KeBugCheckEx(0x1C6u, 0LL, v31, 2LL - (v30 != 0), 0LL);
  }
  if ( v31 >= 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) != 0 )
  {
    goto LABEL_51;
  }
  if ( (v29 & 8) == 0 && (v32->ApcState.InProgressFlags & 2) != 0 )
  {
    goto LABEL_54;
  }
  if ( !v31 && (v32->MiscFlags & 0x400) == 0 && !v32->WaitBlock[3].SpareLong )
  {
    goto LABEL_58;
  }
  if ( (struct _KTHREAD *)(*(_QWORD *)(BugCheckParameter2 + 16) & 0xFFFFFFFFFFFFFFFEuLL) != v32 )
  {
    KeBugCheckEx(0x1C6u, 9uLL, BugCheckParameter2, *(_QWORD *)(BugCheckParameter2 + 16) & 0xFFFFFFFFFFFFFFFEuLL, 0LL);
  }
  if ( (*(_BYTE *)(BugCheckParameter2 + 37) & 2) == 0 )
  {
    a4 = *(struct _KTHREAD **)(BugCheckParameter2 + 24);
    if ( a4 )
    {
      if ( a4 != a1 )
      {
        KeBugCheckEx(0x1C6u, 2uLL, BugCheckParameter2, (ULONG_PTR)a4, 0LL);
      }
      if ( (struct _KTHREAD *)(*(_QWORD *)(BugCheckParameter2 + 16) & 0xFFFFFFFFFFFFFFFEuLL) != v32 )
      {
        KeBugCheckEx(0x1C6u, 2uLL, BugCheckParameter2, *(_QWORD *)(BugCheckParameter2 + 24), 0LL);
      }
    }
  }
  v33 = *(_DWORD *)(BugCheckParameter2 + 32);
  if ( !v33 || (*(_BYTE *)(BugCheckParameter2 + 37) & 4) != 0 )
  {
    CurrentThread = (KSPIN_LOCK *)KeGetCurrentThread();
    v34 = 0LL;
    if ( !*(_BYTE *)(BugCheckParameter2 + 36) )
    {
      v34 = KeAbPreAcquire((__int64)a1, 0LL, v30 == 0, (struct _KLOCK_ENTRIES *)a4);
    }
    do
    {
      _m_prefetchw(a1);
      v35 = *(_QWORD *)&a1->Header.Lock;
      if ( (*(_QWORD *)&a1->Header.Lock & 1LL) != 0 || (a3 & 4) == 0 && __CFSHR__(v35, 2) )
      {
        return ExpAcquireFastResourceSharedSlow(
                 a1,
                 (struct _KTHREAD *)BugCheckParameter2,
                 (struct _KTHREAD *)v34,
                 (__int64)CurrentThread,
                 a3);
      }
      v36 = (volatile unsigned __int8 *)(v35 ^ ((v35 + 4) ^ v35) & 0xFFFFFFFFFFFFFFFCuLL);
      v37 = *(_QWORD *)&a1->Header.Lock;
    }
    while ( v37 != _InterlockedCompareExchange64((volatile signed __int64 *)&a1->Header.Lock, (signed __int64)v36, v35) );
    v38 = 3;
    if ( (a3 & 0x10) != 0 )
    {
      v38 = 15;
    }
    v39 = v38 & 2;
    if ( (unsigned __int64 *)BugCheckParameter2 != &a1->ThreadLock )
    {
      *(_QWORD *)(BugCheckParameter2 + 24) = a1;
    }
    *(_QWORD *)(BugCheckParameter2 + 16) = (unsigned __int64)CurrentThread | ((v38 & 4) != 0);
    *(_DWORD *)(BugCheckParameter2 + 32) = 1;
    if ( v34 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        LOBYTE(v36) = 2;
        AutoBoost::KiAbpSetEntryValue((AutoBoost *)(v34 + 33), v36, 1);
      }
      else
      {
        *(_BYTE *)(v34 + 10) = 1;
      }
      *(_BYTE *)(BugCheckParameter2 + 36) = KeAbEncodeLockHandle(v34);
    }
    if ( v39 )
    {
      _disable();
    }
    if ( (v38 & 4) != 0 )
    {
      KeAcquireSpinLockAtDpcLevel(CurrentThread + 217);
      ExpAddFastOwnerEntryToThreadList((__int64)CurrentThread, v40, 1, (_QWORD *)BugCheckParameter2);
      KxReleaseSpinLock(CurrentThread + 217);
    }
    else
    {
      ExpAddFastOwnerEntryToThreadList((__int64)CurrentThread, (__int64)v36, 0, (_QWORD *)BugCheckParameter2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (struct _KTHREAD *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v41 = SchedulerAssist->Header.LockNV;
      do
      {
        v42 = v41;
        v41 = _InterlockedCompareExchange(&SchedulerAssist->Header.Lock, v41 & 0xFFDFFFFF, v41);
      }
      while ( v42 != v41 );
      if ( (v41 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    if ( (v38 & 4) != 0 )
    {
      if ( (v38 & 8) != 0 && v34 )
      {
        v28 = (struct _KTHREAD *)v34;
        goto LABEL_99;
      }
      goto LABEL_100;
    }
  }
  else
  {
    *(_DWORD *)(BugCheckParameter2 + 32) = v33 + 1;
  }
  return v4;
}

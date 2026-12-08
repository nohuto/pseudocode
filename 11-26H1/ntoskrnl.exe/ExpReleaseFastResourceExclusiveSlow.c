/*
 * XREFs of ExpReleaseFastResourceExclusiveSlow
 * Callers:
 *     ExpReleaseFastResourceExclusive
 *     ExReleaseFastResource
 * Callees:
 *     ?KiAbpAcquireEntryLockRaw@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbPostReleaseEx@LegacyAutoBoost@@YAXPEAX0@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExpUpdateLockWordForRelease
 *     KeAbPreWakeupHandle
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiExitDispatcher
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveBoostThread
 *     KiRemoveSystemWorkPriorityKick
 *     KiTryUnwaitThread
 *     KxWaitForLockOwnerShip
 */

void __fastcall ExpReleaseFastResourceExclusiveSlow(_QWORD *BugCheckParameter2, unsigned __int8 a2)
{
  unsigned __int64 v2; // r15
  unsigned __int8 CurrentIrql; // bp
  struct _KLOCK_ENTRY *v5; // rdx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rax
  BOOL v8; // ecx
  int v9; // r8d
  __int64 v10; // rax
  volatile signed __int32 **v11; // rdx
  char v12; // si
  bool v13; // zf
  signed __int64 v14; // rax
  signed __int64 v15; // rcx
  signed __int64 v16; // rtt
  __int64 v17; // rdx
  void *v18; // r8
  char v19; // al
  _BYTE *v20; // rsi
  __int64 v21; // rax
  _QWORD *v22; // rcx
  unsigned __int8 v23; // bp
  int v24; // r15d
  char v25; // si
  unsigned __int8 v26; // al
  struct _KPRCB *CurrentPrcb; // r13
  int v28; // eax
  volatile signed __int32 *v29; // r12
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 *v32; // rcx
  char v33; // cl
  int v34; // eax
  struct _KPRCB *v35; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  struct AutoBoost::_AB_THREAD_ENTRY *v37; // rdx
  AutoBoost *v38; // rcx
  char v39; // cl
  __int64 v40; // rbx
  struct _KPRCB *v41; // rcx
  signed __int32 *v42; // r8
  __int64 v43; // rcx
  unsigned __int32 v44; // eax
  unsigned __int32 v45; // ett
  signed __int32 v46; // eax
  signed __int32 v47; // ett
  unsigned __int64 v48; // rcx
  unsigned __int64 v49; // rcx
  signed __int64 v50; // rtt
  volatile signed __int32 *v51; // [rsp+30h] [rbp-68h]
  unsigned __int8 v52; // [rsp+38h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  volatile signed __int32 *v54; // [rsp+B0h] [rbp+18h]
  __int64 v55; // [rsp+B8h] [rbp+20h]

  v2 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  LockHandle.LockQueue.Lock = BugCheckParameter2 + 6;
  LockHandle.LockQueue.Next = 0LL;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v5 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(BugCheckParameter2 + 6, (__int64)&LockHandle);
    if ( v5 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v5);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, BugCheckParameter2 + 6);
  }
  _m_prefetchw(BugCheckParameter2);
  if ( (*BugCheckParameter2 & 2LL) == 0 )
  {
    ExpUpdateLockWordForRelease(BugCheckParameter2, 0, 1);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    goto LABEL_29;
  }
  v6 = (volatile signed __int32 *)BugCheckParameter2[2];
  v7 = 0LL;
  v8 = v6 || *((_DWORD *)BugCheckParameter2 + 14);
  v9 = *((_DWORD *)BugCheckParameter2 + 14);
  if ( v9 )
  {
    v6 = (volatile signed __int32 *)BugCheckParameter2[1];
    BugCheckParameter2[1] = 0LL;
    *((_DWORD *)BugCheckParameter2 + 14) = 0;
  }
  else if ( v6 )
  {
    if ( *(volatile signed __int32 **)v6 == v6 )
    {
      BugCheckParameter2[2] = 0LL;
    }
    else
    {
      BugCheckParameter2[2] = *(_QWORD *)v6;
      v10 = *(_QWORD *)v6;
      if ( *(volatile signed __int32 **)(*(_QWORD *)v6 + 8LL) != v6
        || (v11 = (volatile signed __int32 **)*((_QWORD *)v6 + 1), *v11 != v6) )
      {
LABEL_62:
        __fastfail(3u);
      }
      *v11 = (volatile signed __int32 *)v10;
      *(_QWORD *)(v10 + 8) = v11;
    }
    v7 = *((_QWORD *)v6 + 2);
    v9 = 1;
    *((_QWORD *)v6 + 1) = v6;
    *(_QWORD *)v6 = v6;
  }
  else
  {
    v9 = 0;
  }
  v12 = 0;
  if ( v8 )
  {
    v12 = 2;
  }
  _m_prefetchw(BugCheckParameter2);
  v13 = v7 == 0;
  v14 = *BugCheckParameter2;
  if ( v13 )
  {
    do
    {
      if ( BugCheckParameter2[2] || *((_DWORD *)BugCheckParameter2 + 14) )
      {
        v48 = v14 | 2;
      }
      else
      {
        v48 = v14 & 0xFFFFFFFFFFFFFFFDuLL;
      }
      v49 = v48 & 0xFFFFFFFFFFFFFFFEuLL;
      if ( v9 )
      {
        v49 += 4LL * v9;
      }
      if ( v49 == v14 )
      {
        break;
      }
      v50 = v14;
      v14 = _InterlockedCompareExchange64(BugCheckParameter2, v49, v14);
    }
    while ( v50 != v14 );
  }
  else
  {
    v12 |= 1u;
    do
    {
      if ( BugCheckParameter2[2] || *((_DWORD *)BugCheckParameter2 + 14) )
      {
        v15 = v14 | 2;
      }
      else
      {
        v15 = v14 & 0xFFFFFFFFFFFFFFFDuLL;
      }
      if ( v15 == v14 )
      {
        break;
      }
      v16 = v14;
      v14 = _InterlockedCompareExchange64(BugCheckParameter2, v15, v14);
    }
    while ( v16 != v14 );
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v19 = 5;
  if ( (v12 & 2) == 0 )
  {
    v19 = 1;
  }
  if ( v6 )
  {
    v25 = v19 | (2 * (v12 & 1));
    v26 = KeGetCurrentIrql();
    v52 = v26;
    if ( v26 != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(v26, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    v28 = v25 & 4;
    v29 = v6;
    while ( 1 )
    {
      v51 = *(volatile signed __int32 **)v29;
      if ( v28 )
      {
        v43 = *((_QWORD *)v29 + 6);
        if ( v43 )
        {
          KeAbPreWakeupHandle(v43, v17, (struct AutoBoost::_AB_THREAD_ENTRY *)1);
        }
      }
      v54 = v29 + 6;
      KiAcquireKobjectLockSafe(v29 + 6);
      *((_DWORD *)v29 + 7) = 1;
      v30 = *((_QWORD *)v29 + 4);
      while ( (volatile signed __int32 *)v30 != v29 + 8 )
      {
        v31 = *(_QWORD *)v30;
        v55 = *(_QWORD *)v30;
        if ( *(_QWORD *)(*(_QWORD *)v30 + 8LL) != v30 )
        {
          goto LABEL_62;
        }
        v32 = *(__int64 **)(v30 + 8);
        if ( *v32 != v30 )
        {
          goto LABEL_62;
        }
        *v32 = v31;
        *(_QWORD *)(v31 + 8) = v32;
        v33 = *(_BYTE *)(v30 + 16);
        switch ( v33 )
        {
          case 1:
            if ( !KiTryUnwaitThread((__int64)CurrentPrcb, v30, *(unsigned __int16 *)(v30 + 18), 0LL) )
            {
              goto LABEL_61;
            }
            goto LABEL_65;
          case 2:
            *(_BYTE *)(v30 + 17) = 5;
            KiInsertQueueInternal(*(_QWORD *)(v30 + 24), (LIST_ENTRY *)v30);
LABEL_65:
            v34 = *((_DWORD *)v29 + 7) - 1;
            *((_DWORD *)v29 + 7) = v34;
            if ( !v34 )
            {
              goto LABEL_66;
            }
LABEL_61:
            v30 = v55;
            break;
          case 4:
            *(_BYTE *)(v30 + 17) = 5;
            *((_DWORD *)v29 + 7) = 0;
            KiInsertQueueDpc(*(_QWORD *)(v30 + 24), (__int64)v54, v30, 0LL, 0);
            v30 = v55;
            break;
          default:
            KiTryUnwaitThread((__int64)CurrentPrcb, v30, 256LL, 0LL);
            goto LABEL_61;
        }
      }
LABEL_66:
      v29 = v51;
      _InterlockedAnd(v54, 0xFFFFFF7F);
      v28 = v25 & 4;
      if ( v51 == v6 )
      {
        KiRemoveBoostThread(CurrentPrcb, CurrentPrcb->CurrentThread);
        KiExitDispatcher(CurrentPrcb, 0LL, 1, (v25 & 2) != 0, v52);
        break;
      }
    }
  }
LABEL_29:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( (_BYTE)v2 )
  {
    v20 = (_BYTE *)v2;
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      _disable();
      if ( (v2 & 3) == 3 )
      {
        v17 = 48 * (v2 >> 4);
        v21 = *((_QWORD *)KeGetCurrentThread()->AutoBoostThreadState + ((v2 >> 2) & 3));
        v20 = (_BYTE *)(v17 + v21 + 16);
        v22 = (*(_BYTE *)(v17 + v21 + 48) & 2) != 0 ? *(_QWORD **)(*(_QWORD *)v20 + 24LL) : *(_QWORD **)v20;
        if ( v22 != BugCheckParameter2 )
        {
          KeBugCheckEx(0x162u, (ULONG_PTR)KeGetCurrentThread(), (ULONG_PTR)BugCheckParameter2, (ULONG_PTR)v20, 0LL);
        }
      }
      v20[33] = v20[33] & 0xFC | 1;
      if ( (v20[32] & 2) != 0 )
      {
        v23 = KeGetCurrentIrql();
        if ( v23 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v17) = 2;
          KiRaiseIrqlProcessIrqlFlags(v23, v17);
        }
        v35 = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)v35->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v44 = *SchedulerAssist;
          do
          {
            v17 = v44;
            LODWORD(v17) = v44 & 0xFFDFFFFF;
            v45 = v44;
            v44 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v44 & 0xFFDFFFFF, v44);
          }
          while ( v45 != v44 );
          if ( (v44 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v35);
          }
        }
        _enable();
        v24 = 0;
        AutoBoost::KiAbpAcquireEntryLockRaw((AutoBoost *)v20, (struct AutoBoost::_AB_THREAD_ENTRY *)v17);
        AutoBoost::KiAbpEntryUnlink(v38, v37);
        _InterlockedAnd8(v20 + 35, 0xFEu);
      }
      else
      {
        v23 = -1;
        v24 = 1;
      }
      v39 = v20[36];
      v40 = *((_QWORD *)v20 + 5);
      *((_DWORD *)v20 + 10) = 0;
      *(_QWORD *)v20 = 0LL;
      *((_WORD *)v20 + 16) = 0;
      *(_WORD *)&v20[-48 * (v39 & 0x7F) - 8] |= 1 << (v39 & 0x7F);
      if ( v24 )
      {
        v41 = KeGetCurrentPrcb();
        v42 = (signed __int32 *)v41->SchedulerAssist;
        if ( v42 )
        {
          _m_prefetchw(v42);
          v46 = *v42;
          do
          {
            v47 = v46;
            v46 = _InterlockedCompareExchange(v42, v46 & 0xFFDFFFFF, v46);
          }
          while ( v47 != v46 );
          if ( (v46 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v41);
          }
        }
        _enable();
      }
      else
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v23);
        }
        __writecr8(v23);
      }
      if ( (_DWORD)v40 )
      {
        AutoBoost::KiAbpUnboostThread(
          *(volatile signed __int32 **)&v20[-48 * (v20[36] & 0x7F) - 16],
          (__int64)BugCheckParameter2,
          v40,
          0LL);
      }
    }
    else
    {
      LegacyAutoBoost::KiAbPostReleaseEx((struct _KTHREAD *)BugCheckParameter2, (_QWORD *)v2, v18);
    }
  }
}

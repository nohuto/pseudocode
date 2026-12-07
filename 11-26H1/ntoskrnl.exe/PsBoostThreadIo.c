/*
 * XREFs of PsBoostThreadIo
 * Callers:
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbpApplyTargetPriority@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@U_AB_PRIORITY@1@PEAU_AB_BOOST_CONTEXT@1@PEAT_AB_IO_BOOST@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiAbSetMinimumThreadPriority@LegacyAutoBoost@@YAKPEAU_KLOCK_ENTRY@@PEAU_AB_PRIORITY@1@PEAU_SINGLE_LIST_ENTRY@@22PEAK@Z
 *     ?KiAbThreadRemoveBoostsSlow@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXT_KLOCK_ENTRY_BOOST_BITMAP@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ?KiAbThreadUnboostIoPriority@LegacyAutoBoost@@YAXPEAU_KTHREAD@@K@Z
 *     CcAcquireByteRangeForWrite
 *     CcApplyLowIoPriorityToThread
 *     CcBoostLowPriorityWorkerThread
 *     CmpLockRegistry
 *     CmpLockRegistryExclusive
 *     CmpUnlockRegistry
 *     ExDeleteResourceLite
 *     ExEnterPriorityRegionAndAcquireResourceExclusive
 *     ExEnterPriorityRegionAndAcquireResourceShared
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 *     ExpFreeOwnerEntry
 *     ExpSetResourceOwnerPointerEx
 *     ExReinitializeResourceLite
 *     ExReleaseResourceAndLeavePriorityRegion
 *     FsRtlpWaitForIoAtEof
 *     FsRtlReleaseEofLock
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 *     PsEnterPriorityRegion
 *     PsLeavePriorityRegion
 * Callees:
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     ?KiAbpThreadInsertList@AutoBoost@@YAKPEAU_KTHREAD@@PEAU_SINGLE_LIST_ENTRY@@1@Z
 *     ?KiAbThreadInsertList@LegacyAutoBoost@@YAKPEAU_KTHREAD@@PEAU_SINGLE_LIST_ENTRY@@1@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     RtlCaptureStackBackTrace
 */

void __fastcall PsBoostThreadIo(LegacyAutoBoost *this, char a2, __int64 a3, struct _SINGLE_LIST_ENTRY *a4)
{
  char v4; // si
  KIRQL v5; // bp
  LegacyAutoBoost *v6; // r15
  signed __int32 v9; // ebx
  LegacyAutoBoost **v10; // rax
  volatile signed __int64 *v11; // rcx
  char v12; // al
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rsi
  struct _KPRCB *v15; // rdx
  PVOID *Pool2; // rax
  _QWORD **v17; // r15
  _QWORD *v18; // rcx
  _QWORD *v19; // rax
  _QWORD **v20; // r15
  _QWORD *v21; // rcx
  _QWORD *v22; // rax
  LegacyAutoBoost **v23; // rax
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v4 = 0;
  v5 = 0;
  v6 = 0LL;
  if ( PspAlwaysTrackIoBoosting )
  {
    v4 = 1;
    Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x70uLL, 'sooB');
    v6 = (LegacyAutoBoost *)Pool2;
    if ( Pool2 )
    {
      RtlCaptureStackBackTrace(1u, 0xAu, Pool2 + 2, 0LL);
      *((_QWORD *)v6 + 12) = KeGetCurrentThread();
      *((_QWORD *)v6 + 13) = 0LL;
    }
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)this + 194);
  }
  if ( a2 )
  {
    if ( *((_DWORD *)this + 376) )
    {
      v9 = _InterlockedDecrement((volatile signed __int32 *)this + 376);
      if ( !v4 )
      {
        goto LABEL_18;
      }
      if ( *((_DWORD *)this + 376) )
      {
        if ( v6 )
        {
          v10 = (LegacyAutoBoost **)*((_QWORD *)this + 193);
          if ( *v10 != (LegacyAutoBoost *)((char *)this + 1536) )
          {
            goto LABEL_11;
          }
          *(_QWORD *)v6 = (char *)this + 1536;
          *((_QWORD *)v6 + 1) = v10;
          *v10 = v6;
          *((_QWORD *)this + 193) = v6;
        }
      }
      else
      {
        if ( v6 )
        {
          ExFreePoolWithTag(v6, 'sooB');
        }
        v17 = (_QWORD **)((char *)this + 1520);
        while ( 1 )
        {
          v18 = *v17;
          if ( *v17 == v17 )
          {
            break;
          }
          if ( (_QWORD **)v18[1] != v17 )
          {
            goto LABEL_11;
          }
          v19 = (_QWORD *)*v18;
          if ( *(_QWORD **)(*v18 + 8LL) != v18 )
          {
            goto LABEL_11;
          }
          *v17 = v19;
          v19[1] = v17;
          ExFreePoolWithTag(v18, 'sooB');
        }
        v20 = (_QWORD **)((char *)this + 1536);
        while ( 1 )
        {
          v21 = *v20;
          if ( *v20 == v20 )
          {
            break;
          }
          if ( (_QWORD **)v21[1] != v20 )
          {
            goto LABEL_11;
          }
          v22 = (_QWORD *)*v21;
          if ( *(_QWORD **)(*v21 + 8LL) != v21 )
          {
            goto LABEL_11;
          }
          *v20 = v22;
          v22[1] = v20;
          ExFreePoolWithTag(v21, 'sooB');
        }
      }
    }
    else
    {
      v9 = 0;
    }
    v11 = (volatile signed __int64 *)((char *)this + 1552);
    if ( !v4 )
    {
      goto LABEL_18;
    }
    goto LABEL_13;
  }
  v9 = _InterlockedIncrement((volatile signed __int32 *)this + 376);
  if ( !v4 )
  {
    goto LABEL_4;
  }
  v11 = (volatile signed __int64 *)((char *)this + 1552);
  if ( !v6 )
  {
    goto LABEL_13;
  }
  v23 = (LegacyAutoBoost **)*((_QWORD *)this + 191);
  if ( *v23 != (LegacyAutoBoost *)((char *)this + 1520) )
  {
LABEL_11:
    __fastfail(3u);
  }
  *(_QWORD *)v6 = (char *)this + 1520;
  *((_QWORD *)v6 + 1) = v23;
  *v23 = v6;
  *((_QWORD *)this + 191) = v6;
LABEL_13:
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64(v11, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented(v11, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v5);
  }
  __writecr8(v5);
  if ( !a2 )
  {
LABEL_4:
    if ( v9 != 1 )
    {
      return;
    }
    goto LABEL_19;
  }
LABEL_18:
  if ( v9 )
  {
    return;
  }
LABEL_19:
  if ( a2 )
  {
    return;
  }
  v12 = *((_BYTE *)this + 792);
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    if ( !v12 )
    {
      return;
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( !(unsigned int)AutoBoost::KiAbpThreadInsertList(
                          this,
                          (struct _KTHREAD *)&CurrentPrcb->AbPropagateBoostsList,
                          (struct _SINGLE_LIST_ENTRY *)this + 101,
                          a4) )
    {
      goto LABEL_28;
    }
    goto LABEL_27;
  }
  if ( !v12 )
  {
    return;
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  if ( (unsigned int)LegacyAutoBoost::KiAbThreadInsertList(
                       this,
                       (struct _KTHREAD *)&CurrentPrcb->AbPropagateBoostsList,
                       (struct _SINGLE_LIST_ENTRY *)this + 101,
                       a4) )
  {
LABEL_27:
    AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)CurrentPrcb, v15);
  }
LABEL_28:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
}

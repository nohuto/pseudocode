/*
 * XREFs of RtlpHpReleaseQueuedLockExclusive
 * Callers:
 *     RtlpHpVsChunkFree
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsContextAllocate
 *     RtlpHpVsContextMultiAlloc
 *     RtlpHpVsSlotAllocate
 *     RtlpHpVsSlotCompactChunks
 *     RtlpHpVsSlotFreeList
 *     RtlpHpVsSubsegmentCommitPages
 * Callees:
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbPostRelease@LegacyAutoBoost@@YAXPEAX@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     ExfTryToWakePushLock
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall RtlpHpReleaseQueuedLockExclusive(int a1, __int64 a2)
{
  volatile signed __int64 *v3; // r12
  __int64 v4; // rbx
  ULONG_PTR CurrentThread; // rdx
  unsigned int v6; // ecx
  __int64 *v7; // rax
  __int64 v8; // r14
  unsigned int v9; // r8d
  __int64 v10; // rbp
  char v11; // al
  __int64 v12; // r9
  __int64 v13; // rdi
  unsigned __int64 v14; // rbx
  _DWORD *v15; // rcx
  struct _KTHREAD *v16; // rcx
  unsigned __int8 CurrentIrql; // r13
  int v19; // r9d
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v22; // al
  signed __int8 v23; // tt
  signed __int8 v24; // al
  signed __int8 v25; // tt
  char v26; // cl
  struct _KPRCB *v27; // rcx
  signed __int32 *v28; // r8
  unsigned __int32 v29; // eax
  unsigned __int32 v30; // ett
  signed __int32 v31; // eax
  signed __int32 v32; // ett
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  if ( a1 )
  {
    v14 = *(unsigned __int8 *)(a2 + 16);
    v15 = *(_DWORD **)(a2 + 8);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *v15 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v15, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v14);
    }
    __writecr8(v14);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  else
  {
    v3 = *(volatile signed __int64 **)(a2 + 8);
    if ( (_InterlockedExchangeAdd64(v3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v3);
    }
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      v4 = 0LL;
      _disable();
      CurrentThread = (ULONG_PTR)KeGetCurrentThread();
      v6 = 0;
      v7 = *(__int64 **)(CurrentThread + 1136);
      v8 = *v7;
      v9 = *(unsigned __int8 *)(*v7 + 14);
      while ( 1 )
      {
        if ( v6 >= v9 )
        {
          v13 = 0LL;
          if ( (*(_DWORD *)(CurrentThread + 120) & 0x10000) == 0 )
          {
            KeBugCheckEx(0x162u, CurrentThread, (ULONG_PTR)v3, 0LL, 0LL);
          }
          goto LABEL_42;
        }
        v10 = 48LL * v6;
        v11 = *(_BYTE *)(v8 + v10 + 49);
        if ( (v11 & 0x10) == 0 )
        {
          v12 = *(_QWORD *)(v8 + v10 + 16);
          if ( (*(_BYTE *)(v8 + v10 + 48) & 2) != 0 )
          {
            v12 = *(_QWORD *)(v12 + 24);
          }
          if ( (volatile signed __int64 *)v12 == v3 )
          {
            v13 = v10 + v8 + 16;
            if ( (v11 & 2) != 0 )
            {
              break;
            }
          }
        }
        ++v6;
      }
      CurrentIrql = -1;
      *(_BYTE *)(v8 + v10 + 49) = v11 & 0xFC | 1;
      v19 = 1;
      if ( (*(_BYTE *)(v8 + v10 + 48) & 2) != 0 )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( CurrentIrql != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(CurrentThread) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, CurrentThread);
        }
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v29 = *SchedulerAssist;
          do
          {
            CurrentThread = v29;
            LODWORD(CurrentThread) = v29 & 0xFFDFFFFF;
            v30 = v29;
            v29 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v29 & 0xFFDFFFFF, v29);
          }
          while ( v30 != v29 );
          if ( (v29 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
        _enable();
        _m_prefetchw((const void *)(v8 + v10 + 51));
        v22 = *(_BYTE *)(v8 + v10 + 51);
        do
        {
          v23 = v22;
          v22 = _InterlockedCompareExchange8((volatile signed __int8 *)(v8 + v10 + 51), v22 | 1, v22);
        }
        while ( v23 != v22 );
        if ( (v22 & 1) != 0 )
        {
          do
          {
            while ( (*(_BYTE *)(v8 + v10 + 51) & 1) != 0 )
            {
              _mm_pause();
            }
            _m_prefetchw((const void *)(v8 + v10 + 51));
            v24 = *(_BYTE *)(v8 + v10 + 51);
            do
            {
              v25 = v24;
              v24 = _InterlockedCompareExchange8((volatile signed __int8 *)(v8 + v10 + 51), v24 | 1, v24);
            }
            while ( v25 != v24 );
          }
          while ( (v24 & 1) != 0 );
        }
        AutoBoost::KiAbpEntryUnlink((AutoBoost *)(v10 + v8 + 16), (struct AutoBoost::_AB_THREAD_ENTRY *)CurrentThread);
        _InterlockedAnd8((volatile signed __int8 *)(v8 + v10 + 51), 0xFEu);
        v19 = 0;
      }
      v26 = *(_BYTE *)(v8 + v10 + 52);
      v4 = *(_QWORD *)(v8 + v10 + 56);
      *(_DWORD *)(v8 + v10 + 56) = 0;
      *(_QWORD *)v13 = 0LL;
      *(_WORD *)(v8 + v10 + 48) = 0;
      *(_WORD *)(v13 - 48LL * (v26 & 0x7F) - 8) |= 1 << (v26 & 0x7F);
      if ( v19 )
      {
LABEL_42:
        v27 = KeGetCurrentPrcb();
        v28 = (signed __int32 *)v27->SchedulerAssist;
        if ( v28 )
        {
          _m_prefetchw(v28);
          v31 = *v28;
          do
          {
            v32 = v31;
            v31 = _InterlockedCompareExchange(v28, v31 & 0xFFDFFFFF, v31);
          }
          while ( v32 != v31 );
          if ( (v31 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v27);
          }
        }
        _enable();
        goto LABEL_21;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
LABEL_21:
      if ( (_DWORD)v4 )
      {
        AutoBoost::KiAbpUnboostThread(
          *(volatile signed __int32 **)(v13 - 48LL * (*(_BYTE *)(v13 + 36) & 0x7F) - 16),
          (__int64)v3,
          v4,
          0LL);
      }
    }
    else
    {
      LegacyAutoBoost::KiAbPostRelease((ULONG_PTR)v3, (void *)a2);
    }
    v16 = KeGetCurrentThread();
    if ( v16->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v16->ApcState.ApcListHead[0].Flink != &v16->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    *(_QWORD *)(a2 + 8) = 0LL;
  }
}

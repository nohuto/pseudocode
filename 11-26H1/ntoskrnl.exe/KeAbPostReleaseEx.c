/*
 * XREFs of KeAbPostReleaseEx
 * Callers:
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     AlpcpTryLockForCachedReferenceBlob
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacity
 *     CmpCreateKeyControlBlock
 *     CmpTryToLockHashEntryExclusive
 *     CmpTryToLockKcbExclusive
 *     CmpWaitOnHiveWriteQueue
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceWithFlags
 *     ExpAcquireFastResourceSharedSlow
 *     ExpReleaseFastResourceShared
 *     ExReleaseFastResource
 *     ExTryAcquireAutoExpandPushLockExclusive
 *     ExTryAcquireAutoExpandPushLockShared
 *     ExTryAcquireCacheAwarePushLockExclusiveEx
 *     ExTryAcquireCacheAwarePushLockSharedEx
 *     ExTryAcquirePushLockExclusiveEx
 *     ExTryAcquirePushLockSharedEx
 *     ExTryAcquireTimeRefreshLockExclusive
 *     ExTryToAcquireFastMutex
 *     ExTryToConvertFastResourceSharedToExclusive
 *     IopProcessIoTracking
 *     IopWaitAndAcquireFileObjectLock
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiForceSymbolReferences
 *     KiWaitForAllObjects
 *     MiChangingSubsectionProtos
 *     MiLockAddressSpaceToo
 *     MiLockControlAreaSectionExtend
 *     MiPrefetchControlArea
 *     MiPrefetchVirtualMemory
 *     MiReapFileOnlyPfns
 *     MiReferenceControlArea
 *     MiTryAcquirePushLockUnordered
 *     MiTryLockVad
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForExtentDeletions
 *     MmPrefetchPagesEx
 *     ObpDeleteNameCheck
 *     ObpLookupObjectName
 *     PfLockSharedTryAcquire
 *     PfpPrefetchSharedConflictNotifyEnd
 *     PopPropogateCoolingChangeV2
 *     RtlpHpTryAcquireNonCriticalLockExclusive
 *     RtlpHpVsContextAllocate
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 * Callees:
 *     ?KiAbEntryFreeAndEnableInterrupts@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_KTHREAD@@PEAXKPEAT_KLOCK_ENTRY_BOOST_BITMAP@@@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpUnboostThread@AutoBoost@@YAXPEAU_KTHREAD@@PEAXT_AB_BOOST_BITMAP@1@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemoveSystemWorkPriorityKick
 */

void __fastcall KeAbPostReleaseEx(struct _KTHREAD *a1, unsigned __int64 this)
{
  ULONG_PTR v2; // rdi
  unsigned __int64 v4; // r8
  __int64 v5; // rax
  struct _KTHREAD *v6; // rcx
  unsigned __int8 CurrentIrql; // si
  int v8; // r15d
  struct _KLOCK_ENTRY *CurrentThread; // rdx
  __int64 v10; // rcx
  _KLOCK_ENTRY_BOOST_BITMAP v11; // r8
  __int64 v12; // rax
  unsigned __int32 *SchedulerAssist; // r8
  signed __int8 v14; // al
  signed __int8 v15; // tt
  signed __int8 v16; // al
  signed __int8 v17; // tt
  char v18; // cl
  __int64 v19; // rbx
  signed __int32 *v20; // r8
  unsigned __int32 v21; // eax
  unsigned __int32 v22; // ett
  signed __int32 v23; // eax
  signed __int32 v24; // ett
  union _KLOCK_ENTRY_BOOST_BITMAP *v25; // [rsp+28h] [rbp-20h]

  v2 = this;
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    _disable();
    if ( (this & 3) == 3 )
    {
      v4 = ((unsigned __int64)(unsigned __int8)this >> 2) & 3;
      this = 48 * ((unsigned __int64)(unsigned __int8)this >> 4);
      v5 = *((_QWORD *)KeGetCurrentThread()->AutoBoostThreadState + v4);
      v2 = this + v5 + 16;
      v6 = *(struct _KTHREAD **)v2;
      if ( (*(_BYTE *)(this + v5 + 48) & 2) != 0 )
      {
        v6 = (struct _KTHREAD *)v6->SListFaultAddress;
      }
      if ( v6 != a1 )
      {
        KeBugCheckEx(0x162u, (ULONG_PTR)KeGetCurrentThread(), (ULONG_PTR)a1, v2, 0LL);
      }
    }
    *(_BYTE *)(v2 + 33) = *(_BYTE *)(v2 + 33) & 0xFC | 1;
    if ( (*(_BYTE *)(v2 + 32) & 2) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql != 2 )
      {
        __writecr8(2uLL);
      }
      if ( KiIrqlFlags )
      {
        LOBYTE(this) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, this);
      }
      SchedulerAssist = (unsigned __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        v21 = *SchedulerAssist;
        do
        {
          this = v21;
          LODWORD(this) = v21 & 0xFFDFFFFF;
          v22 = v21;
          v21 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v21 & 0xFFDFFFFF, v21);
        }
        while ( v22 != v21 );
        if ( (v21 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick();
        }
      }
      _enable();
      v8 = 0;
      _m_prefetchw((const void *)(v2 + 35));
      v14 = *(_BYTE *)(v2 + 35);
      do
      {
        v15 = v14;
        v14 = _InterlockedCompareExchange8((volatile signed __int8 *)(v2 + 35), v14 | 1, v14);
      }
      while ( v15 != v14 );
      if ( (v14 & 1) != 0 )
      {
        do
        {
          while ( (*(_BYTE *)(v2 + 35) & 1) != 0 )
          {
            _mm_pause();
          }
          _m_prefetchw((const void *)(v2 + 35));
          v16 = *(_BYTE *)(v2 + 35);
          do
          {
            v17 = v16;
            v16 = _InterlockedCompareExchange8((volatile signed __int8 *)(v2 + 35), v16 | 1, v16);
          }
          while ( v17 != v16 );
        }
        while ( (v16 & 1) != 0 );
      }
      AutoBoost::KiAbpEntryUnlink((AutoBoost *)v2, (struct AutoBoost::_AB_THREAD_ENTRY *)this);
      _InterlockedAnd8((volatile signed __int8 *)(v2 + 35), 0xFEu);
    }
    else
    {
      CurrentIrql = -1;
      v8 = 1;
    }
    v18 = *(_BYTE *)(v2 + 36);
    v19 = *(_QWORD *)(v2 + 40);
    *(_DWORD *)(v2 + 40) = 0;
    *(_QWORD *)v2 = 0LL;
    *(_WORD *)(v2 + 32) = 0;
    *(_WORD *)(v2 - 48LL * (v18 & 0x7F) - 8) |= 1 << (v18 & 0x7F);
    if ( v8 )
    {
      v20 = (signed __int32 *)KeGetCurrentPrcb()->SchedulerAssist;
      if ( v20 )
      {
        _m_prefetchw(v20);
        v23 = *v20;
        do
        {
          v24 = v23;
          v23 = _InterlockedCompareExchange(v20, v23 & 0xFFDFFFFF, v23);
        }
        while ( v24 != v23 );
        if ( (v23 & 0x200000) != 0 )
        {
          KiRemoveSystemWorkPriorityKick();
        }
      }
      _enable();
    }
    else
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
      }
      __writecr8(CurrentIrql);
    }
    if ( (_DWORD)v19 )
    {
      AutoBoost::KiAbpUnboostThread(*(_QWORD *)(v2 - 48LL * (*(_BYTE *)(v2 + 36) & 0x7F) - 16), a1, v19);
    }
  }
  else
  {
    if ( (this & 1) != 0 )
    {
      CurrentThread = (struct _KLOCK_ENTRY *)KeGetCurrentThread();
      v10 = 88LL * (unsigned __int8)(v2 >> 1);
      v11.AllFields = (unsigned __int64)CurrentThread[12].BoostBitmap;
      v2 = v10 + v11.AllFields + 16;
      v12 = *(_QWORD *)v2 & 0x7FFFFFFFFFFFFFFCLL;
      if ( v12 && *(char *)(v10 + v11.AllFields + 24) >= 0 )
      {
        v12 |= 0x8000000000000000uLL;
      }
      if ( (struct _KTHREAD *)v12 != a1 )
      {
        KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, (ULONG_PTR)a1, v2, 0LL);
      }
    }
    else
    {
      CurrentThread = *(struct _KLOCK_ENTRY **)(this - 88LL * (*(_BYTE *)(this + 8) & 0x3F) - 16);
    }
    _disable();
    *(_BYTE *)(v2 + 10) = 0;
    LegacyAutoBoost::KiAbEntryFreeAndEnableInterrupts((LegacyAutoBoost *)v2, CurrentThread, a1, (void *)1, 0, v25);
  }
}

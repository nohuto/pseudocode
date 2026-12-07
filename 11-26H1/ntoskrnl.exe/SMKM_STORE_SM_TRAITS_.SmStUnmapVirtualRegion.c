/*
 * XREFs of ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 * Callers:
 *     ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     ?SmStTrimWsStoreBatch@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAKPEAPEAXKKPEA_K@Z
 *     ?StDmFinishPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@J@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StUnlockAndUnmapRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KPEAD@Z
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     MiRestockOverCommit
 *     MiSignalCommitSignals
 *     SmKmFreeMdlForLock
 *     SmKmUnlockMdl
 *     SmpFpReleaseResource
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4,
        int a5,
        unsigned int a6)
{
  int v7; // ebp
  unsigned __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // r13
  volatile signed __int16 *v11; // rsi
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v13; // rdi
  unsigned __int64 v14; // rdi
  __int64 *v15; // rcx
  __int64 v16; // rbx
  struct _KPRCB *CurrentPrcb; // r8
  __int64 i; // rdx
  signed __int32 v19; // eax
  PMDL *v20; // rdi
  __int64 v21; // rsi
  PMDL v22; // r15
  struct _KTHREAD *v23; // rax
  unsigned __int64 v25; // r8
  __int64 v26; // r13
  __int64 v27; // rdx
  LONG *v28; // rcx
  KIRQL v29; // r9

  v7 = 0;
  v8 = *(unsigned int *)(a1 + 2640);
  v9 = *(_QWORD *)(a1 + 2648);
  v10 = *(_QWORD *)(v9 + 8LL * a2);
  v11 = (volatile signed __int16 *)(v9 + 8LL * a2);
  if ( (a6 & 8) != 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = 1;
    --CurrentThread->SpecialApcDisable;
    v13 = (AutoBoost *)KeAbPreAcquire(a1 + 2472, 0LL, 0LL, a4);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 2472), 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((unsigned __int64 *)(a1 + 2472), 0, v13, (struct _KLOCK_ENTRIES *)(a1 + 2472));
    }
    if ( v13 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v13 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v13 + 10) = 1;
      }
    }
  }
  if ( (a6 & 4) != 0 )
  {
    v26 = v10 & 0x7FFFFFFFFFFF0000LL;
    if ( *(__int64 *)v11 >= 0 )
    {
      v27 = *(_QWORD *)(a1 + 2656);
      v20 = (PMDL *)(v27 + 8LL * ((a6 >> 4) & 7));
      while ( (unsigned __int64)v20 < v27 + 80 )
      {
        if ( *v20 )
        {
          if ( (*v20)->StartVa == (PVOID)v26 )
          {
            goto LABEL_22;
          }
        }
        else if ( !v26 )
        {
          goto LABEL_22;
        }
        if ( (unsigned __int64)v20 < v27 + 64 )
        {
          v20 = (PMDL *)(v27 + 64);
        }
        else
        {
          ++v20;
        }
      }
      v20 = 0LL;
LABEL_22:
      SmKmUnlockMdl(*v20, *(_QWORD *)(a1 + 2936), a1 + 2808);
      v21 = *(_QWORD *)(a1 + 2936);
      v22 = *v20;
      if ( *(_QWORD *)(v21 + 112) == a1 + 2808
        && (unsigned int)SmpFpReleaseResource(*(PEX_SPIN_LOCK *)(a1 + 2936), 2, (__int64)*v20) )
      {
        if ( !*(_BYTE *)(v21 + 94) )
        {
          _InterlockedExchange64((volatile __int64 *)(v21 + 112), 0LL);
          KeSetEvent((PRKEVENT)(v21 + 8), 0, 0);
        }
      }
      else
      {
        SmKmFreeMdlForLock(*(_QWORD *)(v21 + 32), (unsigned int *)v22);
      }
      *v20 = 0LL;
    }
  }
  else
  {
    if ( (a6 & 2) != 0 )
    {
      _InterlockedAnd16(v11, 0x7FFFu);
      goto LABEL_25;
    }
    if ( (a6 & 1) != 0 )
    {
      goto LABEL_25;
    }
    if ( (*v11 & 0x2000) != 0 && KeGetCurrentThread() == *(struct _KTHREAD **)(a1 + 2952) )
    {
      --*(_DWORD *)(a1 + 3032);
      _InterlockedAnd16(v11, 0xDFFFu);
      goto LABEL_25;
    }
    if ( (_InterlockedDecrement16(v11) & 0x1FFF) == 0 && *(__int64 *)v11 >= 0 && (unsigned int)v8 >= 0x1000 )
    {
      v14 = v8 >> 12;
      v15 = *(__int64 **)(*(_QWORD *)(a1 + 3200) + 2208LL);
      v16 = *v15;
      if ( !*(_QWORD *)(*v15 + 17288) )
      {
LABEL_15:
        if ( (ULONG_PTR *)v16 == &MiSystemPartition && !*(_DWORD *)(v16 + 17296) )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
          for ( i = CurrentPrcb->CachedCommit; i + v14 <= 0x100; i = v19 )
          {
            v19 = _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedCommit, i + v14, i);
            if ( v19 == i )
            {
              goto LABEL_25;
            }
          }
        }
        _InterlockedAdd64((volatile signed __int64 *)(v16 + 23168), -(__int64)v14);
        v25 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 23104), -(__int64)v14);
        MiSignalCommitSignals(v16, v25 - v14, v25);
        goto LABEL_25;
      }
      v28 = (LONG *)(v16 + 17272);
      if ( KeGetCurrentIrql() == 2 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel(v28);
        v14 = MiRestockOverCommit(v16, v8 >> 12);
      }
      else
      {
        ExAcquireSpinLockExclusive(v28);
        v14 = MiRestockOverCommit(v16, v8 >> 12);
        if ( v29 != 17 )
        {
          ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v16 + 17272), v29);
          goto LABEL_51;
        }
      }
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v16 + 17272));
LABEL_51:
      if ( !v14 )
      {
        goto LABEL_25;
      }
      goto LABEL_15;
    }
  }
LABEL_25:
  if ( v7 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 2472), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((unsigned __int64 *)(a1 + 2472));
    }
    KeAbPostRelease(a1 + 2472);
    v23 = KeGetCurrentThread();
    if ( v23->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)v23->ApcState.ApcListHead[0].Flink != &v23->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
}

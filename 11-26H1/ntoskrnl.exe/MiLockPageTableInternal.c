/*
 * XREFs of MiLockPageTableInternal
 * Callers:
 *     MiAddMappedPtes
 *     MiAddMappedPtesPadding
 *     MiAdjustSecureDriverStateForIatCapture
 *     MiAllocateKernelStackPages
 *     MiBuildForkPageTable
 *     MiCheckProcessShadow
 *     MiClearDriverTablePtes
 *     MiClearMappingAndDereferenceIoSpace
 *     MiDecommitLockNewPageTable
 *     MiDeleteShadowStackPtes
 *     MiDeleteVaDirect
 *     MiDirtyPte
 *     MiEncodeProtoFill
 *     MiExpandSystemCache
 *     MiFastLockLeafPageTable
 *     MiFaultInPagedPool
 *     MiFinishLastForkPageTable
 *     MiGetWsAndMakePageTablesNx
 *     MiInitializeBootShadowStackPage
 *     MiInitializeDynamicBitmap
 *     MiInitializeWorkingSetList
 *     MiLockActivePageTableInList
 *     MiLockCode
 *     MiLockDriverPageRange
 *     MiLockPageLeafPageTable
 *     MiLockProcessParentPage
 *     MiLockVirtualMemoryRevert
 *     MiMakeDriverPagesPrivate
 *     MiMakeModifiedSystemCachePteValid
 *     MiMapDummyPages
 *     MiMapKernelScp
 *     MiMapMdlCommon
 *     MiMapMdlWithLargePages
 *     MiMapWithLargePages
 *     MiMarkBootGuardPage
 *     MiMarkBootKernelStack
 *     MiObtainSystemCacheView
 *     MiOutPageSingleKernelStack
 *     MiPageBootRegistry
 *     MiProtectLargeKernelHalRange
 *     MiProtectSharedUserPage
 *     MiReadyReservedView
 *     MiReleaseLargePdeMappings
 *     MiReleaseSystemCacheView
 *     MiReplaceImportEntry
 *     MiReplaceRotateWithDemandZeroNoCopy
 *     MiResolvePageTablePage
 *     MiReturnSystemCacheRegionsToKva
 *     MiSetPageProtection
 *     MiSetPagingOfDriver
 *     MiSetSystemCodeProtection
 *     MiSwitchToTransition
 *     MiTryLockPageTableUnordered
 *     MiUnlockCodePage
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnlockPageTableRange
 *     MiUnmapKernelScp
 *     MiUnmapLegacyAwePage
 *     MiUnmapMdlCommon
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWalkPageTablesRecursively
 *     MmMapDriverTablePage
 *     MmMapViewInSystemCache
 *     MmProtectPool
 *     MmSetAddressRangeModifiedEx
 *     MmUnmapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiTryToAcquireQueuedSpinLockInstrumented
 *     KxWaitForLockOwnerShip
 */

__int64 __fastcall MiLockPageTableInternal(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v6; // rcx
  unsigned int v7; // esi
  unsigned int v8; // ebp
  int v9; // edi
  signed __int64 v10; // rax
  struct _KPRCB *CurrentPrcb; // r8
  unsigned int v12; // ebx
  char v13; // al
  volatile __int64 *v14; // rdx
  __int64 v15; // r14
  _KLOCK_QUEUE_HANDLE *v16; // rcx
  __int64 v18; // rcx
  LONG *v19; // rcx
  struct _KLOCK_ENTRY *v20; // rax
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v23; // rdx
  int v24; // edi
  unsigned __int64 v25; // rax
  char v26; // bp
  unsigned __int32 v27; // edx
  int *v28; // rsi
  int v29; // r14d
  bool v30; // zf
  signed __int32 v31; // eax
  int v32; // ecx
  signed __int32 v33; // eax
  _KSCHEDULING_GROUP_POLICY v34; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 != 0xFFFFF6FB7DBEDF68uLL )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0xF) == 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      v18 = *(_QWORD *)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[6].Count;
      if ( v18 )
      {
        v19 = (LONG *)(v18 + 4 * ((a2 >> 3) & 0x1FF));
        if ( (a3 & 4) == 0 )
        {
          if ( (a3 & 1) == 0 )
          {
            ExAcquireSpinLockExclusiveAtDpcLevel(v19);
            return 1LL;
          }
          return ExTryAcquireSpinLockExclusiveAtDpcLevel(v19) != 0;
        }
        ExAcquireSpinLockSharedAtDpcLevel(v19);
        return 1LL;
      }
    }
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 && a2 >= 0xFFFFF6FB7DBED000uLL && a2 <= 0xFFFFF6FB7DBEDFFFuLL )
    {
      v34.Value = 0;
      v24 = a3 & 1;
      v25 = (unsigned __int64)(2 * (unsigned int)((__int64)(a2 + 0x90482413000LL) >> 3)) >> 5;
      v26 = (2 * ((__int64)(a2 + 0x90482413000LL) >> 3)) & 0x1F;
      v27 = dword_140E2E02C[v25];
      v28 = &dword_140E2E02C[v25];
      v29 = 2 << v26;
      do
      {
        while ( ((v27 >> v26) & 1) != 0 )
        {
          if ( v24 )
          {
            return 0LL;
          }
          if ( ((v27 >> v26) & 2) != 0 )
          {
            do
            {
              KeYieldProcessorEx(&v34);
              v27 = *v28;
            }
            while ( (((unsigned int)*v28 >> v26) & 1) != 0 );
          }
          else
          {
            v32 = v27 | v29;
            v33 = _InterlockedCompareExchange(v28, v27 | v29, v27);
            v30 = v27 == v33;
            v27 = v33;
            if ( v30 )
            {
              v27 = v32;
            }
          }
        }
        v31 = _InterlockedCompareExchange(v28, ~(2 << v26) & (v27 | (1 << v26)), v27);
        v30 = v27 == v31;
        v27 = v31;
        if ( v30 )
        {
          return 1LL;
        }
      }
      while ( !v24 );
      return 0LL;
    }
    v6 = *(_QWORD *)a2;
    v7 = 0;
    v8 = 0;
    if ( a2 >= 0xFFFFF6FB7DBED000uLL
      && a2 <= 0xFFFFF6FB7DBED7F8uLL
      && (v6 & 1) != 0
      && ((v6 & 0x20) == 0 || (v6 & 0x42) == 0)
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
            v23 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)a2 >> 3) & 0x1FF));
            if ( (v23 & 0x20) != 0 )
            {
              v6 |= 0x20uLL;
            }
            if ( (v23 & 0x42) != 0 )
            {
              v6 |= 0x42uLL;
            }
          }
        }
      }
    }
    v9 = a3 & 1;
    while ( 1 )
    {
      if ( (v6 & 1) == 0 )
      {
        return v7;
      }
      if ( (v6 & 0x1000000000000000LL) != 0 )
      {
        if ( v9 )
        {
          return v7;
        }
        if ( ((v6 >> 60) & 2) != 0 )
        {
          do
          {
            if ( (++v8 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v8);
            }
            else
            {
              _mm_pause();
            }
            v6 = *(_QWORD *)a2;
          }
          while ( (*(_QWORD *)a2 & 0x1000000000000000LL) != 0 );
        }
        else
        {
          if ( (MiFlags & 0x8000000) != 0 )
          {
            _mm_lfence();
          }
          v10 = _InterlockedCompareExchange64((volatile signed __int64 *)a2, v6 | 0x2000000000000000LL, v6);
          if ( v6 != v10 )
          {
            goto LABEL_15;
          }
          v6 |= 0x2000000000000000uLL;
        }
      }
      else
      {
        if ( (MiFlags & 0x8000000) != 0 )
        {
          _mm_lfence();
        }
        v10 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)a2,
                v6 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
                v6);
        if ( v6 == v10 )
        {
          return 1;
        }
        if ( v9 )
        {
          return v7;
        }
LABEL_15:
        v6 = v10;
      }
    }
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v12 = 1;
  v13 = *(_DWORD *)(a1 + 184) & 0xF;
  if ( v13 )
  {
    if ( v13 == 7 )
    {
      v14 = (volatile __int64 *)&unk_140E2ECE0;
      v15 = 1LL;
    }
    else if ( v13 == 5 )
    {
      v14 = (volatile __int64 *)&unk_140E2ECD8;
      v15 = 0LL;
    }
    else
    {
      v14 = (volatile __int64 *)&unk_140E2ECF0;
      v15 = 3LL;
    }
  }
  else
  {
    v14 = (volatile __int64 *)(a1 + 176);
    v15 = 2LL;
  }
  CurrentPrcb->SelfmapLockHandle[v15].LockQueue.Lock = (unsigned __int64 *volatile)v14;
  v16 = &CurrentPrcb->SelfmapLockHandle[v15];
  v16->LockQueue.Next = 0LL;
  if ( (a3 & 1) == 0 )
  {
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) != 0 && !PopHibernateInProgress )
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)v16, v14);
      return 1LL;
    }
    v20 = (struct _KLOCK_ENTRY *)_InterlockedExchange64(v14, (__int64)v16);
    if ( v20 )
    {
      KxWaitForLockOwnerShip((__int64)v16, v20);
      return 1LL;
    }
    return 1LL;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    _m_prefetchw((const void *)v14);
    if ( *v14 || _InterlockedCompareExchange64(v14, (signed __int64)v16, 0LL) )
    {
      v12 = 0;
      _mm_pause();
    }
  }
  else
  {
    return (unsigned int)KiTryToAcquireQueuedSpinLockInstrumented((signed __int64)v16, v14);
  }
  return v12;
}

/*
 * XREFs of MiRemoveLockedPageChargeAndDecRef
 * Callers:
 *     MiBuildReservationCluster
 *     MiCompleteTransitionPfnFault
 *     MiCopyFileOnlyPage
 *     MiDoubleUnlockMdlPage
 *     MiFinalizeImageHeaderPage
 *     MiFinishHardFault
 *     MiFinishLastForkPageTable
 *     MiHandleCollidedFault
 *     MiHandleTransitionFault
 *     MiHardFaultPageRelease
 *     MiInitializeImageProtos
 *     MiJumpStackTarget
 *     MiLockProcessParentPage
 *     MiMigratePfn
 *     MiPrivateFixup
 *     MiProbeLockFrame
 *     MiProbeUnlockPage
 *     MiReleaseCachedPageLocks
 *     MiResolveDemandZeroFault
 *     MiReturnPfnReferenceCountAtDpc
 *     MiSoftFaultClusterTradeAcquireLocks
 *     MiSwapStackPage
 *     MiUnlockCodePage
 *     MiUnlockDataCopyPages
 *     MiUnlockMirrorWritePages
 *     MiUnlockProtoPoolPage
 *     MiUpdateImportRelocationsOnDriverPrivatePages
 *     MiWaitForCollidedFaultComplete
 *     MiWalkVaRange
 *     MmCheckCachedPageStates
 *     MmCopyToCachedPage
 *     MmDbgMarkPfnModifiedWorker
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 *     MiBadRefCount
 *     MiInsertPageInFreeOrZeroedList
 *     MiInsertPageInList
 *     MiPteHasShadow
 *     MiReleasePageFileInfo
 *     MiRestockOverCommit
 */

__int64 __fastcall MiRemoveLockedPageChargeAndDecRef(__int64 a1)
{
  int v2; // edx
  int v3; // ebx
  int v4; // ecx
  __int64 v5; // rax
  char v6; // al
  __int64 v7; // rsi
  unsigned __int64 v8; // rbp
  struct _KPRCB *CurrentPrcb; // r8
  __int64 i; // rdx
  signed __int32 v11; // eax
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  struct _KPRCB *v16; // r8
  signed __int32 CachedResidentAvailable; // edx
  bool v18; // zf
  signed __int32 v19; // eax
  __int64 v21; // rdx
  __int64 *v22; // r8
  __int64 v23; // rax
  __int64 v24; // rdx
  LONG *v25; // rcx
  KIRQL v26; // bp
  unsigned __int64 v27; // rcx
  _KEVENT *v28; // rcx
  LONG *v29; // rcx
  unsigned __int64 v30; // rcx
  _KPROCESS *v31; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v33; // r9
  int v34; // eax
  unsigned __int64 v35; // rdx
  LONG *v36; // rcx
  KIRQL v37; // r9

  if ( !(unsigned __int16)*(_DWORD *)(a1 + 32) )
  {
    MiBadRefCount(a1);
  }
  v2 = *(_DWORD *)(a1 + 32);
  v3 = v2 ^ (unsigned __int16)((v2 - 1) ^ v2);
  *(_DWORD *)(a1 + 32) = v3;
  if ( (_WORD)v2 == 1 && (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_43;
  }
  if ( (*(_QWORD *)(a1 + 40) & 0x10000000000LL) != 0 || (*(_QWORD *)(a1 + 40) & 0x20000000000000LL) != 0 )
  {
    return 0LL;
  }
  v4 = *(_DWORD *)(a1 + 32);
  if ( (_WORD)v4 )
  {
    v5 = *(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL;
    if ( (_WORD)v4 == 1 )
    {
      if ( v5 || (*(_BYTE *)(a1 + 34) & 8) != 0 )
      {
        LODWORD(v5) = 1;
      }
      if ( !(_DWORD)v5 )
      {
        return 0LL;
      }
    }
    else if ( (_WORD)v4 != 2 || !v5 || (*(_BYTE *)(a1 + 34) & 8) == 0 )
    {
      return 0LL;
    }
  }
  if ( (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) > 0xFFFFF6BFFFFFFF78uLL
    || (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) < 0xFFFFF68000000000uLL )
  {
    v6 = *(_BYTE *)(a1 + 35);
    if ( (v6 & 0x20) != 0 )
    {
      *(_BYTE *)(a1 + 35) = v6 & 0xDF;
      goto LABEL_29;
    }
  }
  v7 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  if ( *(__int64 *)(a1 + 40) < 0 && (*(_DWORD *)(a1 + 16) & 0x400LL) != 0
    || (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL
    && (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
    && (*(_BYTE *)(a1 + 35) & 0x20) != 0
    || (_WORD)v2 == 1 && (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
  {
    v8 = 1LL;
    if ( !*(_QWORD *)(v7 + 17288) )
    {
      goto LABEL_16;
    }
    v36 = (LONG *)(v7 + 17272);
    if ( KeGetCurrentIrql() == 2 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v36);
      v8 = MiRestockOverCommit(v7, 1uLL);
    }
    else
    {
      ExAcquireSpinLockExclusive(v36);
      v8 = MiRestockOverCommit(v7, 1uLL);
      if ( v37 != 17 )
      {
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v7 + 17272), v37);
        goto LABEL_117;
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v7 + 17272));
LABEL_117:
    if ( !v8 )
    {
      goto LABEL_25;
    }
LABEL_16:
    if ( (ULONG_PTR *)v7 == &MiSystemPartition && !*(_DWORD *)(v7 + 17296) )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
      for ( i = CurrentPrcb->CachedCommit; i + v8 <= 0x100; i = v11 )
      {
        v11 = _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedCommit, i + v8, i);
        if ( v11 == i )
        {
          goto LABEL_26;
        }
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v7 + 23168), -(__int64)v8);
    v12 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 + 23104), -(__int64)v8);
    v13 = *(_QWORD *)(v7 + 17248);
    v14 = *(_QWORD *)(v7 + 17240);
    v15 = v12 - v8;
    if ( v12 - v8 > v12 )
    {
      if ( (v15 < v13 || v12 >= v13) && (v15 < v14 || v12 >= v14) )
      {
        goto LABEL_25;
      }
    }
    else if ( (v12 < v13 || v15 >= v13) && (v12 < v14 || v15 >= v14) )
    {
      goto LABEL_25;
    }
    v25 = (LONG *)(v7 + 17272);
    if ( KeGetCurrentIrql() == 2 )
    {
      v26 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v25);
    }
    else
    {
      v26 = ExAcquireSpinLockExclusive(v25);
    }
    v27 = *(_QWORD *)(v7 + 23104);
    if ( v27 >= *(_QWORD *)(v7 + 17240) )
    {
      v34 = *(_DWORD *)(*(_QWORD *)(v7 + 376) + 4LL);
      if ( v27 >= *(_QWORD *)(v7 + 17248) )
      {
        if ( !v34 )
        {
          KeSetEvent(*(PRKEVENT *)(v7 + 376), 0, 0);
        }
        if ( *(_QWORD *)(v7 + 23448) == *(_QWORD *)(v7 + 17224) )
        {
          KeSetEvent(*(PRKEVENT *)(v7 + 384), 0, 0);
        }
      }
      else if ( v34 == 1 )
      {
        KeResetEvent(*(PRKEVENT *)(v7 + 376));
        KeResetEvent(*(PRKEVENT *)(v7 + 384));
      }
      if ( *(_DWORD *)(*(_QWORD *)(v7 + 368) + 4LL) != 1 )
      {
        goto LABEL_70;
      }
      v28 = *(_KEVENT **)(v7 + 368);
    }
    else
    {
      if ( !*(_DWORD *)(*(_QWORD *)(v7 + 368) + 4LL) )
      {
        KeSetEvent(*(PRKEVENT *)(v7 + 368), 0, 0);
      }
      if ( *(_DWORD *)(*(_QWORD *)(v7 + 376) + 4LL) != 1 )
      {
        goto LABEL_70;
      }
      KeResetEvent(*(PRKEVENT *)(v7 + 376));
      v28 = *(_KEVENT **)(v7 + 384);
    }
    KeResetEvent(v28);
LABEL_70:
    v29 = (LONG *)(v7 + 17272);
    if ( v26 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v29);
    }
    else
    {
      ExReleaseSpinLockExclusive(v29, v26);
    }
  }
LABEL_25:
  if ( (ULONG_PTR *)v7 != &MiSystemPartition )
  {
    v30 = 1LL;
    goto LABEL_73;
  }
LABEL_26:
  v16 = KeGetCurrentPrcb();
  CachedResidentAvailable = v16->CachedResidentAvailable;
  if ( CachedResidentAvailable == -1 )
  {
    v30 = 1LL;
LABEL_73:
    _InterlockedAdd64((volatile signed __int64 *)(v7 + 22528), v30);
    goto LABEL_29;
  }
  do
  {
    if ( (unsigned __int64)(CachedResidentAvailable + 1LL) > 0x100 )
    {
      break;
    }
    v19 = _InterlockedCompareExchange(
            (volatile signed __int32 *)&v16->CachedResidentAvailable,
            CachedResidentAvailable + 1,
            CachedResidentAvailable);
    v18 = CachedResidentAvailable == v19;
    CachedResidentAvailable = v19;
    if ( v18 )
    {
      goto LABEL_29;
    }
  }
  while ( v19 != -1 );
  v30 = 1LL;
  if ( CachedResidentAvailable > 192
    && CachedResidentAvailable == _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&v16->CachedResidentAvailable,
                                    192,
                                    CachedResidentAvailable) )
  {
    v30 = CachedResidentAvailable - 192 + 1LL;
  }
  if ( v30 )
  {
    goto LABEL_73;
  }
LABEL_29:
  if ( (_WORD)v3 )
  {
    return 0LL;
  }
LABEL_43:
  if ( (*(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL) != 0 )
  {
    KeBugCheckEx(0x4Eu, 7uLL, (a1 + 0x220000000000LL) / 48, *(_QWORD *)(a1 + 24) & 0x3FFFFFFFFFFFFFFFLL, 0LL);
  }
  if ( (*(_QWORD *)(a1 + 24) & 0x4000000000000000LL) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 35) & 0x10) != 0 )
    {
      *(_DWORD *)(a1 + 32) &= ~0x10000000u;
    }
    v35 = *(_QWORD *)(a1 + 16);
    if ( (v35 & 0x400) == 0 && ((v35 & 8) != 0 || (v35 & 4) != 0) && v35 )
    {
      MiReleasePageFileInfo(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL)), v35, 1);
    }
    MiInsertPageInFreeOrZeroedList((a1 + 0x220000000000LL) / 48, 2LL);
  }
  else
  {
    v21 = *(_QWORD *)(a1 + 16);
    v22 = (__int64 *)(a1 + 16);
    if ( (unsigned __int64)(a1 + 16) >= 0xFFFFF6FB7DBED000uLL
      && (unsigned __int64)v22 <= 0xFFFFF6FB7DBED7F8uLL
      && (v21 & 1) != 0
      && ((v21 & 0x20) == 0 || (v21 & 0x42) == 0) )
    {
      v31 = MiPteHasShadow();
      if ( v31 )
      {
        KernelWaitTime = v31[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v33 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)v22 >> 3) & 0x1FF));
          if ( (v33 & 0x20) != 0 )
          {
            v21 |= 0x20uLL;
          }
          if ( (v33 & 0x42) != 0 )
          {
            v21 |= 0x42uLL;
          }
        }
      }
    }
    v23 = -65537LL;
    if ( (v21 & 0x400) != 0 )
    {
      v23 = -5LL;
    }
    *v22 = v23 & v21;
    v24 = 8LL;
    if ( (*(_BYTE *)(a1 + 34) & 0x10) == 0 )
    {
      v24 = 4LL;
    }
    MiInsertPageInList(a1, v24);
  }
  return 1LL;
}

/*
 * XREFs of MiLockProtoPoolPage
 * Callers:
 *     MiAllocateInPageSupport
 *     MiCombineWithExisting
 *     MiCombineWithStandbyExisting
 *     MiDeleteMergedPte
 *     MiGetPageFileSectionForReservation
 *     MiInsertLargeVadMapping
 *     MiLockCode
 *     MiMakePageAvoidRead
 *     MiMakeProtoPoolReadOnly
 *     MiMigratePfn
 *     MiQueryPteAttributes
 *     MiReplaceLockedPage
 *     MiResolveProtoCombine
 *     MiResolveProtoPteFault
 *     MiSoftFaultClusterTradeAcquireLocks
 *     MiSoftFaultMappedView
 *     MiTranslatePageForCopy
 *     MiWalkEntireSubsection
 *     MiWalkVaRange
 *     MiZeroCfgSystemWideBitmapWorker
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiGetContainingPageTable
 *     MiGetLeafPfnBuddy
 *     MiReturnCommit
 *     MiSafeLockPage
 *     MiSpinForProtoPoolLock
 */

__int64 __fastcall MiLockProtoPoolPage(ULONG_PTR BugCheckParameter4, _BYTE *a2)
{
  unsigned __int64 v2; // rbp
  BOOL v5; // r13d
  ULONG_PTR v6; // rdi
  unsigned __int64 v7; // rsi
  unsigned __int64 ContainingPageTable; // rsi
  __int64 v10; // rbx
  unsigned int v11; // r12d
  unsigned __int8 v12; // r8
  unsigned __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rax
  bool v16; // zf
  unsigned __int64 v17; // rcx
  volatile signed __int64 *v18; // rdx
  signed __int64 i; // rcx
  signed __int64 v20; // rax
  char v21; // si
  __int64 v22; // rcx
  ULONG_PTR *v23; // rdi
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v26; // ett
  char v27; // al
  unsigned __int64 LeafPfnBuddy; // rax
  _QWORD *v29; // rcx
  _BYTE v30[4]; // [rsp+60h] [rbp+0h] BYREF

  v2 = (unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL;
  if ( a2 )
  {
    *a2 = 17;
  }
  v5 = BugCheckParameter4 >= 0xFFFF800000000000uLL
    && *((_BYTE *)&MiState + ((BugCheckParameter4 >> 39) & 0x1FF) + 46064) == 4;
  v6 = BugCheckParameter4 & 0xFFFFFFFFFFFFLL;
LABEL_7:
  if ( v5 )
  {
    ContainingPageTable = MiGetContainingPageTable(BugCheckParameter4);
    goto LABEL_17;
  }
  while ( 1 )
  {
    do
    {
      v7 = *(_QWORD *)(((v6 >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      if ( (v7 & 1) == 0 || (v7 & 0x200) != 0 )
      {
        return 0LL;
      }
      ContainingPageTable = (v7 >> 12) & 0xFFFFFFFFFFLL;
    }
    while ( ContainingPageTable > qword_140E2DB60
         || (*(_QWORD *)(48 * ContainingPageTable - 0x220000000000LL + 40) & 0x40000000000000LL) == 0 );
LABEL_17:
    v10 = 48 * ContainingPageTable - 0x220000000000LL;
    if ( a2 )
    {
      v27 = MiSafeLockPage(ContainingPageTable);
      *(_BYTE *)v2 = v27;
      v12 = v27;
      if ( v27 != 17 )
      {
        goto LABEL_25;
      }
      goto LABEL_7;
    }
    *(_BYTE *)v2 = 17;
    v11 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v11 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v11);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v10 + 24) < 0 );
    }
    v12 = *(_BYTE *)v2;
LABEL_25:
    if ( v5 )
    {
      goto LABEL_37;
    }
    v13 = *(_QWORD *)(((v6 >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    if ( (v13 & 1) == 0 || (v13 & 0x200) != 0 )
    {
      break;
    }
    if ( ContainingPageTable == ((v13 >> 12) & 0xFFFFFFFFFFLL) )
    {
      if ( (*(_QWORD *)(v10 + 40) & 0x10000000000LL) != 0 || (*(_QWORD *)(v10 + 40) & 0x20000000000000LL) != 0 )
      {
        goto LABEL_36;
      }
      v14 = *(_DWORD *)(v10 + 32);
      if ( (_WORD)v14 )
      {
        v15 = *(_QWORD *)(v10 + 24) & 0x3FFFFFFFFFFFFFFFLL;
        if ( (_WORD)v14 == 1 )
        {
          if ( v15 || (*(_BYTE *)(v10 + 34) & 8) != 0 )
          {
            LODWORD(v15) = 1;
          }
          if ( !(_DWORD)v15 )
          {
            goto LABEL_36;
          }
        }
        else if ( (_WORD)v14 != 2 || !v15 || (*(_BYTE *)(v10 + 34) & 8) == 0 )
        {
          goto LABEL_36;
        }
      }
      if ( *(__int64 *)(v10 + 40) < 0 && (*(_DWORD *)(v10 + 16) & 0x400LL) != 0
        || (v21 = 0, (*(_QWORD *)(v10 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL)
        && (*(_QWORD *)(v10 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
        && (*(_BYTE *)(v10 + 35) & 0x20) != 0 )
      {
        v21 = 1;
      }
      v22 = (*(_QWORD *)(v10 + 40) >> 43) & 0x3FFLL;
      v23 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + v22);
      if ( v21 && !(unsigned int)MiChargeCommit(*((_QWORD *)qword_140E2EF88 + v22), 1LL, 4LL, 0x8000000000000000uLL) )
      {
        goto LABEL_37;
      }
      if ( v23 == &MiSystemPartition )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
        while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
        {
          v26 = CachedResidentAvailable;
          CachedResidentAvailable = _InterlockedCompareExchange(
                                      (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                      CachedResidentAvailable - 1,
                                      CachedResidentAvailable);
          if ( v26 == CachedResidentAvailable )
          {
            goto LABEL_36;
          }
        }
      }
      if ( !(unsigned int)MiChargePartitionResidentAvailable((__int64)v23, 1uLL, 0xFFFFFFFFLL) )
      {
        if ( v21 )
        {
          MiReturnCommit((__int64)v23, 1uLL, 0);
        }
        goto LABEL_37;
      }
LABEL_36:
      *(_DWORD *)(v10 + 32) = (*(_DWORD *)(v10 + 32) + 1) ^ (*(_DWORD *)(v10 + 32) ^ (*(_DWORD *)(v10 + 32) + 1)) & 0xFFFF0000;
LABEL_37:
      if ( *(_BYTE *)v2 != 17 )
      {
        *a2 = *(_BYTE *)v2;
      }
      v16 = (*(_BYTE *)(v10 + 34) & 0x20) == 0;
      *(_OWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
      *(_OWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
      *(_OWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
      *(_OWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 0LL;
      if ( v16 )
      {
        *(_DWORD *)(v10 + 32) |= 0x200000u;
      }
      else
      {
        *(_DWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0;
        LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)v10, 1LL);
        if ( LeafPfnBuddy )
        {
          v29 = *(_QWORD **)(LeafPfnBuddy + 8);
          if ( *v29 != LeafPfnBuddy )
          {
            __fastfail(3u);
          }
          *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v29;
          *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = LeafPfnBuddy;
          *v29 = v2 + 64;
          *(_QWORD *)(LeafPfnBuddy + 8) = v2 + 64;
        }
        else
        {
          *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = ((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                              + 64;
          *(_QWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = ((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                              + 64;
          *(_QWORD *)v10 = ((v2 + 64) >> 3) ^ (*(_QWORD *)v10 ^ ((v2 + 64) >> 3)) & 0xFFFFF00000000001uLL;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiSpinForProtoPoolLock(v2 + 64);
        *(_DWORD *)(((unsigned __int64)v30 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx((unsigned int *)(v2 + 4));
          }
          while ( *(__int64 *)(v10 + 24) < 0 );
        }
      }
      if ( (*(_QWORD *)(v10 + 24) & 0x4000000000000000LL) == 0 && (*(_QWORD *)(v10 + 40) & 0x10000000000LL) == 0 )
      {
        v17 = (__int64)(*(_QWORD *)(v10 + 8) << 25) >> 16;
        if ( v17 < 0xFFFF800000000000uLL || *((_BYTE *)&MiState + ((v17 >> 39) & 0x1FF) + 46064) != 4 )
        {
          v18 = (volatile signed __int64 *)(*(_QWORD *)(v10 + 8) | 0x8000000000000000uLL);
          if ( (*v18 & 0x20) == 0 )
          {
            for ( i = *v18; ; i = v20 )
            {
              if ( (MiFlags & 0x8000000) != 0 )
              {
                _mm_lfence();
              }
              v20 = _InterlockedCompareExchange64(v18, i | 0x20, i);
              if ( i == v20 )
              {
                break;
              }
            }
          }
        }
      }
      _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      return v10;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v12 <= 1u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
        v12 = *(_BYTE *)v2;
      }
      __writecr8(v12);
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(v10 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v12 <= 1u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
      v12 = *(_BYTE *)v2;
    }
    __writecr8(v12);
  }
  return 0LL;
}

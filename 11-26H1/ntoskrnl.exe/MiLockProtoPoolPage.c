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
  unsigned __int64 v9; // rdx
  __int64 v11; // rbx
  unsigned int v12; // r12d
  unsigned __int8 v13; // r8
  unsigned __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // rax
  bool v17; // zf
  unsigned __int64 v18; // rcx
  volatile signed __int64 *v19; // rdx
  signed __int64 i; // rcx
  signed __int64 v21; // rax
  char v22; // si
  __int64 v23; // rcx
  ULONG_PTR *v24; // rdi
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v27; // ett
  char v28; // al
  unsigned __int64 LeafPfnBuddy; // rax
  _QWORD *v30; // rcx
  _BYTE v31[4]; // [rsp+60h] [rbp+0h] BYREF

  v2 = (unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL;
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
    while ( 1 )
    {
      v7 = *(_QWORD *)(((v6 >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      if ( (v7 & 1) == 0 || (v7 & 0x200) != 0 )
      {
        return 0LL;
      }
      ContainingPageTable = (v7 >> 12) & 0xFFFFFFFFFFLL;
      if ( ContainingPageTable <= qword_140E2DB60 )
      {
        v9 = 0xFFFFDE0000000000uLL;
        if ( (*(_QWORD *)(48 * ContainingPageTable - 0x220000000000LL + 40) & 0x40000000000000LL) != 0 )
        {
          break;
        }
      }
    }
LABEL_17:
    v11 = 48 * ContainingPageTable - 0x220000000000LL;
    if ( a2 )
    {
      v28 = MiSafeLockPage(ContainingPageTable, v9);
      *(_BYTE *)v2 = v28;
      v13 = v28;
      if ( v28 != 17 )
      {
        goto LABEL_25;
      }
      goto LABEL_7;
    }
    *(_BYTE *)v2 = 17;
    v12 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v12 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v12);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v11 + 24) < 0 );
    }
    v13 = *(_BYTE *)v2;
LABEL_25:
    if ( v5 )
    {
      goto LABEL_37;
    }
    v14 = *(_QWORD *)(((v6 >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
    if ( (v14 & 1) == 0 || (v14 & 0x200) != 0 )
    {
      break;
    }
    if ( ContainingPageTable == ((v14 >> 12) & 0xFFFFFFFFFFLL) )
    {
      if ( (*(_QWORD *)(v11 + 40) & 0x10000000000LL) != 0 || (*(_QWORD *)(v11 + 40) & 0x20000000000000LL) != 0 )
      {
        goto LABEL_36;
      }
      v15 = *(_DWORD *)(v11 + 32);
      if ( (_WORD)v15 )
      {
        v16 = *(_QWORD *)(v11 + 24) & 0x3FFFFFFFFFFFFFFFLL;
        if ( (_WORD)v15 == 1 )
        {
          if ( v16 || (*(_BYTE *)(v11 + 34) & 8) != 0 )
          {
            LODWORD(v16) = 1;
          }
          if ( !(_DWORD)v16 )
          {
            goto LABEL_36;
          }
        }
        else if ( (_WORD)v15 != 2 || !v16 || (*(_BYTE *)(v11 + 34) & 8) == 0 )
        {
          goto LABEL_36;
        }
      }
      if ( *(__int64 *)(v11 + 40) < 0 && (*(_DWORD *)(v11 + 16) & 0x400LL) != 0
        || (v22 = 0, (*(_QWORD *)(v11 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL)
        && (*(_QWORD *)(v11 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
        && (*(_BYTE *)(v11 + 35) & 0x20) != 0 )
      {
        v22 = 1;
      }
      v23 = (*(_QWORD *)(v11 + 40) >> 43) & 0x3FFLL;
      v24 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + v23);
      if ( v22 && !(unsigned int)MiChargeCommit(*((_QWORD *)qword_140E2EF88 + v23), 1LL, 4LL, 0x8000000000000000uLL) )
      {
        goto LABEL_37;
      }
      if ( v24 == &MiSystemPartition )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
        while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
        {
          v27 = CachedResidentAvailable;
          CachedResidentAvailable = _InterlockedCompareExchange(
                                      (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                      CachedResidentAvailable - 1,
                                      CachedResidentAvailable);
          if ( v27 == CachedResidentAvailable )
          {
            goto LABEL_36;
          }
        }
      }
      if ( !(unsigned int)MiChargePartitionResidentAvailable((__int64)v24, 1uLL, 0xFFFFFFFFLL) )
      {
        if ( v22 )
        {
          MiReturnCommit((__int64)v24, 1uLL, 0);
        }
        goto LABEL_37;
      }
LABEL_36:
      *(_DWORD *)(v11 + 32) = (*(_DWORD *)(v11 + 32) + 1) ^ (*(_DWORD *)(v11 + 32) ^ (*(_DWORD *)(v11 + 32) + 1)) & 0xFFFF0000;
LABEL_37:
      if ( *(_BYTE *)v2 != 17 )
      {
        *a2 = *(_BYTE *)v2;
      }
      v17 = (*(_BYTE *)(v11 + 34) & 0x20) == 0;
      *(_OWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
      *(_OWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
      *(_OWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
      *(_OWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 0LL;
      if ( v17 )
      {
        *(_DWORD *)(v11 + 32) |= 0x200000u;
      }
      else
      {
        *(_DWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0;
        LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)v11, 1LL);
        if ( LeafPfnBuddy )
        {
          v30 = *(_QWORD **)(LeafPfnBuddy + 8);
          if ( *v30 != LeafPfnBuddy )
          {
            __fastfail(3u);
          }
          *(_QWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v30;
          *(_QWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = LeafPfnBuddy;
          *v30 = v2 + 64;
          *(_QWORD *)(LeafPfnBuddy + 8) = v2 + 64;
        }
        else
        {
          *(_QWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = ((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                              + 64;
          *(_QWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = ((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                              + 64;
          *(_QWORD *)v11 = ((v2 + 64) >> 3) ^ (*(_QWORD *)v11 ^ ((v2 + 64) >> 3)) & 0xFFFFF00000000001uLL;
        }
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        MiSpinForProtoPoolLock(v2 + 64);
        *(_DWORD *)(((unsigned __int64)v31 & 0xFFFFFFFFFFFFFFC0uLL) + 4) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx((unsigned int *)(v2 + 4));
          }
          while ( *(__int64 *)(v11 + 24) < 0 );
        }
      }
      if ( (*(_QWORD *)(v11 + 24) & 0x4000000000000000LL) == 0 && (*(_QWORD *)(v11 + 40) & 0x10000000000LL) == 0 )
      {
        v18 = (__int64)(*(_QWORD *)(v11 + 8) << 25) >> 16;
        if ( v18 < 0xFFFF800000000000uLL || *((_BYTE *)&MiState + ((v18 >> 39) & 0x1FF) + 46064) != 4 )
        {
          v19 = (volatile signed __int64 *)(*(_QWORD *)(v11 + 8) | 0x8000000000000000uLL);
          if ( (*v19 & 0x20) == 0 )
          {
            for ( i = *v19; ; i = v21 )
            {
              if ( (MiFlags & 0x8000000) != 0 )
              {
                _mm_lfence();
              }
              v21 = _InterlockedCompareExchange64(v19, i | 0x20, i);
              if ( i == v21 )
              {
                break;
              }
            }
          }
        }
      }
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      return v11;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v13 <= 1u )
    {
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
        v13 = *(_BYTE *)v2;
      }
      __writecr8(v13);
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v13 <= 1u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
      v13 = *(_BYTE *)v2;
    }
    __writecr8(v13);
  }
  return 0LL;
}

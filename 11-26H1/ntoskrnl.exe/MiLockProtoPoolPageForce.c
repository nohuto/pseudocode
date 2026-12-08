/*
 * XREFs of MiLockProtoPoolPageForce
 * Callers:
 *     MiCreateFileOnlyImageFixupExtents
 *     MiDeletePerSessionProtos
 *     MiEliminateOverlappingExtents
 *     MiEnableLargeSubsection
 *     MiFaultGetFileExtents
 *     MiFillFileOnlyProtoAsBad
 *     MiInitializeImageProtos
 *     MiInitializeNewImageSectionProtos
 *     MiInitializeNewPfnsLockProtos
 *     MiInitializeSharedUserData
 *     MiMakeImageReadOnly
 *     MiPfPutPagesInTransition
 *     MmCopyToCachedPage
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
 *     MmAccessFault
 */

__int64 __fastcall MiLockProtoPoolPageForce(ULONG_PTR BugCheckParameter4, unsigned __int8 *a2)
{
  unsigned __int64 v2; // rbp
  ULONG_PTR v4; // rsi
  ULONG_PTR v5; // r8
  ULONG_PTR v6; // rax
  BOOL v7; // r14d
  unsigned __int64 v8; // rdi
  unsigned __int64 ContainingPageTable; // rdi
  __int64 v10; // r12
  __int64 v11; // rbx
  unsigned __int8 v12; // r15
  unsigned int v13; // esi
  unsigned __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // rax
  int v17; // ecx
  unsigned __int64 v18; // rax
  volatile signed __int64 *v19; // rdx
  signed __int64 i; // rcx
  signed __int64 v21; // rax
  char v22; // si
  __int64 v23; // rcx
  ULONG_PTR *v24; // rdi
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v27; // ett
  unsigned __int64 LeafPfnBuddy; // rax
  _QWORD *v30; // rcx
  int v31; // [rsp+60h] [rbp+0h] BYREF

  v2 = (unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL;
  v4 = BugCheckParameter4 & 0xFFFFFFFFFFFFLL;
  v5 = BugCheckParameter4;
  *(_QWORD *)(v2 + 8) = BugCheckParameter4 & 0xFFFFFFFFFFFFLL;
  v6 = BugCheckParameter4 >> 39;
  *(_QWORD *)(v2 + 24) = BugCheckParameter4 >> 39;
  *(_QWORD *)(v2 + 16) = 0LL;
  while ( 2 )
  {
    if ( a2 )
    {
      *a2 = 17;
    }
    v7 = v5 >= 0xFFFF800000000000uLL && *((_BYTE *)&MiState + (unsigned int)(v6 & 0x1FF) + 46064) == 4;
LABEL_7:
    if ( v7 )
    {
      ContainingPageTable = MiGetContainingPageTable(v5);
      goto LABEL_17;
    }
    while ( 1 )
    {
      do
      {
        v8 = *(_QWORD *)(((v4 >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
        if ( (v8 & 1) == 0 || (v8 & 0x200) != 0 )
        {
          goto LABEL_14;
        }
        ContainingPageTable = (v8 >> 12) & 0xFFFFFFFFFFLL;
      }
      while ( ContainingPageTable > qword_140E2DB60
           || (*(_QWORD *)(48 * ContainingPageTable - 0x220000000000LL + 40) & 0x40000000000000LL) == 0 );
LABEL_17:
      v10 = 6 * ContainingPageTable;
      v11 = 48 * ContainingPageTable - 0x220000000000LL;
      if ( a2 )
      {
        v12 = MiSafeLockPage(ContainingPageTable);
        if ( v12 != 17 )
        {
          goto LABEL_25;
        }
        v5 = BugCheckParameter4;
        goto LABEL_7;
      }
      v12 = 17;
      v13 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v13 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v13);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v11 + 24) < 0 );
      }
      v4 = *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
LABEL_25:
      if ( v7 )
      {
        goto LABEL_37;
      }
      v14 = *(_QWORD *)(((v4 >> 9) & 0x7FFFFFFFFFFFF8LL) - 0x98000000000LL);
      if ( (v14 & 1) == 0 || (v14 & 0x200) != 0 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        if ( v12 <= 1u )
        {
          if ( KiIrqlFlags )
          {
            KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
          }
          __writecr8(v12);
        }
        goto LABEL_14;
      }
      if ( ContainingPageTable == ((v14 >> 12) & 0xFFFFFFFFFFLL) )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v12 <= 1u )
      {
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
        }
        __writecr8(v12);
      }
    }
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
        if ( v16 || (v17 = 0, (*(_BYTE *)(48 * ContainingPageTable - 0x220000000000LL + 34) & 8) != 0) )
        {
          v17 = 1;
        }
        if ( !v17 )
        {
          goto LABEL_36;
        }
      }
      else if ( (_WORD)v15 != 2 || !v16 || (*(_BYTE *)(48 * ContainingPageTable - 0x220000000000LL + 34) & 8) == 0 )
      {
        goto LABEL_36;
      }
    }
    if ( *(__int64 *)(v11 + 40) < 0 && (*(_DWORD *)(48 * ContainingPageTable - 0x220000000000LL + 16) & 0x400LL) != 0
      || (v22 = 0, (*(_QWORD *)(v11 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL)
      && (*(_QWORD *)(v11 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
      && (*(_BYTE *)(48 * ContainingPageTable - 0x220000000000LL + 35) & 0x20) != 0 )
    {
      v22 = 1;
    }
    v23 = (*(_QWORD *)(v11 + 40) >> 43) & 0x3FFLL;
    v24 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + v23);
    if ( !v22 || (unsigned int)MiChargeCommit(*((ULONG_PTR **)qword_140E2EF88 + v23), 1uLL, 4) )
    {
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
      if ( (unsigned int)MiChargePartitionResidentAvailable((__int64)v24, 1uLL, 0xFFFFFFFFLL) )
      {
LABEL_36:
        *(_DWORD *)(v11 + 32) = (*(_DWORD *)(v11 + 32) + 1) ^ (*(_DWORD *)(v11 + 32) ^ (*(_DWORD *)(v11 + 32) + 1)) & 0xFFFF0000;
      }
      else if ( v22 )
      {
        MiReturnCommit((__int64)v24, 1uLL, 0);
      }
    }
LABEL_37:
    if ( v12 != 17 )
    {
      *a2 = v12;
    }
    *(_OWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = 0LL;
    *(_OWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0LL;
    *(_OWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x60) = 0LL;
    *(_OWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x70) = 0LL;
    if ( (*(_BYTE *)(8 * v10 - 0x220000000000LL + 34) & 0x20) != 0 )
    {
      *(_DWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x50) = 0;
      LeafPfnBuddy = MiGetLeafPfnBuddy((_QWORD *)v11, 1LL);
      if ( LeafPfnBuddy )
      {
        v30 = *(_QWORD **)(LeafPfnBuddy + 8);
        if ( *v30 != LeafPfnBuddy )
        {
          __fastfail(3u);
        }
        *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = v30;
        *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = LeafPfnBuddy;
        *v30 = v2 + 64;
        *(_QWORD *)(LeafPfnBuddy + 8) = v2 + 64;
      }
      else
      {
        *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x48) = ((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                             + 64;
        *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x40) = ((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL)
                                                                             + 64;
        *(_QWORD *)v11 = ((v2 + 64) >> 3) ^ (*(_QWORD *)v11 ^ ((v2 + 64) >> 3)) & 0xFFFFF00000000001uLL;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v11 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiSpinForProtoPoolLock(v2 + 64);
      *(_DWORD *)v2 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v11 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL));
        }
        while ( *(__int64 *)(v11 + 24) < 0 );
      }
    }
    else
    {
      *(_DWORD *)(v11 + 32) |= 0x200000u;
    }
    if ( (*(_QWORD *)(v11 + 24) & 0x4000000000000000LL) == 0 && (*(_QWORD *)(v11 + 40) & 0x10000000000LL) == 0 )
    {
      v18 = (__int64)((*(_QWORD *)(v11 + 8) << 25) - *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x10)) >> 16;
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
    if ( !v11 )
    {
      v4 = *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 8);
LABEL_14:
      MmAccessFault(2uLL, BugCheckParameter4, 0, 0LL);
      v5 = BugCheckParameter4;
      v6 = *(_QWORD *)(((unsigned __int64)&v31 & 0xFFFFFFFFFFFFFFC0uLL) + 0x18);
      continue;
    }
    return v11;
  }
}

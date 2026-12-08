/*
 * XREFs of MiProbeLockFrame
 * Callers:
 *     MiProbeAndLockPacket
 *     MmProbeAndLockSelectedPages
 * Callees:
 *     ExAcquireRundownProtectionCacheAware
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiGetSubsectionFromPte
 *     MiLockPageTablePage
 *     MiReferenceIoPages
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiReturnCommit
 */

__int64 __fastcall MiProbeLockFrame(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r12
  __int64 v4; // rbx
  __int64 result; // rax
  unsigned int v6; // edi
  int v7; // r15d
  int v8; // edi
  int v9; // ecx
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  char v13; // bp
  __int64 v14; // rcx
  ULONG_PTR *v15; // rsi
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v18; // ett
  _KSCHEDULING_GROUP_POLICY v19; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 144);
  if ( v2 > qword_140E2DB60 || (v4 = 48 * v2 - 0x220000000000LL, (*(_QWORD *)(v4 + 40) & 0x40000000000000LL) == 0) )
  {
    result = MiReferenceIoPages(0, v2, a2, 0, 0LL, 0LL);
    if ( (int)result >= 0 )
    {
      return 0LL;
    }
    ++dword_140E2F160;
    return result;
  }
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v4 + 24) < 0 );
  }
  if ( (*(_BYTE *)(v4 + 34) & 7u) <= 1 || !(unsigned __int16)*(_DWORD *)(v4 + 32) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    ++dword_140E2F154;
    return 3221225477LL;
  }
  if ( (unsigned __int16)*(_DWORD *)(v4 + 32) >= 0x7FFFu )
  {
    goto LABEL_51;
  }
  v7 = 1;
  v8 = 1;
  if ( (*(_QWORD *)(v4 + 40) & 0x10000000000LL) != 0 || (*(_QWORD *)(v4 + 40) & 0x20000000000000LL) != 0 )
  {
    goto LABEL_22;
  }
  v9 = *(_DWORD *)(v4 + 32);
  if ( (_WORD)v9 )
  {
    v10 = *(_QWORD *)(v4 + 24) & 0x3FFFFFFFFFFFFFFFLL;
    if ( (_WORD)v9 == 1 )
    {
      if ( v10 || (v11 = 0, (*(_BYTE *)(v4 + 34) & 8) != 0) )
      {
        v11 = 1;
      }
      if ( !v11 )
      {
        goto LABEL_22;
      }
    }
    else if ( (_WORD)v9 != 2 || !v10 || (*(_BYTE *)(v4 + 34) & 8) == 0 )
    {
      goto LABEL_22;
    }
  }
  if ( *(__int64 *)(v4 + 40) < 0 && (*(_DWORD *)(v4 + 16) & 0x400LL) != 0
    || (v13 = 0, (*(_QWORD *)(v4 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL)
    && (*(_QWORD *)(v4 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL
    && (*(_BYTE *)(v4 + 35) & 0x20) != 0 )
  {
    v13 = 1;
  }
  v14 = (*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL;
  v15 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + v14);
  if ( v13 )
  {
    if ( !(unsigned int)MiChargeCommit(*((ULONG_PTR **)qword_140E2EF88 + v14), 1uLL, 8) )
    {
      goto LABEL_51;
    }
  }
  if ( v15 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
    {
      v18 = CachedResidentAvailable;
      CachedResidentAvailable = _InterlockedCompareExchange(
                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                  CachedResidentAvailable - 1,
                                  CachedResidentAvailable);
      if ( v18 == CachedResidentAvailable )
      {
        goto LABEL_48;
      }
    }
  }
  v8 = MiChargePartitionResidentAvailable((__int64)v15, 1uLL, 0LL);
  if ( !v8 && v13 )
  {
    MiReturnCommit((__int64)v15, 1uLL, 0);
  }
LABEL_48:
  if ( !v8 )
  {
LABEL_51:
    _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    ++dword_140E2F158;
    return 3221225633LL;
  }
LABEL_22:
  *(_DWORD *)(v4 + 32) = (*(_DWORD *)(v4 + 32) + 1) ^ (*(_DWORD *)(v4 + 32) ^ (*(_DWORD *)(v4 + 32) + 1)) & 0xFFFF0000;
  if ( (*(_QWORD *)(v4 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0
    && (*(_QWORD *)(v4 + 16) & 0x400LL) == 0
    && (*(_QWORD *)(v4 + 16) & 8LL) != 0 )
  {
    *(_BYTE *)(*((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL)) + 819LL) = 1;
  }
  v12 = *(_DWORD *)(v4 + 32);
  if ( (v12 & 0x200000) != 0 && (v12 & 0x80000) == 0 && (*(_QWORD *)(v4 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)v4 + 232LL));
  }
  _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (*(_DWORD *)(a1 + 104) & 0x1E) == 2
    && (*(_QWORD *)(v4 + 40) & 0x10000000000LL) == 0
    && ((*(_QWORD *)(v4 + 40) >> 60) & 7) != 1
    && (*(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFLL) != 0x3FFFFFFFFELL
    && *(_QWORD *)(a1 + 152) != (*(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFLL) )
  {
    if ( *(__int64 *)(v4 + 40) >= 0 )
    {
      v7 = 2;
      v2 = *(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFLL;
    }
    if ( !(unsigned int)MiLockPageTablePage(48 * v2 - 0x220000000000LL, v7) )
    {
      v19.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v19);
        }
        while ( *(__int64 *)(v4 + 24) < 0 );
      }
      MiRemoveLockedPageChargeAndDecRef(v4);
      _InterlockedAnd64((volatile signed __int64 *)(v4 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      ++dword_140E2F15C;
      return 3221225633LL;
    }
    if ( (*(_QWORD *)(a1 + 96) & 0x200000000000000LL) == 0 )
    {
      *(_QWORD *)(a1 + 152) = *(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFLL;
    }
    *(_WORD *)(*(_QWORD *)(a1 + 64) + 10LL) |= 0x100u;
  }
  if ( *(char *)(*(_QWORD *)(a1 + 64) + 10LL) < 0 && *(__int64 *)(v4 + 40) < 0 && (*(_DWORD *)(v4 + 16) & 0x400LL) != 0 )
  {
    _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)MiGetSubsectionFromPte(*(_QWORD *)(v4 + 16)) + 112LL));
  }
  if ( ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FF) != 0 )
  {
    ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*((_QWORD *)qword_140E2EF88
                                                                          + ((*(_QWORD *)(v4 + 40) >> 43) & 0x3FFLL))
                                                                        + 3176LL));
  }
  return 0LL;
}

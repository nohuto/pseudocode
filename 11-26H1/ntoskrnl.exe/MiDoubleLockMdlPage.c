/*
 * XREFs of MiDoubleLockMdlPage
 * Callers:
 *     MiMapLockedPagesInUserSpace
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAreChargesNeededToLockPage
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiReturnCommit
 */

__int64 __fastcall MiDoubleLockMdlPage(__int64 a1, struct _KPRCB *CurrentPrcb)
{
  unsigned __int8 CurrentIrql; // r14
  unsigned int v4; // esi
  unsigned int v5; // ebx
  bool v7; // si
  __int64 v8; // rcx
  ULONG_PTR *v9; // r15
  struct _KPRCB *v10; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v12; // ett
  unsigned int v13; // ebp

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v4 = 0;
  v5 = 1;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v4 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v4);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(a1 + 24) < 0 );
  }
  if ( (unsigned __int16)*(_DWORD *)(a1 + 32) >= 0x7FFFu )
  {
    goto LABEL_31;
  }
  if ( !MiAreChargesNeededToLockPage(a1) )
  {
    goto LABEL_13;
  }
  if ( *(__int64 *)(a1 + 40) < 0 && (*(_DWORD *)(a1 + 16) & 0x400LL) != 0 )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    if ( (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL
      && (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL )
    {
      v7 = (*(_BYTE *)(a1 + 35) & 0x20) != 0;
    }
  }
  v8 = (*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL;
  v9 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + v8);
  if ( v7 && !(unsigned int)MiChargeCommit(*((ULONG_PTR **)qword_140E2EF88 + v8), 1uLL, 8) )
  {
    goto LABEL_31;
  }
  if ( v9 == &MiSystemPartition )
  {
    v10 = KeGetCurrentPrcb();
    CachedResidentAvailable = v10->CachedResidentAvailable;
    while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
    {
      v12 = CachedResidentAvailable;
      CachedResidentAvailable = _InterlockedCompareExchange(
                                  (volatile signed __int32 *)&v10->CachedResidentAvailable,
                                  CachedResidentAvailable - 1,
                                  CachedResidentAvailable);
      if ( v12 == CachedResidentAvailable )
      {
        goto LABEL_26;
      }
    }
  }
  v13 = MiChargePartitionResidentAvailable((__int64)v9, 1uLL, 0LL);
  if ( !v13 && v7 )
  {
    MiReturnCommit((__int64)v9, 1uLL, 0);
  }
  v5 = v13;
LABEL_26:
  if ( v5 )
  {
LABEL_13:
    *(_DWORD *)(a1 + 32) = (*(_DWORD *)(a1 + 32) + 1) ^ (*(_DWORD *)(a1 + 32) ^ (*(_DWORD *)(a1 + 32) + 1)) & 0xFFFF0000;
  }
  else
  {
LABEL_31:
    v5 = 0;
  }
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v5;
}

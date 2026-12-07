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
  unsigned __int64 v6; // r9
  bool v8; // si
  __int64 v9; // rcx
  ULONG_PTR *v10; // r15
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
    LOBYTE(CurrentPrcb) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)CurrentPrcb);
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
    v8 = 1;
  }
  else
  {
    v6 = 0x8000000000000000uLL;
    v8 = 0;
    if ( (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) <= 0xFFFFF6BFFFFFFF78uLL
      && (*(_QWORD *)(a1 + 8) | 0x8000000000000000uLL) >= 0xFFFFF68000000000uLL )
    {
      v8 = (*(_BYTE *)(a1 + 35) & 0x20) != 0;
    }
  }
  v9 = (*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL;
  v10 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + v9);
  if ( v8 && !(unsigned int)MiChargeCommit(*((_QWORD *)qword_140E2EF88 + v9), 1LL, 8LL, v6) )
  {
    goto LABEL_31;
  }
  if ( v10 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
    {
      v12 = CachedResidentAvailable;
      CachedResidentAvailable = _InterlockedCompareExchange(
                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                  CachedResidentAvailable - 1,
                                  CachedResidentAvailable);
      if ( v12 == CachedResidentAvailable )
      {
        goto LABEL_26;
      }
    }
  }
  v13 = MiChargePartitionResidentAvailable((__int64)v10, 1uLL, 0LL);
  if ( !v13 && v8 )
  {
    MiReturnCommit((__int64)v10, 1uLL, 0);
  }
  v5 = v13;
LABEL_26:
  if ( v5 )
  {
LABEL_13:
    CurrentPrcb = (struct _KPRCB *)((*(_DWORD *)(a1 + 32) + 1) ^ (*(_DWORD *)(a1 + 32) ^ (*(_DWORD *)(a1 + 32) + 1)) & 0xFFFF0000);
    *(_DWORD *)(a1 + 32) = (_DWORD)CurrentPrcb;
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
      LOBYTE(CurrentPrcb) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentPrcb);
    }
    __writecr8(CurrentIrql);
  }
  return v5;
}

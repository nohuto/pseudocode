/*
 * XREFs of MiUnlockPageTableCharges
 * Callers:
 *     MiCopyOnWriteReturnCharges
 *     MiDecrementCloneBlock
 *     MiLockVirtualMemoryVa
 *     MiProbeUnlockPage
 *     MiUnlockPageTableRange
 *     MiUnlockPhysicalPageByVa
 *     MiUnlockWsle
 *     MmUnlockPages
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiIsLowestPageTablePage
 *     MiIsProtoPoolPfnInNonPagedPool
 *     MiPfnShareCountIsZero
 *     MiReturnCommit
 */

void __fastcall MiUnlockPageTableCharges(__int64 BugCheckParameter2, int a2)
{
  ULONG_PTR v2; // rbx
  int v3; // r14d
  __int64 v4; // rsi
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r12
  __int64 v7; // r15
  unsigned int v8; // ebp
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 CachedResidentAvailable; // edx
  bool v11; // zf
  signed __int32 v12; // eax

  v2 = BugCheckParameter2;
  if ( a2 == 2 )
  {
    v3 = 3;
    if ( !MiIsLowestPageTablePage(BugCheckParameter2) )
    {
      goto LABEL_27;
    }
  }
  else if ( a2 )
  {
    if ( a2 == 1 && MiIsProtoPoolPfnInNonPagedPool(BugCheckParameter2) )
    {
      return;
    }
    v3 = 1;
  }
  else
  {
    v3 = 4;
  }
  if ( (*(_QWORD *)(v2 + 24) & 0x3FFFFFFFFFFF0000LL) == 0 )
  {
LABEL_27:
    KeBugCheckEx(
      0x1Au,
      0x41791uLL,
      v2,
      *(_QWORD *)(v2 + 8) | 0x8000000000000000uLL,
      *(_QWORD *)(v2 + 24) & 0x3FFFFFFFFFFFFFFFLL);
  }
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  while ( 1 )
  {
    v7 = *(_QWORD *)(v2 + 40);
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v2 + 24), 0x3FuLL) )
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
      }
      while ( *(__int64 *)(v2 + 24) < 0 );
    }
    *(_QWORD *)(v2 + 24) = ((*(_QWORD *)(v2 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 0x10000) ^ (*(_QWORD *)(v2 + 24) ^ ((*(_QWORD *)(v2 + 24) & 0x3FFFFFFFFFFFFFFFLL) - 0x10000)) & 0xC000000000000000uLL;
    if ( (*(_QWORD *)(v2 + 24) & 0x3FFFFFFFFFFF0000LL) != 0 )
    {
      break;
    }
    if ( !v4 )
    {
      v4 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(v2 + 40) >> 43) & 0x3FFLL));
    }
    ++v5;
    if ( (*(_QWORD *)(v2 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0 && (unsigned int)MiPfnShareCountIsZero(v2, 0LL) != 3 )
    {
      ++v6;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( !--v3 )
    {
      goto LABEL_18;
    }
    v2 = 48 * (v7 & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_18:
  if ( v5 )
  {
    if ( (ULONG_PTR *)v4 != &MiSystemPartition )
    {
      goto LABEL_40;
    }
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    if ( CachedResidentAvailable == -1 )
    {
      goto LABEL_40;
    }
    do
    {
      if ( v5 + CachedResidentAvailable > 0x100 || v5 >= 0x80000 )
      {
        break;
      }
      v12 = _InterlockedCompareExchange(
              (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
              v5 + CachedResidentAvailable,
              CachedResidentAvailable);
      v11 = CachedResidentAvailable == v12;
      CachedResidentAvailable = v12;
      if ( v11 )
      {
        goto LABEL_24;
      }
    }
    while ( v12 != -1 );
    if ( CachedResidentAvailable > 192
      && CachedResidentAvailable == _InterlockedCompareExchange(
                                      (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                      192,
                                      CachedResidentAvailable) )
    {
      v5 += CachedResidentAvailable - 192;
    }
    if ( v5 )
    {
LABEL_40:
      _InterlockedAdd64((volatile signed __int64 *)(v4 + 22528), v5);
    }
  }
LABEL_24:
  if ( v6 )
  {
    MiReturnCommit(v4, v6, 0);
  }
}

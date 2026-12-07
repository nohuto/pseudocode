/*
 * XREFs of MiAddPageToInsertList
 * Callers:
 *     MiFinishHardFault
 *     MiInsertProtectedStandbyPage
 *     MiUnlockMdlWritePages
 *     MmUnmapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiBadShareCount
 *     MiCanBatchHardFaultPages
 *     MiCanPfnOriginalPteBeLost
 *     MiCaptureDirtyBitToPfn
 *     MiEnqueuePageList
 *     MiGetPfnSlabType
 *     MiGetSubsectionFromPte
 *     MiHardFaultPageRelease
 *     MiInsertPagesInList
 *     MiPfnReferenceCountIsZero
 *     MiPfnShareCountIsZero
 *     MiPteHasShadow
 *     MiReleaseWriteInProgressCharges
 *     MiRestockOverCommit
 *     MiSetSubsectionModified
 *     MiSignalCommitSignals
 */

__int64 __fastcall MiAddPageToInsertList(__int64 a1, __int64 *a2, ULONG_PTR a3)
{
  int v3; // esi
  __int64 v4; // r14
  const __m128i *v8; // rbx
  unsigned __int64 v9; // rbp
  int CanBatchHardFaultPages; // ecx
  __int64 result; // rax
  unsigned __int64 v12; // r14
  __int64 v13; // rsi
  struct _KPRCB *v14; // r8
  __int64 i; // rdx
  signed __int32 v16; // eax
  unsigned __int64 v17; // r8
  struct _KPRCB *CurrentPrcb; // r8
  signed __int32 CachedResidentAvailable; // edx
  bool v20; // zf
  signed __int32 v21; // eax
  __int32 v22; // r10d
  char v23; // cl
  __int32 v24; // r14d
  __int32 v25; // edx
  __int32 v26; // ecx
  __m128i *v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rax
  unsigned int v30; // ebp
  _KPROCESS *v31; // rax
  unsigned __int64 KernelWaitTime; // rcx
  __int64 v33; // r9
  __int64 v34; // rcx
  LONG *v35; // rcx
  KIRQL v36; // r9
  __int32 v37; // r11d
  __int64 v38; // rax
  _DWORD *SubsectionFromPte; // rax
  __int64 v40; // rdx

  v3 = *(_DWORD *)(a1 + 112);
  v4 = 48 * a3;
  v8 = (const __m128i *)(48 * a3 - 0x220000000000LL);
  if ( v3 != 3 )
  {
    while ( *(_QWORD *)(a1 + 16) )
    {
      if ( !_interlockedbittestandset64(&v8[1].m128i_i32[2], 0x3FuLL) )
      {
        goto LABEL_4;
      }
      MiInsertPagesInList((_QWORD *)a1);
    }
    v30 = 0;
    while ( _interlockedbittestandset64(&v8[1].m128i_i32[2], 0x3FuLL) )
    {
      do
      {
        if ( (++v30 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v30);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( v8[1].m128i_i64[1] < 0 );
    }
LABEL_4:
    v9 = 1LL;
    if ( v3 == 2 )
    {
      CanBatchHardFaultPages = MiCanBatchHardFaultPages(a2, (__int64)v8);
      goto LABEL_6;
    }
    if ( v3 )
    {
      v8[2].m128i_i32[0] &= ~0x80000u;
      if ( (*a2 & 0x42) != 0 )
      {
        v24 = v8[2].m128i_i32[0];
        if ( v8[2].m128i_i64[1] < 0 && (v8[1].m128i_i64[0] & 0x400000000000400LL) == 0x400 )
        {
          SubsectionFromPte = (_DWORD *)MiGetSubsectionFromPte(v8[1].m128i_u64[0]);
          if ( (*(_DWORD *)(*(_QWORD *)SubsectionFromPte + 56LL) & 0x820) == 0x20
            && (SubsectionFromPte[8] & 0x20000) == 0 )
          {
            KeBugCheckEx(0x1Au, 0x8840uLL, (ULONG_PTR)v8, 0LL, 1uLL);
          }
        }
        if ( v8[2].m128i_i64[1] < 0
          && (v8[1].m128i_i32[0] & 0x400LL) != 0
          && (v8[1].m128i_i64[1] & 0x4000000000000000LL) == 0 )
        {
          v38 = MiGetSubsectionFromPte(v8[1].m128i_u64[0]);
          if ( (*(_DWORD *)(*(_QWORD *)v38 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v38 + 152) & 1) == 0 )
          {
            MiSetSubsectionModified((__int64 *)v38, 0);
          }
        }
        if ( (v24 & 0x80000) != 0
          && MiCanPfnOriginalPteBeLost((__int64)v8)
          && (v24 & 0x100000) == 0
          && (v8[1].m128i_i32[0] & 8LL) != 0 )
        {
          v8[1].m128i_i64[0] &= ~8uLL;
        }
        v8[2].m128i_i32[0] = v24 & 0xFFEFFFFF | 0x100000;
      }
      v25 = v8[2].m128i_i32[0];
      v8[2].m128i_i32[0] = v25 ^ (unsigned __int16)((v25 - 1) ^ v25);
      if ( (_WORD)v25 == 1 )
      {
        if ( (v8[1].m128i_i64[1] & 0x4000000000000000LL) == 0 )
        {
          v26 = v8[2].m128i_i32[0];
          if ( (v26 & 0x40000000) == 0 && (v26 & 0x10000000) == 0 )
          {
            CanBatchHardFaultPages = ((unsigned int)MiGetPfnSlabType((__int64)v8) != 9) + 1;
            goto LABEL_6;
          }
        }
LABEL_38:
        CanBatchHardFaultPages = 2;
        goto LABEL_6;
      }
      CanBatchHardFaultPages = 0;
    }
    else
    {
      if ( *(_BYTE *)a2 )
      {
        MiCaptureDirtyBitToPfn((ULONG_PTR)v8);
      }
      v22 = v8[2].m128i_i32[0];
      if ( (v8[2].m128i_i64[1] & 0x20000000000000LL) != 0 && (v22 & 0x100000) != 0 && byte_140E2DAD9 )
      {
        v37 = v8[2].m128i_i32[0];
        if ( (v37 & 0x80000) != 0
          && MiCanPfnOriginalPteBeLost((__int64)v8)
          && (v37 & 0x100000) == 0
          && (v8[1].m128i_i32[0] & 8LL) != 0 )
        {
          v8[1].m128i_i64[0] &= ~8uLL;
        }
        v8[2].m128i_i32[0] = v37 & 0xFFEFFFFF;
      }
      if ( (v8[1].m128i_i64[1] & 0x4000000000000000LL) != 0 )
      {
        goto LABEL_38;
      }
      if ( (v22 & 0x50000000) != 0 )
      {
        goto LABEL_38;
      }
      if ( (_WORD)v22 != 1 )
      {
        goto LABEL_38;
      }
      if ( (v8[1].m128i_i64[1] & 0x3FFFFFFFFFFFFFFFLL) != 1 )
      {
        goto LABEL_38;
      }
      if ( byte_140E3C0E6 )
      {
        v23 = *(_BYTE *)(qword_140E3D480 + 2 * ((unsigned __int64)(v4 / 48) >> 9));
        if ( v23 )
        {
          if ( v23 != 10 )
          {
            goto LABEL_38;
          }
        }
      }
      v27 = (__m128i *)&v8[1];
      v8[1].m128i_i64[1] = ((v8[1].m128i_i64[1] & 0x3FFFFFFFFFFFFFFFLL) - 1) ^ (v8[1].m128i_i64[1] ^ ((v8[1].m128i_i64[1] & 0x3FFFFFFFFFFFFFFFLL) - 1)) & 0xC000000000000000uLL;
      v8[2].m128i_i32[0] &= 0xFFFF0000;
      v28 = v8[1].m128i_i64[0];
      if ( (unsigned __int64)&v8[1] >= 0xFFFFF6FB7DBED000uLL
        && (unsigned __int64)v27 <= 0xFFFFF6FB7DBED7F8uLL
        && (v28 & 1) != 0
        && ((v28 & 0x20) == 0 || (v28 & 0x42) == 0) )
      {
        v31 = MiPteHasShadow();
        if ( v31 )
        {
          KernelWaitTime = v31[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            v33 = *(_QWORD *)(KernelWaitTime + 8LL * (((unsigned int)v27 >> 3) & 0x1FF));
            if ( (v33 & 0x20) != 0 )
            {
              v28 |= 0x20uLL;
            }
            if ( (v33 & 0x42) != 0 )
            {
              v28 |= 0x42uLL;
            }
          }
        }
      }
      v29 = -65537LL;
      if ( (v28 & 0x400) != 0 )
      {
        v29 = -5LL;
      }
      CanBatchHardFaultPages = 1;
      v27->m128i_i64[0] = v29 & v28;
    }
LABEL_6:
    if ( CanBatchHardFaultPages )
    {
      goto LABEL_7;
    }
    if ( v3 != 1 )
    {
LABEL_63:
      result = 0x7FFFFFFFFFFFFFFFLL;
      _InterlockedAnd64(&v8[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
      return result;
    }
    v12 = 1LL;
    v13 = *((_QWORD *)qword_140E2EF88 + (((unsigned __int64)v8[2].m128i_i64[1] >> 43) & 0x3FF));
    if ( !*(_QWORD *)(v13 + 17288) )
    {
      goto LABEL_16;
    }
    v35 = (LONG *)(v13 + 17272);
    if ( KeGetCurrentIrql() == 2 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v35);
      v12 = MiRestockOverCommit(v13, 1uLL);
    }
    else
    {
      ExAcquireSpinLockExclusive(v35);
      v12 = MiRestockOverCommit(v13, 1uLL);
      if ( v36 != 17 )
      {
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v13 + 17272), v36);
        goto LABEL_90;
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v13 + 17272));
LABEL_90:
    if ( !v12 )
    {
LABEL_23:
      if ( (ULONG_PTR *)v13 == &MiSystemPartition )
      {
LABEL_24:
        CurrentPrcb = KeGetCurrentPrcb();
        CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
        if ( CachedResidentAvailable != -1 )
        {
          do
          {
            if ( (unsigned __int64)(CachedResidentAvailable + 1LL) > 0x100 )
            {
              break;
            }
            v21 = _InterlockedCompareExchange(
                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                    CachedResidentAvailable + 1,
                    CachedResidentAvailable);
            v20 = CachedResidentAvailable == v21;
            CachedResidentAvailable = v21;
            if ( v20 )
            {
              goto LABEL_63;
            }
          }
          while ( v21 != -1 );
          v34 = 1LL;
          if ( CachedResidentAvailable > 192
            && CachedResidentAvailable == _InterlockedCompareExchange(
                                            (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                            192,
                                            CachedResidentAvailable) )
          {
            v34 = CachedResidentAvailable - 192 + 1LL;
          }
          if ( !v34 )
          {
            goto LABEL_63;
          }
          v9 = v34;
        }
      }
      _InterlockedAdd64((volatile signed __int64 *)(v13 + 22528), v9);
      goto LABEL_63;
    }
LABEL_16:
    if ( (ULONG_PTR *)v13 == &MiSystemPartition && !*(_DWORD *)(v13 + 17296) )
    {
      v14 = KeGetCurrentPrcb();
      _m_prefetchw((const void *)&v14->CachedCommit);
      for ( i = v14->CachedCommit; i + v12 <= 0x100; i = v16 )
      {
        v16 = _InterlockedCompareExchange((volatile signed __int32 *)&v14->CachedCommit, i + v12, i);
        if ( v16 == i )
        {
          goto LABEL_24;
        }
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v13 + 23168), -(__int64)v12);
    v17 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 23104), -(__int64)v12);
    MiSignalCommitSignals(v13, v17 - v12, v17);
    goto LABEL_23;
  }
  CanBatchHardFaultPages = 1;
LABEL_7:
  if ( !*(_QWORD *)(a1 + 16) )
  {
    *(_DWORD *)(a1 + 28) = (v8[2].m128i_i8[2] & 0x10 | 0x20u) >> 4;
  }
  if ( CanBatchHardFaultPages == 1 )
  {
    return MiEnqueuePageList(a1, a3);
  }
  MiInsertPagesInList((_QWORD *)a1);
  if ( v3 )
  {
    if ( v3 == 2 )
    {
      MiHardFaultPageRelease(a2, v8);
    }
    else
    {
      MiReleaseWriteInProgressCharges(
        *((_QWORD *)qword_140E2EF88 + (((unsigned __int64)v8[2].m128i_i64[1] >> 43) & 0x3FF)),
        1uLL,
        1);
      MiPfnReferenceCountIsZero((__int64)v8, a3);
    }
    goto LABEL_63;
  }
  if ( (v8[2].m128i_i8[2] & 7) != 6 )
  {
    MiBadShareCount((__int64)v8);
  }
  v40 = (v8[1].m128i_i64[1] & 0x3FFFFFFFFFFFFFFFLL) - 1;
  v8[1].m128i_i64[1] = v40 ^ (v8[1].m128i_i64[1] ^ v40) & 0xC000000000000000uLL;
  if ( v40 )
  {
    goto LABEL_63;
  }
  MiPfnShareCountIsZero(v8, 0LL);
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64(&v8[1].m128i_i64[1], 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}

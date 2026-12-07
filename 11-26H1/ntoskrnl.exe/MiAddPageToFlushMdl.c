/*
 * XREFs of MiAddPageToFlushMdl
 * Callers:
 *     MiFlushSubsection
 * Callees:
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     HvlNotifyLongSpinWait
 *     KeSetPagePrivilege
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCanPfnOriginalPteBeLost
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiGetPagePrivilege
 *     MiSetPfnIdentity
 *     MiUnlinkPageFromListEx
 */

__int64 __fastcall MiAddPageToFlushMdl(__int64 a1, ULONG_PTR a2, __int64 a3, int a4, char a5)
{
  unsigned int v5; // r13d
  int v10; // ebp
  unsigned int v11; // r15d
  int i; // edx
  __int64 v13; // r13
  __int64 v14; // r12
  char v15; // r14
  __int64 v16; // r9
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v19; // ett
  unsigned __int64 v20; // rbp
  int v21; // esi
  int v22; // r10d
  unsigned int v23; // edx
  char v25; // al
  int PagePrivilege; // eax
  __int16 v27; // r9
  struct _KPRCB *v28; // r8
  signed __int32 v29; // edx
  bool v30; // zf
  signed __int32 v31; // eax
  __int128 v32[5]; // [rsp+30h] [rbp-58h] BYREF
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  unsigned int v34; // [rsp+B0h] [rbp+28h]

  v5 = 0;
  v10 = 0;
  v11 = 2;
  if ( !*(_DWORD *)(a1 + 40) )
  {
    v10 = 2;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset((volatile signed __int32 *)(a3 + 72), 0x1Fu) )
      {
        v5 = ExpWaitForSpinLockExclusiveAndAcquire((int *)(a3 + 72), 0xFFu);
      }
      for ( i = *(_DWORD *)(a3 + 72); (i & 0xBFFFFFFF) != 0x80000000; i = *(_DWORD *)(a3 + 72) )
      {
        if ( (i & 0x40000000) == 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a3 + 72), 0x40000000u);
        }
        if ( (++v5 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v5);
        }
        else
        {
          _mm_pause();
        }
      }
    }
    else
    {
      ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented((int *)(a3 + 72), 0xFFu);
    }
    ++*(_DWORD *)(a3 + 76);
    if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
    {
      *(_DWORD *)(a3 + 72) = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)(a3 + 72), retaddr);
    }
    *(_QWORD *)a1 = 0LL;
    *(_WORD *)(a1 + 10) = 0;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_DWORD *)(a1 + 40) = 0;
    *(_DWORD *)(a1 + 44) = a4;
  }
  v13 = a5 & 1;
  v14 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL));
  v15 = (*(_QWORD *)(a2 + 16) & 0x400) != 0;
  if ( v10 )
  {
    v15 = ((*(_QWORD *)(a2 + 16) & 0x400LL) != 0) + 2;
  }
  v16 = 4LL;
  if ( (v15 & 2) == 0 )
  {
    v16 = 8LL;
  }
  v34 = v16;
  if ( (ULONG_PTR *)v14 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    while ( (unsigned int)(CachedResidentAvailable - 1) <= 0xFFFFFFFD )
    {
      v19 = CachedResidentAvailable;
      CachedResidentAvailable = _InterlockedCompareExchange(
                                  (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                  CachedResidentAvailable - 1,
                                  CachedResidentAvailable);
      if ( v19 == CachedResidentAvailable )
      {
        v20 = 1LL;
        v21 = 1;
        goto LABEL_26;
      }
    }
  }
  v20 = 1LL;
  v21 = MiChargePartitionResidentAvailable(v14, 1uLL, (unsigned int)-((v15 & 2) != 0));
  if ( !v21 )
  {
    goto LABEL_47;
  }
  v16 = v34;
LABEL_26:
  if ( (v15 & 1) != 0 && !(unsigned int)MiChargeCommit(v14, 1LL, (unsigned int)v16, v16) )
  {
    if ( (ULONG_PTR *)v14 != &MiSystemPartition )
    {
      goto LABEL_62;
    }
    v28 = KeGetCurrentPrcb();
    v29 = v28->CachedResidentAvailable;
    if ( v29 == -1 )
    {
      goto LABEL_62;
    }
    do
    {
      if ( (unsigned __int64)(v29 + 1LL) > 0x100 )
      {
        break;
      }
      v31 = _InterlockedCompareExchange((volatile signed __int32 *)&v28->CachedResidentAvailable, v29 + 1, v29);
      v30 = v29 == v31;
      v29 = v31;
      if ( v30 )
      {
        goto LABEL_47;
      }
    }
    while ( v31 != -1 );
    if ( v29 > 192
      && v29 == _InterlockedCompareExchange((volatile signed __int32 *)&v28->CachedResidentAvailable, 192, v29) )
    {
      v20 = v29 - 192 + 1LL;
    }
    if ( v20 )
    {
LABEL_62:
      _InterlockedAdd64((volatile signed __int64 *)(v14 + 22528), v20);
    }
LABEL_47:
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 3LL;
  }
  if ( !v13 )
  {
    MiUnlinkPageFromListEx(a2, 0);
    *(_QWORD *)(a2 + 24) &= 0xC000000000000000uLL;
  }
  *(_DWORD *)(a2 + 32) ^= (unsigned __int16)((*(_DWORD *)(a2 + 32) + 1) ^ *(_DWORD *)(a2 + 32));
  v22 = *(_DWORD *)(a2 + 32);
  if ( (v22 & 0x80000) != 0
    && MiCanPfnOriginalPteBeLost(a2)
    && (v22 & 0x100000) == 0
    && (*(_QWORD *)(a2 + 16) & 8LL) != 0 )
  {
    *(_QWORD *)(a2 + 16) &= ~8uLL;
  }
  *(_DWORD *)(a2 + 32) = v22 & 0xFFEFFFFF;
  *(_DWORD *)(a2 + 32) |= 0x80000u;
  if ( (*(_DWORD *)(a2 + 16) & 0x400LL) == 0 && (MiGetPagePrivilege(a2, 1, 0LL) & 0x10) != 0 )
  {
    v25 = (*(_QWORD *)(a2 + 40) >> 60) & 7;
    v32[0] = 0LL;
    if ( v25 == 3 )
    {
      PagePrivilege = MiGetPagePrivilege(a2, 1, (unsigned __int64)v32);
      if ( PagePrivilege )
      {
        v27 = (PagePrivilege & 0x20) != 0 ? 256 : 32;
        if ( (int)KeSetPagePrivilege((__int64)(a2 + 0x220000000000LL) / 48, 0LL, v32, v27) < 0 )
        {
          KeBugCheckEx(0x1Au, 0x5150BuLL, (__int64)(a2 + 0x220000000000LL) / 48, 0LL, 0LL);
        }
      }
      MiSetPfnIdentity(a2, 0);
    }
  }
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(a1 + 8LL * (unsigned int)(*(_DWORD *)(a1 + 40))++ + 48) = (__int64)(a2 + 0x220000000000LL) / 48;
  v23 = *(_DWORD *)(a1 + 40);
  if ( v21 != 3 || v23 < 0x10 && (*((_DWORD *)&KeGetCurrentThread()[1].SwapListEntry + 3) & 2) != 0 )
  {
    return v23 == *(_DWORD *)(a1 + 44);
  }
  return v11;
}

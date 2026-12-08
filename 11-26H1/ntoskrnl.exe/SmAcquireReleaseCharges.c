/*
 * XREFs of SmAcquireReleaseCharges
 * Callers:
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?SmStStart@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PARAMETERS@@@Z
 *     SmFpCleanup
 *     SmFpFree
 *     SmFpPreAllocate
 *     SmKmAllocateMdlForLock
 *     SmKmFreeMdlForLock
 *     SmKmStoreHelperCommandProcess
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeResetEvent
 *     KeSetEvent
 *     MiChargeCommit
 *     MiChargeResident
 *     MiRestockOverCommit
 *     MiReturnResident
 */

__int64 __fastcall SmAcquireReleaseCharges(__int64 a1, unsigned __int64 a2, char a3, __int64 a4)
{
  __int64 *v4; // r12
  unsigned __int64 v5; // rbp
  char v6; // di
  int v7; // esi
  __int64 v9; // rbx
  unsigned __int64 v10; // r11
  int v11; // r15d
  bool v12; // zf
  unsigned int v13; // edi
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  bool v19; // zf
  struct _KPRCB *CurrentPrcb; // r8
  __int64 i; // rdx
  signed __int32 v22; // eax
  LONG *v23; // rcx
  KIRQL v24; // di
  unsigned __int64 v25; // rax
  _KEVENT *v26; // rcx
  LONG *v27; // rcx
  bool v28; // cf
  int v29; // eax
  LONG *v30; // rcx
  KIRQL v31; // r9

  v4 = *(__int64 **)(a1 + 2208);
  v5 = a2 >> 12;
  v6 = a3 & 1;
  v7 = a3 & 2;
  v9 = *v4;
  v10 = a2;
  if ( (_DWORD)a4 )
  {
    v19 = v7 == 0;
    if ( (a3 & 2) != 0 )
    {
      MiReturnResident(*v4, a2 >> 12);
      v19 = v7 == 0;
    }
    if ( v19 )
    {
      v6 = a3;
    }
    if ( (v6 & 1) == 0 || v10 < 0x1000 )
    {
      return 1LL;
    }
    if ( !*(_QWORD *)(v9 + 17288) )
    {
      goto LABEL_21;
    }
    v30 = (LONG *)(v9 + 17272);
    if ( KeGetCurrentIrql() == 2 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v30);
      v5 = MiRestockOverCommit(v9, v5);
    }
    else
    {
      ExAcquireSpinLockExclusive(v30);
      v5 = MiRestockOverCommit(v9, v5);
      if ( v31 != 17 )
      {
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 17272), v31);
        goto LABEL_63;
      }
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v9 + 17272));
LABEL_63:
    if ( !v5 )
    {
      return 1LL;
    }
LABEL_21:
    if ( (ULONG_PTR *)v9 == &MiSystemPartition && !*(_DWORD *)(v9 + 17296) )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
      for ( i = CurrentPrcb->CachedCommit; i + v5 <= 0x100; i = v22 )
      {
        v22 = _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedCommit, i + v5, i);
        if ( v22 == i )
        {
          return 1LL;
        }
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v9 + 23168), -(__int64)v5);
    v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 23104), -(__int64)v5);
    v16 = *(_QWORD *)(v9 + 17248);
    v17 = *(_QWORD *)(v9 + 17240);
    v18 = v15 - v5;
    if ( v15 - v5 > v15 )
    {
      if ( (v18 < v16 || v15 >= v16) && (v18 < v17 || v15 >= v17) )
      {
        return 1LL;
      }
    }
    else if ( (v15 < v16 || v18 >= v16) && (v15 < v17 || v18 >= v17) )
    {
      return 1LL;
    }
    v23 = (LONG *)(v9 + 17272);
    if ( KeGetCurrentIrql() == 2 )
    {
      v24 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v23);
    }
    else
    {
      v24 = ExAcquireSpinLockExclusive(v23);
    }
    v25 = *(_QWORD *)(v9 + 23104);
    if ( v25 >= *(_QWORD *)(v9 + 17240) )
    {
      v28 = v25 < *(_QWORD *)(v9 + 17248);
      v29 = *(_DWORD *)(*(_QWORD *)(v9 + 376) + 4LL);
      if ( v28 )
      {
        if ( v29 == 1 )
        {
          KeResetEvent(*(PRKEVENT *)(v9 + 376));
          KeResetEvent(*(PRKEVENT *)(v9 + 384));
        }
      }
      else
      {
        if ( !v29 )
        {
          KeSetEvent(*(PRKEVENT *)(v9 + 376), 0, 0);
        }
        if ( *(_QWORD *)(v9 + 23448) == *(_QWORD *)(v9 + 17224) )
        {
          KeSetEvent(*(PRKEVENT *)(v9 + 384), 0, 0);
        }
      }
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 368) + 4LL) != 1 )
      {
        goto LABEL_44;
      }
      v26 = *(_KEVENT **)(v9 + 368);
    }
    else
    {
      if ( !*(_DWORD *)(*(_QWORD *)(v9 + 368) + 4LL) )
      {
        KeSetEvent(*(PRKEVENT *)(v9 + 368), 0, 0);
      }
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 376) + 4LL) != 1 )
      {
        goto LABEL_44;
      }
      KeResetEvent(*(PRKEVENT *)(v9 + 376));
      v26 = *(_KEVENT **)(v9 + 384);
    }
    KeResetEvent(v26);
LABEL_44:
    v27 = (LONG *)(v9 + 17272);
    if ( v24 == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v27);
    }
    else
    {
      ExReleaseSpinLockExclusive(v27, v24);
    }
    return 1LL;
  }
  v11 = 0;
  v12 = v7 == 0;
  if ( (a3 & 2) != 0 )
  {
    if ( !(unsigned int)MiChargeResident((ULONG_PTR *)v9, a2 >> 12, 0LL) )
    {
      return 0LL;
    }
    v11 = 2;
    v12 = v7 == 0;
  }
  if ( v12 )
  {
    v6 = a3;
  }
  v12 = (v6 & 1) == 0;
  v13 = 1;
  if ( !v12 && !(unsigned int)MiChargeCommit((ULONG_PTR *)v9, v5, 1) )
  {
    v13 = 0;
    if ( v11 )
    {
      MiReturnResident(*v4, v5);
    }
  }
  return v13;
}

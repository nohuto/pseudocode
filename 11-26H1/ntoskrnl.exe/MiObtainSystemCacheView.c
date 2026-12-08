/*
 * XREFs of MiObtainSystemCacheView
 * Callers:
 *     MmMapViewInSystemCache
 *     MmReserveViewInSystemCache
 * Callees:
 *     CcUnmapInactiveViewsInternal
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExpWaitForSpinLockExclusiveAndAcquire
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConsumeSystemCachePde
 *     MiConsumeSystemCacheTbFlushNeededView
 *     MiExpandSystemCache
 *     MiInsertReadiedSystemCacheViews
 *     MiLateInitializeSystemCache
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiReadyReservedView
 *     MiReleaseSystemCacheView
 *     MiReturnSystemVa
 *     MiSetSystemCacheReverseMap
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

unsigned __int64 __fastcall MiObtainSystemCacheView(__int64 a1)
{
  int *v2; // rdi
  unsigned __int8 CurrentIrql; // r14
  unsigned int v4; // ebx
  int i; // edx
  int v6; // esi
  int v7; // ebx
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  int v11; // edx
  int v12; // edx
  PVOID ***v13; // rax
  PVOID **v14; // rcx
  unsigned __int64 v15; // r12
  PVOID **v16; // r14
  PVOID *v17; // rax
  unsigned __int64 v18; // rsi
  unsigned __int64 v19; // rbx
  unsigned __int8 v20; // di
  __int64 v21; // rcx
  PVOID **v22; // r8
  PVOID **v23; // r8
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // eax
  unsigned int v28; // ebx
  __int64 v30; // rdx
  __int64 v31; // r8
  struct _KLOCK_ENTRIES *v32; // r9
  __int64 v33; // rcx
  signed __int32 v34[8]; // [rsp+0h] [rbp-58h] BYREF
  PVOID P; // [rsp+20h] [rbp-38h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-30h]
  unsigned __int64 v37; // [rsp+60h] [rbp+8h] BYREF

  p_P = &P;
  v2 = (int *)(a1 + 2752);
  P = &P;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v4 = 0;
    if ( _interlockedbittestandset(v2, 0x1Fu) )
    {
      v4 = ExpWaitForSpinLockExclusiveAndAcquire(v2, CurrentIrql);
    }
    for ( i = *v2; (*v2 & 0xBFFFFFFF) != 0x80000000; i = *v2 )
    {
      if ( (i & 0x40000000) == 0 )
      {
        _InterlockedOr(v2, 0x40000000u);
      }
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
  }
  else
  {
    ExpAcquireSpinLockExclusiveAtDpcLevelInstrumented(v2, CurrentIrql);
  }
  if ( !*(_BYTE *)(a1 + 22300) )
  {
    if ( CurrentIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v2);
    }
    else
    {
      ExReleaseSpinLockExclusive(v2, CurrentIrql);
    }
    if ( !(unsigned int)MiLateInitializeSystemCache(a1, v30, v31, v32) )
    {
      return 0LL;
    }
    ExAcquireSpinLockExclusive(v2);
  }
  v6 = 0;
  _InterlockedOr(v34, 0);
  v7 = KiTbFlushTimeStamp;
  if ( *(_QWORD *)(a1 + 2576) )
  {
    v24 = *(_DWORD *)(a1 + 2584);
    if ( (unsigned int)(KiTbFlushTimeStamp - v24) > 2 || (v24 & 1) == 0 && (unsigned int)(KiTbFlushTimeStamp - v24) >= 2 )
    {
      MiInsertReadiedSystemCacheViews((_QWORD *)a1, (_QWORD *)(a1 + 2560));
    }
  }
  if ( *(_QWORD *)(a1 + 2608) )
  {
    v25 = *(_DWORD *)(a1 + 2616);
    if ( (unsigned int)(v7 - v25) > 2 || (v25 & 1) == 0 && (unsigned int)(v7 - v25) >= 2 )
    {
      MiInsertReadiedSystemCacheViews((_QWORD *)a1, (_QWORD *)(a1 + 2592));
    }
  }
  if ( *(_QWORD *)(a1 + 2640) )
  {
    v26 = *(_DWORD *)(a1 + 2648);
    if ( (unsigned int)(v7 - v26) > 2 || (v26 & 1) == 0 && (unsigned int)(v7 - v26) >= 2 )
    {
      MiInsertReadiedSystemCacheViews((_QWORD *)a1, (_QWORD *)(a1 + 2624));
    }
  }
  if ( *(_QWORD *)(a1 + 2672) )
  {
    v27 = *(_DWORD *)(a1 + 2680);
    v28 = v7 - v27;
    if ( v28 > 2 || (v27 & 1) == 0 && v28 >= 2 )
    {
      MiInsertReadiedSystemCacheViews((_QWORD *)a1, (_QWORD *)(a1 + 2656));
    }
  }
  if ( *(_QWORD *)(a1 + 2704) )
  {
    v8 = (_QWORD *)(a1 + 2688);
    v9 = *(_QWORD **)(a1 + 2688);
    if ( v9[1] != a1 + 2688 || (v10 = *v9, *(_QWORD **)(*v9 + 8LL) != v9) )
    {
LABEL_43:
      __fastfail(3u);
    }
    *v8 = v10;
    *(_QWORD *)(v10 + 8) = v8;
    v9[4] = v9[4] & 0x3FFFFFFFFFFFFFFFLL | 0x8000000000000000uLL;
    --*(_QWORD *)(a1 + 2704);
LABEL_26:
    v11 = *(_DWORD *)(a1 + 4);
    p_P = &P;
    v12 = v11 & 1;
    P = &P;
    v13 = (PVOID ***)(a1 + 2720);
    while ( 1 )
    {
      v14 = *v13;
      if ( *v13 == (PVOID **)v13 || !v12 && *(_QWORD *)(a1 + 2736) <= 0x20uLL )
      {
        break;
      }
      if ( v14[1] != (PVOID *)v13 )
      {
        goto LABEL_43;
      }
      v22 = (PVOID **)*v14;
      if ( (*v14)[1] != v14 )
      {
        goto LABEL_43;
      }
      *v13 = v22;
      v22[1] = (PVOID *)v13;
      v23 = (PVOID **)p_P;
      --*(_QWORD *)(a1 + 2736);
      if ( *v23 != &P )
      {
        goto LABEL_43;
      }
      v14[1] = (PVOID *)v23;
      *v14 = &P;
      *v23 = (PVOID *)v14;
      p_P = (PVOID *)v14;
    }
    if ( CurrentIrql == 17 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(v2);
    }
    else
    {
      ExReleaseSpinLockExclusive(v2, CurrentIrql);
    }
    v15 = 0LL;
    if ( !v9 )
    {
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  v9 = MiConsumeSystemCachePde((_QWORD *)a1);
  if ( v9 )
  {
    goto LABEL_26;
  }
  v9 = (_QWORD *)MiConsumeSystemCacheTbFlushNeededView((_QWORD *)a1, 0x400uLL);
  if ( v9 )
  {
    goto LABEL_26;
  }
  if ( CurrentIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, CurrentIrql);
  }
  v9 = MiExpandSystemCache((unsigned __int16 *)a1);
  if ( !v9 )
  {
    ExAcquireSpinLockExclusive(v2);
    v6 = 1;
    v9 = (_QWORD *)MiConsumeSystemCacheTbFlushNeededView((_QWORD *)a1, 1uLL);
    goto LABEL_26;
  }
LABEL_33:
  v15 = v9[2];
LABEL_34:
  if ( v6 )
  {
    v37 = 0LL;
    if ( CcInitializationComplete )
    {
      if ( CcNumberOfMappedVacbs )
      {
        v33 = *(_QWORD *)(*(_QWORD *)(a1 + 256) + 8LL);
        if ( v33 )
        {
          if ( (unsigned int)CcUnmapInactiveViewsInternal(v33, 0x40u, 0, &v37) )
          {
            if ( v15 )
            {
              MiReleaseSystemCacheView(0LL, v15);
            }
            v15 = v37;
            MiReadyReservedView(a1, v37);
          }
        }
      }
    }
  }
  v16 = (PVOID **)P;
  if ( P != &P )
  {
    while ( v16 != (PVOID **)&P )
    {
      if ( v16[1] != &P )
      {
        goto LABEL_43;
      }
      v17 = *v16;
      if ( (*v16)[1] != v16 )
      {
        goto LABEL_43;
      }
      P = *v16;
      v17[1] = &P;
      v18 = (unsigned __int64)v16[2];
      v19 = (((((v18 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v20 = MiLockWorkingSetShared((_KPROCESS *)(a1 + 22592));
      MiLockPageTableInternal(a1 + 22592, v19, 0);
      MiSetSystemCacheReverseMap(v21, v18, 0LL);
      MiUnlockPageTableInternal(a1 + 22592, v19);
      MiUnlockWorkingSetShared(a1 + 22592, v20);
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 2768));
      MiReturnSystemVa(v18, v18 + 0x200000, 7);
      ExFreePoolWithTag(v16, 0);
      v16 = (PVOID **)P;
    }
  }
  return v15;
}

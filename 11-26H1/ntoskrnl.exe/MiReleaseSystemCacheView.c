/*
 * XREFs of MiReleaseSystemCacheView
 * Callers:
 *     MiObtainSystemCacheView
 *     MiPartitionPeriodicTick
 *     MmFreeSystemCacheReserveView
 *     MmUnmapViewInSystemCache
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiGetSystemCacheRegionsToFree
 *     MiGetSystemCacheReverseMap
 *     MiInsertReadiedSystemCacheViews
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiReturnSystemVa
 *     MiSetSystemCacheReverseMap
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiReleaseSystemCacheView(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbp
  _QWORD *SystemCacheReverseMap; // r14
  KIRQL v4; // si
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rdx
  _QWORD *v8; // rax
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  LONG *v13; // rcx
  PVOID *v14; // r14
  PVOID *v15; // rax
  unsigned __int64 v16; // rsi
  unsigned __int64 v17; // rbx
  unsigned __int8 v18; // di
  __int64 v19; // rcx
  signed __int32 v20[8]; // [rsp+0h] [rbp-58h] BYREF
  PVOID P[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = a1;
  *(_OWORD *)P = 0LL;
  if ( a2 )
  {
    SystemCacheReverseMap = (_QWORD *)MiGetSystemCacheReverseMap(a2);
    v2 = *((_QWORD *)qword_140E2EF88 + ((SystemCacheReverseMap[4] >> 6) & 0x3FFLL));
  }
  else
  {
    if ( !*(_BYTE *)(a1 + 22300) )
    {
      return;
    }
    SystemCacheReverseMap = 0LL;
  }
  P[1] = P;
  P[0] = P;
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 2752));
  _InterlockedOr(v20, 0);
  v5 = KiTbFlushTimeStamp;
  if ( *(_QWORD *)(v2 + 2576) )
  {
    v9 = *(_DWORD *)(v2 + 2584);
    if ( (unsigned int)(KiTbFlushTimeStamp - v9) > 2 || (v9 & 1) == 0 && (unsigned int)(KiTbFlushTimeStamp - v9) >= 2 )
    {
      MiInsertReadiedSystemCacheViews((_QWORD *)v2, (_QWORD *)(v2 + 2560));
    }
  }
  if ( *(_QWORD *)(v2 + 2608) )
  {
    v10 = *(_DWORD *)(v2 + 2616);
    if ( (unsigned int)(v5 - v10) > 2 || (v10 & 1) == 0 && (unsigned int)(v5 - v10) >= 2 )
    {
      MiInsertReadiedSystemCacheViews((_QWORD *)v2, (_QWORD *)(v2 + 2592));
    }
  }
  if ( *(_QWORD *)(v2 + 2640) )
  {
    v11 = *(_DWORD *)(v2 + 2648);
    if ( (unsigned int)(v5 - v11) > 2 || (v11 & 1) == 0 && (unsigned int)(v5 - v11) >= 2 )
    {
      MiInsertReadiedSystemCacheViews((_QWORD *)v2, (_QWORD *)(v2 + 2624));
    }
  }
  if ( *(_QWORD *)(v2 + 2672) )
  {
    v12 = *(_DWORD *)(v2 + 2680);
    if ( (unsigned int)(v5 - v12) > 2 || (v12 & 1) == 0 && (unsigned int)(v5 - v12) >= 2 )
    {
      MiInsertReadiedSystemCacheViews((_QWORD *)v2, (_QWORD *)(v2 + 2656));
    }
  }
  if ( SystemCacheReverseMap )
  {
    v6 = 32LL * (v5 & 3);
    v7 = v2 + (v6 | 0xA00);
    if ( !*(_QWORD *)(v6 + v2 + 2576) )
    {
      *(_DWORD *)(v6 + v2 + 2584) = v5;
    }
    SystemCacheReverseMap[4] = SystemCacheReverseMap[4] & 0x3FFFFFFFFFFFFFFFLL | 0x4000000000000000LL;
    v8 = *(_QWORD **)(v6 + v2 + 2568);
    if ( *v8 != v7 )
    {
LABEL_11:
      __fastfail(3u);
    }
    *SystemCacheReverseMap = v7;
    SystemCacheReverseMap[1] = v8;
    *v8 = SystemCacheReverseMap;
    *(_QWORD *)(v6 + v2 + 2568) = SystemCacheReverseMap;
    ++*(_QWORD *)(v6 + v2 + 2576);
  }
  else
  {
    MiGetSystemCacheRegionsToFree(v2, P);
  }
  v13 = (LONG *)(v2 + 2752);
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v13);
  }
  else
  {
    ExReleaseSpinLockExclusive(v13, v4);
  }
  v14 = (PVOID *)P[0];
  if ( P[0] != P )
  {
    while ( v14 != P )
    {
      if ( v14[1] != P )
      {
        goto LABEL_11;
      }
      v15 = (PVOID *)*v14;
      if ( *((PVOID **)*v14 + 1) != v14 )
      {
        goto LABEL_11;
      }
      P[0] = *v14;
      v15[1] = P;
      v16 = (unsigned __int64)v14[2];
      v17 = (((((v16 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v18 = MiLockWorkingSetShared((_KPROCESS *)(v2 + 22592));
      MiLockPageTableInternal(v2 + 22592, v17, 0);
      MiSetSystemCacheReverseMap(v19, v16, 0LL);
      MiUnlockPageTableInternal(v2 + 22592, v17);
      MiUnlockWorkingSetShared(v2 + 22592, v18);
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 2768));
      MiReturnSystemVa(v16, v16 + 0x200000, 7);
      ExFreePoolWithTag(v14, 0);
      v14 = (PVOID *)P[0];
    }
  }
}

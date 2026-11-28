/*
 * XREFs of NtfsInitializeVcb @ 0x1C0125084
 * Callers:
 *     NtfsInitializeDevice @ 0x1C01241A0 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitHashSegment @ 0x1C00FD908 (NtfsInitHashSegment.c)
 *     NtfsInitializeCachedRuns @ 0x1C01259DC (NtfsInitializeCachedRuns.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01E1414 (NtfsDeviceIoControlAsync.c)
 */

__int64 __fastcall NtfsInitializeVcb(__int64 a1, _DWORD *a2, void *a3, __int64 a4)
{
  _DWORD *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rdi
  PVOID PoolWithTag; // rax
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rcx
  _DWORD *v16; // rax
  __int64 v17; // rcx
  PVOID MappingAddress; // rax
  PVOID v19; // rax
  __int64 v20; // rax
  __int64 v22; // rdx
  int v23; // [rsp+68h] [rbp+10h] BYREF

  memset(a2, 0, 0x23C8uLL);
  *a2 = 600311553;
  *((_QWORD *)a2 + 2) = a2 + 2;
  *((_QWORD *)a2 + 1) = a2 + 2;
  ObfReferenceObject(a3);
  *((_QWORD *)a2 + 26) = a3;
  *((_QWORD *)a2 + 29) = a4;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 16) + 52LL) & 1) != 0 )
    a2[1] |= 4u;
  a2[1] |= 1u;
  a2[1318] = 0;
  *((_QWORD *)a2 + 664) = a2 + 1326;
  *((_QWORD *)a2 + 663) = a2 + 1326;
  KeInitializeEvent((PRKEVENT)a2 + 220, SynchronizationEvent, 0);
  a2[1330] = 0;
  *((_QWORD *)a2 + 670) = a2 + 1338;
  *((_QWORD *)a2 + 669) = a2 + 1338;
  KeInitializeEvent((PRKEVENT)a2 + 222, SynchronizationEvent, 0);
  *((_QWORD *)a2 + 658) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 671);
  *((_QWORD *)a2 + 247) = a2 + 492;
  v8 = a2 + 522;
  *((_QWORD *)a2 + 246) = a2 + 492;
  *((_QWORD *)a2 + 249) = a2 + 496;
  *((_QWORD *)a2 + 248) = a2 + 496;
  *((_QWORD *)a2 + 262) = a2 + 522;
  *((_QWORD *)a2 + 261) = a2 + 522;
  *((_QWORD *)a2 + 264) = a2 + 526;
  *((_QWORD *)a2 + 263) = a2 + 526;
  *((_QWORD *)a2 + 266) = a2 + 530;
  *((_QWORD *)a2 + 265) = a2 + 530;
  *((_QWORD *)a2 + 268) = a2 + 534;
  *((_QWORD *)a2 + 267) = a2 + 534;
  a2[500] = 1;
  *((_QWORD *)a2 + 251) = 0LL;
  a2[504] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 506), SynchronizationEvent, 0);
  v9 = a2 + 514;
  v10 = 4LL;
  do
  {
    *v9 = v8;
    v8 += 4;
    ++v9;
    --v10;
  }
  while ( v10 );
  *((_QWORD *)a2 + 677) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 610) = a2 + 1218;
  *((_QWORD *)a2 + 609) = a2 + 1218;
  KeInitializeEvent((PRKEVENT)a2 + 76, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)a2 + 77, NotificationEvent, 0);
  v11 = (__int64 *)(a2 + 404);
  *((_QWORD *)a2 + 203) = a2 + 404;
  *((_QWORD *)a2 + 202) = a2 + 404;
  *((_QWORD *)a2 + 201) = a2 + 400;
  *((_QWORD *)a2 + 200) = a2 + 400;
  a2[384] = 992;
  ExInitializeResourceLite((PERESOURCE)(a2 + 544));
  ExInitializeResourceLite((PERESOURCE)(a2 + 570));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1704));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1738));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1962));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1998));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 11);
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 12);
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 13);
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 134));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1360));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1376));
  KeInitializeEvent((PRKEVENT)(a2 + 148), NotificationEvent, 1u);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)a2 + 13,
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFcbTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsAllocateFcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeViewIsoEntry,
    0LL);
  FsRtlInitializeTunnelCache((TUNNEL *)a2 + 53);
  KeInitializeEvent((PRKEVENT)a2 + 224, NotificationEvent, 0);
  *((_QWORD *)a2 + 1039) = a2 + 2076;
  *((_QWORD *)a2 + 1038) = a2 + 2076;
  *((_QWORD *)a2 + 1043) = a2 + 2084;
  *((_QWORD *)a2 + 1042) = a2 + 2084;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 2088));
  *((_QWORD *)a2 + 1037) = a2;
  *((_QWORD *)a2 + 1036) = NtfsFspClose;
  *((_QWORD *)a2 + 1034) = 0LL;
  *((_QWORD *)a2 + 183) = a2 + 364;
  *((_QWORD *)a2 + 182) = a2 + 364;
  FsRtlNotifyInitializeSync((PNOTIFY_SYNC *)a2 + 184);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)532, 576LL * (unsigned int)NtfsNumberProcessors, 0x7346744Eu);
  v13 = (unsigned int)NtfsNumberProcessors;
  *((_QWORD *)a2 + 102) = PoolWithTag;
  v14 = (unsigned int)v13;
  memset(PoolWithTag, 0, 576 * v13);
  if ( (_DWORD)v13 )
  {
    v15 = 0LL;
    do
    {
      *(_WORD *)(v15 + *((_QWORD *)a2 + 102)) = 1;
      *(_WORD *)(*((_QWORD *)a2 + 102) + v15 + 2) = 1;
      *(_DWORD *)(*((_QWORD *)a2 + 102) + v15 + 4) = 576;
      v15 += 576LL;
      --v14;
    }
    while ( v14 );
  }
  *((_QWORD *)a2 + 1024) = 0LL;
  *((_QWORD *)a2 + 1027) = a2 + 2056;
  *((_WORD *)a2 + 4105) = 15;
  *((_QWORD *)a2 + 1031) = 0x7FFFFFFFFFFFFFFFLL;
  NtfsInitializeCachedRuns(v15, a2 + 1226);
  a2[76] = 1;
  a2[77] = 1;
  FsRtlInitializeBaseMcb((PBASE_MCB)a2 + 78, PagedPool);
  memset(a2 + 1244, 0, 0x118uLL);
  NtfsInitHashSegment((__int64)(a2 + 1244), 0);
  a2[1244] = 1024;
  *((_QWORD *)a2 + 624) = 0LL;
  *((_QWORD *)a2 + 607) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x60uLL, 0x5666744Eu);
  if ( (a2[1] & 4) != 0 )
  {
    v22 = *((_QWORD *)a2 + 26);
    v23 = 0;
    NtfsDeviceIoControlAsync(a1, v22, 477184LL, &v23, 4);
    a2[599] = v23;
  }
  a2[1352] = 32;
  FsRtlInitializeBaseMcb((PBASE_MCB)(a2 + 412), PagedPool);
  FsRtlInitializeBaseMcb((PBASE_MCB)(a2 + 428), PagedPool);
  *((_QWORD *)a2 + 209) = 0LL;
  v16 = a2 + 408;
  v17 = *v11;
  *((_QWORD *)a2 + 204) = *v11;
  *((_QWORD *)a2 + 205) = v11;
  if ( *(__int64 **)(v17 + 8) != v11 )
    __fastfail(3u);
  *(_QWORD *)(v17 + 8) = v16;
  *v11 = (__int64)v16;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 220);
  *((_QWORD *)a2 + 222) = a2 + 442;
  *((_QWORD *)a2 + 221) = a2 + 442;
  *((_QWORD *)a2 + 226) = a2;
  *((_QWORD *)a2 + 225) = NtfsMarkUnusedContextPreTrimWorkItemProcessing;
  *((_QWORD *)a2 + 223) = 0LL;
  MappingAddress = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 679) = MappingAddress;
  if ( !MappingAddress )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 2229130);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229130LL);
  }
  v19 = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 687) = v19;
  if ( !v19 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 2229135);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229135LL);
  }
  *((_QWORD *)a2 + 695) = &dword_1C0071250;
  *((_QWORD *)a2 + 700) = a2 + 1398;
  *((_QWORD *)a2 + 699) = a2 + 1398;
  KeInitializeEvent((PRKEVENT)a2 + 234, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1420), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1412), NotificationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 698);
  a2[1403] |= 0xAu;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1436));
  *((_QWORD *)a2 + 727) = a2 + 1452;
  *((_QWORD *)a2 + 726) = a2 + 1452;
  a2[1610] = 1;
  *((_QWORD *)a2 + 806) = 0LL;
  a2[1614] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1616), SynchronizationEvent, 0);
  a2[1594] = 1;
  *((_QWORD *)a2 + 798) = 0LL;
  a2[1598] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1600), SynchronizationEvent, 0);
  a2[1580] = 1;
  *((_QWORD *)a2 + 791) = 0LL;
  a2[1584] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1586), SynchronizationEvent, 0);
  KeInitializeMutex((PRKMUTEX)(a2 + 1632), 0);
  KeInitializeEvent((PRKEVENT)a2 + 271, NotificationEvent, 1u);
  a2[1560] = 1;
  *((_QWORD *)a2 + 781) = 0LL;
  a2[1564] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 261, SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)a2 + 59,
    TxfCompareTxfFcbTableEntries,
    TxfAllocateTxfFcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)a2 + 56,
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareTxfRmcbTableEntries,
    TxfAllocateTxfRmcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)a2 + 57,
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeViewIsoEntry,
    a2 + 38);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)a2 + 58,
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeViewIsoEntry,
    a2 + 40);
  a2[1646] = 1;
  *((_QWORD *)a2 + 824) = 0LL;
  a2[1650] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1652), SynchronizationEvent, 0);
  *((_BYTE *)a2 + 6640) = 0;
  KeInitializeEvent((PRKEVENT)a2 + 277, SynchronizationEvent, 0);
  v20 = NtfsReserveStackTxfFlush;
  a2[1625] |= 2u;
  *((_QWORD *)a2 + 834) = v20;
  *((_QWORD *)a2 + 714) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  *((_QWORD *)a2 + 715) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  if ( (dword_1C0070F70 & 0x80000) != 0 )
    *((_BYTE *)a2 + 5569) = 1;
  KeInitializeEvent((PRKEVENT)a2 + 279, NotificationEvent, 0);
  a2[1836] = 1;
  *((_QWORD *)a2 + 919) = 0LL;
  a2[1840] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 307, SynchronizationEvent, 0);
  a2[1944] = 3;
  *((_WORD *)a2 + 3701) = 75;
  a2[1703] = 1;
  a2[1990] = 0;
  *((_QWORD *)a2 + 63) = a2 + 124;
  *((_QWORD *)a2 + 62) = a2 + 124;
  return NtfsInitializePerVolumeTelemetry(a2);
}

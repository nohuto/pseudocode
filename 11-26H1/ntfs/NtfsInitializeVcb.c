/*
 * XREFs of NtfsInitializeVcb @ 0x1401D815C
 * Callers:
 *     NtfsInitializeDevice @ 0x1401D68F4 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401BFCFC (NtfsAcquireExclusiveVcb.c)
 *     NtfsInitHashSegment @ 0x1401FF6E0 (NtfsInitHashSegment.c)
 *     NtfsDeviceIoControlAsync @ 0x140261CC8 (NtfsDeviceIoControlAsync.c)
 */

void __fastcall NtfsInitializeVcb(__int64 a1, _DWORD *a2, void *a3, __int64 a4, _BYTE *a5)
{
  _DWORD *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // rcx
  _DWORD *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  PVOID MappingAddress; // rax
  PVOID v19; // rax
  __int64 v20; // rax

  memset(a2, 0, 0x3240uLL);
  *a2 = 843056897;
  *((_QWORD *)a2 + 2) = a2 + 2;
  *((_QWORD *)a2 + 1) = a2 + 2;
  ObfReferenceObject(a3);
  *((_QWORD *)a2 + 31) = a4;
  *((_QWORD *)a2 + 28) = a3;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 16) + 52LL) & 1) != 0 )
    SetFlagInterlocked(a2 + 1, 4u);
  SetFlagInterlocked(a2 + 1, 1u);
  *((_QWORD *)a2 + 662) = a2 + 1322;
  *((_QWORD *)a2 + 661) = a2 + 1322;
  a2[1314] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1316), SynchronizationEvent, 0);
  a2[1326] = 0;
  *((_QWORD *)a2 + 668) = a2 + 1334;
  *((_QWORD *)a2 + 667) = a2 + 1334;
  KeInitializeEvent((PRKEVENT)(a2 + 1328), SynchronizationEvent, 0);
  *((_QWORD *)a2 + 656) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 669);
  a2[498] = 1;
  *((_QWORD *)a2 + 246) = a2 + 490;
  v9 = a2 + 520;
  *((_QWORD *)a2 + 245) = a2 + 490;
  *((_QWORD *)a2 + 261) = a2 + 520;
  *((_QWORD *)a2 + 248) = a2 + 494;
  *((_QWORD *)a2 + 247) = a2 + 494;
  *((_QWORD *)a2 + 260) = a2 + 520;
  *((_QWORD *)a2 + 263) = a2 + 524;
  *((_QWORD *)a2 + 262) = a2 + 524;
  *((_QWORD *)a2 + 265) = a2 + 528;
  *((_QWORD *)a2 + 264) = a2 + 528;
  *((_QWORD *)a2 + 267) = a2 + 532;
  *((_QWORD *)a2 + 266) = a2 + 532;
  *((_QWORD *)a2 + 250) = 0LL;
  a2[502] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 84, SynchronizationEvent, 0);
  v10 = a2 + 512;
  v11 = 4LL;
  do
  {
    *v10 = v9;
    v9 += 4;
    ++v10;
    --v11;
  }
  while ( v11 );
  *((_QWORD *)a2 + 671) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 617) = a2 + 1232;
  *((_QWORD *)a2 + 616) = a2 + 1232;
  KeInitializeEvent((PRKEVENT)(a2 + 454), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 460), NotificationEvent, 0);
  a2[382] = 992;
  v12 = a2 + 402;
  *((_QWORD *)a2 + 200) = a2 + 398;
  *((_QWORD *)a2 + 199) = a2 + 398;
  *((_QWORD *)a2 + 202) = a2 + 402;
  *((_QWORD *)a2 + 201) = a2 + 402;
  ExInitializeResourceLite((PERESOURCE)(a2 + 540));
  if ( NtfsNumberProcessors >= (unsigned int)dword_140099E80 )
    ExDisableResourceBoostLite((PERESOURCE)(a2 + 540));
  NtfsAcquireExclusiveVcb(a1, (__int64)a2, 1);
  *a5 = 1;
  ExInitializeResourceLite((PERESOURCE)(a2 + 582));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1700));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1734));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2916));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1972));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2008));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2698));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2672));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2854));
  *((_QWORD *)a2 + 82) = 0LL;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 166));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 180));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 144));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1348));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1364));
  KeInitializeEvent((PRKEVENT)(a2 + 158), NotificationEvent, 1u);
  a2[338] = 0;
  *((_QWORD *)a2 + 168) = 0LL;
  FsRtlInitializeTunnelCache((TUNNEL *)(a2 + 1180));
  KeInitializeEvent((PRKEVENT)(a2 + 350), NotificationEvent, 0);
  *((_QWORD *)a2 + 1051) = a2 + 2100;
  *((_QWORD *)a2 + 1050) = a2 + 2100;
  *((_QWORD *)a2 + 1056) = a2 + 2110;
  *((_QWORD *)a2 + 1055) = a2 + 2110;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 151);
  *((_QWORD *)a2 + 1049) = a2;
  *((_QWORD *)a2 + 1048) = NtfsFspClose;
  *((_QWORD *)a2 + 1046) = 0LL;
  *((_QWORD *)a2 + 182) = a2 + 362;
  *((_QWORD *)a2 + 181) = a2 + 362;
  *((_QWORD *)a2 + 65) = a2 + 128;
  *((_QWORD *)a2 + 64) = a2 + 128;
  FsRtlNotifyInitializeSync((PNOTIFY_SYNC *)a2 + 183);
  *((_QWORD *)a2 + 101) = ExAllocatePoolWithTag(
                            (POOL_TYPE)1556,
                            704LL * (unsigned int)NtfsNumberProcessors,
                            0x5356744Eu);
  if ( NtfsNumberProcessors )
  {
    v13 = 0LL;
    v14 = (unsigned int)NtfsNumberProcessors;
    do
    {
      *(_WORD *)(v13 + *((_QWORD *)a2 + 101)) = 1;
      *(_WORD *)(v13 + *((_QWORD *)a2 + 101) + 2) = 1;
      *(_DWORD *)(v13 + *((_QWORD *)a2 + 101) + 4) = 704;
      v13 += 704LL;
      --v14;
    }
    while ( v14 );
  }
  *((_QWORD *)a2 + 1029) = 0LL;
  *((_QWORD *)a2 + 1032) = a2 + 2066;
  *((_WORD *)a2 + 4125) = 15;
  *((_QWORD *)a2 + 1037) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 1039) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 1041) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 1043) = 0x7FFFFFFFFFFFFFFFLL;
  FsRtlInitializeBaseMcbEx((PBASE_MCB)(a2 + 466), PoolType, 1u);
  memset(a2 + 1242, 0, 0x118uLL);
  NtfsInitHashSegment(a2 + 1242, 0LL);
  a2[1242] = 1024;
  *((_QWORD *)a2 + 623) = 0LL;
  *((_QWORD *)a2 + 614) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x60uLL, 0x5666744Eu);
  if ( (a2[1] & 4) != 0 )
  {
    v15 = *((_QWORD *)a2 + 28);
    LODWORD(a5) = 0;
    NtfsDeviceIoControlAsync(a1, v15, 477184LL, &a5, 4);
    a2[611] = (_DWORD)a5;
  }
  a2[1340] = 32;
  FsRtlInitializeBaseMcbEx((PBASE_MCB)(a2 + 410), PoolType, 1u);
  FsRtlInitializeBaseMcbEx((PBASE_MCB)a2 + 71, PoolType, 1u);
  *((_QWORD *)a2 + 208) = 0LL;
  v16 = a2 + 406;
  v17 = *(_QWORD *)v12;
  if ( *(_DWORD **)(*(_QWORD *)v12 + 8LL) != v12 )
    __fastfail(3u);
  *v16 = v17;
  *((_QWORD *)a2 + 204) = v12;
  *(_QWORD *)(v17 + 8) = v16;
  *(_QWORD *)v12 = v16;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 219);
  *((_QWORD *)a2 + 225) = a2;
  *((_QWORD *)a2 + 221) = a2 + 440;
  *((_QWORD *)a2 + 220) = a2 + 440;
  *((_QWORD *)a2 + 222) = 0LL;
  *((_QWORD *)a2 + 224) = NtfsMarkUnusedContextPreTrimWorkItemProcessing;
  MappingAddress = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 673) = MappingAddress;
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x22031Du);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 2229021LL);
  }
  v19 = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 681) = v19;
  if ( !v19 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x220322u);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 2229026LL);
  }
  *((_QWORD *)a2 + 689) = &unk_140099BD8;
  *((_QWORD *)a2 + 694) = a2 + 1386;
  *((_QWORD *)a2 + 693) = a2 + 1386;
  KeInitializeEvent((PRKEVENT)a2 + 232, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1408), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1400), NotificationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 692);
  a2[1391] |= 0xAu;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1422));
  a2[1594] = 1;
  *((_QWORD *)a2 + 719) = a2 + 1436;
  *((_QWORD *)a2 + 718) = a2 + 1436;
  *((_QWORD *)a2 + 798) = 0LL;
  a2[1598] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1600), SynchronizationEvent, 0);
  a2[1578] = 1;
  *((_QWORD *)a2 + 790) = 0LL;
  a2[1582] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 264, SynchronizationEvent, 0);
  a2[1564] = 1;
  *((_QWORD *)a2 + 783) = 0LL;
  a2[1568] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1570), SynchronizationEvent, 0);
  KeInitializeMutex((PRKMUTEX)(a2 + 1616), 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1610), NotificationEvent, 1u);
  a2[1544] = 1;
  *((_QWORD *)a2 + 773) = 0LL;
  a2[1548] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1550), SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1518),
    TxfCompareTxfFcbTableEntries,
    TxfAllocateTxfFcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1440),
    TxfCompareTxfRmcbTableEntries,
    TxfAllocateTxfRmcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1466),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareViewIsoEntries,
    (PRTL_AVL_ALLOCATE_ROUTINE)TxfAllocateViewIsoEntry,
    TxfFreeTableSpace,
    a2 + 38);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1492),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareViewIsoEntries,
    (PRTL_AVL_ALLOCATE_ROUTINE)TxfAllocateViewIsoEntry,
    TxfFreeTableSpace,
    a2 + 40);
  a2[1630] = 1;
  *((_QWORD *)a2 + 816) = 0LL;
  a2[1634] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1636), SynchronizationEvent, 0);
  *((_BYTE *)a2 + 6576) = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1646), SynchronizationEvent, 0);
  v20 = NtfsReserveStackTxfFlush;
  a2[1609] |= 2u;
  *((_QWORD *)a2 + 826) = v20;
  *((_QWORD *)a2 + 707) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x4252744Eu);
  *((_QWORD *)a2 + 708) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x1000uLL, 0x4252744Eu);
  if ( (dword_1400998B8 & 0x80000) != 0 )
    *((_BYTE *)a2 + 5521) = 1;
  KeInitializeEvent((PRKEVENT)(a2 + 1658), NotificationEvent, 0);
  a2[1832] = 1;
  *((_QWORD *)a2 + 917) = 0LL;
  a2[1836] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1838), SynchronizationEvent, 0);
  *((_WORD *)a2 + 3693) = 75;
  a2[1940] = 3;
  a2[1699] = 1;
  a2[2000] = 0;
  a2[339] = -1;
}

/*
 * XREFs of NtfsDeleteVcb @ 0x1C01A80CC
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021EE8 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFreeMftViewCounts @ 0x1C00381B4 (NtfsFreeMftViewCounts.c)
 *     NtfsSynchronizeWithRepairThread @ 0x1C003EB04 (NtfsSynchronizeWithRepairThread.c)
 *     NtfsDeleteReservedBuffer @ 0x1C003F810 (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C003F84C (NtfsDeleteReservedHeader.c)
 *     FsLibFreeTelemetryPerfData @ 0x1C004C34C (FsLibFreeTelemetryPerfData.c)
 *     NtfsDeleteScb @ 0x1C00A5150 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x1C00A57E0 (NtfsDeleteFcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00A65A0 (NtfsFullDeleteLcb.c)
 *     NtfsFreeRestartTable @ 0x1C00FE1CC (NtfsFreeRestartTable.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C0104980 (NtfsGetNextFcbTableEntry.c)
 *     NtfsCleanupTieringInfo @ 0x1C012A998 (NtfsCleanupTieringInfo.c)
 *     NtfsUninitializeCachedRuns @ 0x1C01658D0 (NtfsUninitializeCachedRuns.c)
 *     NtfsTeardownCorruptionLru @ 0x1C0170174 (NtfsTeardownCorruptionLru.c)
 *     NtfsUninitializeHashTable @ 0x1C018D1EC (NtfsUninitializeHashTable.c)
 *     NtOfsPurgeSecurityCache @ 0x1C01977A0 (NtOfsPurgeSecurityCache.c)
 *     LfsDeleteLogHandle @ 0x1C01E4F30 (LfsDeleteLogHandle.c)
 */

char __fastcall NtfsDeleteVcb(__int64 a1, __int64 *a2)
{
  char v4; // si
  __int64 v5; // rbx
  _QWORD *v6; // rcx
  _DEVICE_OBJECT *v7; // r12
  int v8; // eax
  _FILE_OBJECT *v9; // rcx
  __int64 v10; // rax
  struct _ERESOURCE *v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD **v14; // rax
  _QWORD *v15; // rbx
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  struct _FAST_MUTEX *v18; // rcx
  _QWORD *NextFcbTableEntry; // rbp
  struct _FAST_MUTEX *v20; // rcx
  _QWORD *v21; // rbx
  FSRTL_ADVANCED_FCB_HEADER *v22; // rax
  _QWORD *v23; // r14
  __int64 *v24; // rbx
  __int64 v25; // rcx
  void *v27; // rcx
  void *v28; // rcx
  char *v29; // rcx
  void *v30; // rcx
  _QWORD *v31; // rcx
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  _QWORD *v34; // rax
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  void *v39; // rcx
  void *v40; // rcx
  void *v41; // rcx
  void *v42; // rcx
  void *v43; // rcx
  __int64 v44; // rcx
  int *v45; // rcx
  void *v46; // rcx
  PFSRTL_ADVANCED_FCB_HEADER v47; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v48; // [rsp+28h] [rbp-50h] BYREF
  PVOID v49; // [rsp+30h] [rbp-48h] BYREF
  char v50; // [rsp+88h] [rbp+10h] BYREF
  char v51; // [rsp+90h] [rbp+18h] BYREF
  PVOID v52; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread(*a2);
  v5 = *a2;
  v6 = (_QWORD *)(*a2 + 8408);
  v7 = (_DEVICE_OBJECT *)(*a2 - 336);
  if ( *v6 || *(_QWORD *)(v5 + 8424) )
    _InterlockedDecrement(&dword_1C0070788);
  FsLibFreeTelemetryPerfData((__int64)v6);
  FsLibFreeTelemetryPerfData(v5 + 8424);
  v8 = *(_DWORD *)(*a2 + 24);
  if ( (v8 & 0x800) != 0 )
  {
    *(_DWORD *)(*a2 + 24) = v8 & 0xFFFFF7FF;
    FsRtlHeatUninit(*a2 + 8160, *a2 + 8172);
  }
  NtOfsPurgeSecurityCache((struct _FAST_MUTEX *)*a2, 1);
  v9 = *(_FILE_OBJECT **)(*a2 + 200);
  if ( v9 && (*(_DWORD *)(*a2 + 528) & 8) == 0 )
  {
    CcUninitializeCacheMap(v9, &NtfsLarge0, 0LL);
    *(_DWORD *)(*a2 + 528) |= 8u;
    ObfDereferenceObject(*(PVOID *)(*a2 + 200));
  }
  v10 = *a2;
  if ( !*(_QWORD *)(*a2 + 200) )
  {
    v11 = *(struct _ERESOURCE **)(v10 + 4864);
    if ( v11 && v11 != (struct _ERESOURCE *)(v10 + 840) )
    {
      NtfsFreeRestartTable(v11);
      ExFreePoolWithTag(*(PVOID *)(*a2 + 4864), 0);
      *(_QWORD *)(*a2 + 4864) = 0LL;
    }
    if ( *(_QWORD *)(*a2 + 6736) )
      RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6728));
    if ( *(_QWORD *)(*a2 + 6752) )
      RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6744));
    if ( *(_QWORD *)(*a2 + 7840) )
      RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 7832));
    v12 = *a2;
    if ( !*(_QWORD *)(*a2 + 1632) && (*(_DWORD *)(v12 + 1688) & 2) == 0 )
    {
      FsRtlUninitializeBaseMcb((PBASE_MCB)(v12 + 1648));
      *(_DWORD *)(*a2 + 1688) |= 2u;
    }
    v13 = *a2;
    if ( !*(_QWORD *)(*a2 + 1696) && (*(_DWORD *)(v13 + 1752) & 2) == 0 )
    {
      FsRtlUninitializeBaseMcb((PBASE_MCB)(v13 + 1712));
      *(_DWORD *)(*a2 + 1752) |= 2u;
    }
    while ( 1 )
    {
      v14 = (_QWORD **)(*a2 + 1616);
      if ( *v14 == v14 )
        break;
      v15 = *v14;
      v16 = (_QWORD *)**v14;
      if ( (_QWORD **)(*v14)[1] != v14 || (_QWORD *)v16[1] != v15 )
        __fastfail(3u);
      *v14 = v16;
      v16[1] = v14;
      FsRtlUninitializeBaseMcb((PBASE_MCB)(v15 + 2));
      if ( v15 != (_QWORD *)(*a2 + 1696) && v15 != (_QWORD *)(*a2 + 1632) )
        ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v15);
    }
    v17 = *(_QWORD *)(*a2 + 224);
    if ( v17 )
    {
      *(_DWORD *)(v17 + 4) &= 0xFFFFFFF3;
      NtfsFullDeleteLcb(0LL, (PVOID *)(*a2 + 224));
      *(_QWORD *)(*a2 + 224) = 0LL;
    }
    while ( 1 )
    {
      v18 = (struct _FAST_MUTEX *)(*a2 + 616);
      v52 = 0LL;
      KeAcquireGuardedMutex(v18);
      NextFcbTableEntry = NtfsGetNextFcbTableEntry((_RTL_AVL_TABLE *)*a2, &v52);
      v20 = (struct _FAST_MUTEX *)(*a2 + 616);
      v49 = NextFcbTableEntry;
      KeReleaseGuardedMutex(v20);
      if ( !NextFcbTableEntry )
        break;
      NtfsAcquireExclusiveFcb(a1, (__int64)NextFcbTableEntry, 0LL, 1);
      v21 = NextFcbTableEntry + 7;
      while ( 1 )
      {
        v22 = (_QWORD *)*v21 == v21 ? 0LL : (FSRTL_ADVANCED_FCB_HEADER *)(*v21 - 152LL);
        v47 = v22;
        if ( !v22 )
          break;
        NtfsDeleteScb(&v47);
      }
      v23 = NextFcbTableEntry + 5;
      while ( (_QWORD *)*v23 != v23 )
      {
        v24 = (__int64 *)(*v23 - 48LL);
        v48 = v24;
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v24[3] + 168), 0LL, 0);
        NtfsFullDeleteLcb(v24[3], (PVOID *)&v48);
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*a2 + 616));
      v50 = 0;
      NextFcbTableEntry[34] = &v50;
      NtfsDeleteFcb(a1, &v49, &v51);
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6320));
    v25 = *a2;
    if ( *(_QWORD *)(*a2 + 5808) != *a2 + 5808 )
    {
      *(_DWORD *)(v25 + 4) |= 0x40000000u;
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6320));
      return 0;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v25 + 6320));
    v27 = *(void **)(*a2 + 792);
    if ( v27 && v27 != Source1 )
      ExFreePoolWithTag(v27, 0);
    *(_QWORD *)(*a2 + 792) = 0LL;
    v28 = *(void **)(*a2 + 808);
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 0);
      *(_QWORD *)(*a2 + 808) = 0LL;
    }
    v29 = *(char **)(*a2 + 4656);
    if ( v29 && v29 != L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(v29, 0);
      *(_QWORD *)(*a2 + 4656) = 0LL;
    }
    v30 = *(void **)(*a2 + 7824);
    if ( v30 )
    {
      ExFreePoolWithTag(v30, 0);
      *(_QWORD *)(*a2 + 7824) = 0LL;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)(*a2 + 1472));
    LfsDeleteLogHandle(*(PVOID *)(*a2 + 216));
    *(_QWORD *)(*a2 + 216) = 0LL;
    while ( 1 )
    {
      v31 = (_QWORD *)(*a2 + 4872);
      if ( (_QWORD *)*v31 == v31 )
        break;
      v32 = (_QWORD *)*v31;
      v33 = *v32;
      v34 = (_QWORD *)v32[1];
      if ( *(_QWORD **)(*v32 + 8LL) != v32 || (_QWORD *)*v34 != v32 )
        __fastfail(3u);
      *v34 = v33;
      *(_QWORD *)(v33 + 8) = v34;
      ExFreePoolWithTag(v32, 0);
    }
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 840));
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 1072));
    if ( (*(_DWORD *)(*a2 + 4) & 0x400) != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 232), 0);
      *(_QWORD *)(*a2 + 232) = 0LL;
    }
    NtfsUninitializeHashTable(*a2 + 4976);
    NtfsTeardownCorruptionLru(*a2);
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2176));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2280));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6816));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6952));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 7848));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 7992));
    v35 = *(void **)(*a2 + 816);
    if ( v35 )
    {
      ExFreePoolWithTag(v35, 0);
      *(_QWORD *)(*a2 + 816) = 0LL;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)(*a2 + 4664));
    v36 = *(void **)(*a2 + 5712);
    if ( v36 )
      ExFreePoolWithTag(v36, 0);
    v37 = *(void **)(*a2 + 5720);
    if ( v37 )
      ExFreePoolWithTag(v37, 0);
    v38 = *(void **)(*a2 + 5432);
    if ( v38 )
      MmFreeMappingAddress(v38, 0x6266744Eu);
    v39 = *(void **)(*a2 + 5496);
    if ( v39 )
      MmFreeMappingAddress(v39, 0x6266744Eu);
    v40 = *(void **)(*a2 + 5736);
    if ( v40 )
      MmFreeMappingAddress(v40, 0x6266744Eu);
    v41 = *(void **)(*a2 + 5728);
    if ( v41 )
      ExFreePoolWithTag(v41, 0);
    ObfDereferenceObject(*(PVOID *)(*a2 + 208));
    v42 = *(void **)(*a2 + 5800);
    if ( v42 )
      ExFreePoolWithTag(v42, 0);
    FsRtlUninitializeBaseMcb((PBASE_MCB)(*a2 + 1872));
    NtfsUninitializeCachedRuns(*a2 + 4904);
    v43 = *(void **)(*a2 + 4856);
    if ( v43 )
    {
      ExFreePoolWithTag(v43, 0);
      *(_QWORD *)(*a2 + 4856) = 0LL;
    }
    v44 = *(_QWORD *)(*a2 + 6672);
    if ( v44 != NtfsReserveStackTxfFlush && v44 )
      KeFreeCalloutStack(v44);
    *(_QWORD *)(*a2 + 6672) = 0LL;
    v45 = *(int **)(*a2 + 5560);
    if ( v45 != &dword_1C0071250 && v45 )
    {
      NtfsDeleteReservedBuffer((__int64)(v45 + 32));
      NtfsDeleteReservedHeader(*(char **)(*a2 + 5560));
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5560), 0);
    }
    NtfsFreeMftViewCounts(*a2);
    v46 = *(void **)(*a2 + 8104);
    if ( v46 )
      ExFreePoolWithTag(v46, 0);
    NtfsCleanupTieringInfo((_QWORD **)(*a2 + 496));
    IoDeleteDevice(v7);
    *a2 = 0LL;
    return 1;
  }
  return v4;
}

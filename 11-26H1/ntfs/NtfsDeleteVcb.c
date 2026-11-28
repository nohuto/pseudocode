/*
 * XREFs of NtfsDeleteVcb @ 0x140177288
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x14000C9E4 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsAcquireExclusiveFcb @ 0x14000F8A0 (NtfsAcquireExclusiveFcb.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsDeleteDaxVcb @ 0x140035160 (NtfsDeleteDaxVcb.c)
 *     NtfsSynchronizeWithRepairThread @ 0x1400354D0 (NtfsSynchronizeWithRepairThread.c)
 *     NtfsDeleteReservedBuffer @ 0x140039558 (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x140041678 (NtfsDeleteReservedHeader.c)
 *     NtfsBypassIoDismountCleanup @ 0x1400C3E9C (NtfsBypassIoDismountCleanup.c)
 *     NtfsFreeRestartTable @ 0x140177C80 (NtfsFreeRestartTable.c)
 *     IoPerfFreeEntityData @ 0x140177CEC (IoPerfFreeEntityData.c)
 *     NtOfsPurgeSecurityCache @ 0x140177E70 (NtOfsPurgeSecurityCache.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x140177F58 (NtfsDeletePerVolumeTelemetry.c)
 *     NtfsFreeMftViewCounts @ 0x14017801C (NtfsFreeMftViewCounts.c)
 *     NtfsUninitializeHashTable @ 0x1401780E0 (NtfsUninitializeHashTable.c)
 *     NtfsCleanupTieringInfo @ 0x140178134 (NtfsCleanupTieringInfo.c)
 *     LfsDeleteLogHandle @ 0x140178200 (LfsDeleteLogHandle.c)
 *     NtfsTeardownTornWriteLru @ 0x1401782A0 (NtfsTeardownTornWriteLru.c)
 *     NtfsTeardownCorruptionLru @ 0x140178398 (NtfsTeardownCorruptionLru.c)
 *     NtfsDeleteScb @ 0x14017D800 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     NtfsFullDeleteLcb @ 0x14017FDB0 (NtfsFullDeleteLcb.c)
 */

char __fastcall NtfsDeleteVcb(__int64 a1, __int64 *a2)
{
  char v4; // si
  _DEVICE_OBJECT *v5; // r12
  __int64 v6; // rdx
  unsigned int *v7; // rcx
  _FILE_OBJECT *v8; // rcx
  __int64 v9; // rax
  struct _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  void **v13; // rax
  char *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rbp
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  char *v24; // rcx
  void *v25; // rcx
  _QWORD **v26; // rax
  _QWORD *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  __int64 v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  void *v39; // rcx
  void **v41; // rcx
  __int64 v42; // rdx
  _QWORD *v43; // rax
  void *v44; // rcx
  _QWORD *v45; // rbx
  _QWORD *v46; // rax
  _QWORD *v47; // r14
  _QWORD *v48; // rbx
  __int64 v49; // rdx
  _QWORD *v50; // rbx
  char v51; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v52; // [rsp+70h] [rbp+18h] BYREF
  __int64 v53; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread(*a2);
  v5 = (_DEVICE_OBJECT *)(*a2 - 384);
  IoPerfFreeEntityData((struct _IO_PERF_ENTITY_DATA *)(*a2 + 10496));
  NtfsDeletePerVolumeTelemetry(*a2);
  if ( *(_QWORD *)(*a2 + 11784) )
    NtfsBypassIoDismountCleanup(*a2);
  v6 = 2048LL;
  v7 = (unsigned int *)(*a2 + 24);
  if ( (*v7 & 0x800) != 0 )
  {
    ClearFlagInterlocked(v7, 2048);
    FsRtlHeatUninit(*a2 + 8200, *a2 + 8212);
  }
  LOBYTE(v6) = 1;
  NtOfsPurgeSecurityCache(*a2, v6);
  v8 = *(_FILE_OBJECT **)(*a2 + 216);
  if ( v8 && (*(_DWORD *)(*a2 + 572) & 8) == 0 )
  {
    CcUninitializeCacheMap(v8, &NtfsLarge0, 0LL);
    *(_DWORD *)(*a2 + 572) |= 8u;
    ObfDereferenceObject(*(PVOID *)(*a2 + 216));
  }
  v9 = *a2;
  if ( *(_QWORD *)(*a2 + 216) )
    return v4;
  v10 = *(struct _ERESOURCE **)(v9 + 4920);
  if ( v10 && v10 != (struct _ERESOURCE *)(v9 + 832) )
  {
    NtfsFreeRestartTable(v10);
    ExFreePoolWithTag(*(PVOID *)(*a2 + 4920), 0);
    *(_QWORD *)(*a2 + 4920) = 0LL;
  }
  if ( *(_QWORD *)(*a2 + 6672) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6664));
  if ( *(_QWORD *)(*a2 + 6688) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6680));
  if ( *(_QWORD *)(*a2 + 6704) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6696));
  if ( *(_QWORD *)(*a2 + 6720) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6712));
  if ( *(_QWORD *)(*a2 + 6736) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6728));
  if ( *(_QWORD *)(*a2 + 7880) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 7872));
  v11 = *a2;
  if ( !*(_QWORD *)(*a2 + 1624) && (*(_DWORD *)(v11 + 1680) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v11 + 1640));
    *(_DWORD *)(*a2 + 1680) |= 2u;
  }
  v12 = *a2;
  if ( !*(_QWORD *)(*a2 + 1688) && (*(_DWORD *)(v12 + 1744) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v12 + 1704));
    *(_DWORD *)(*a2 + 1744) |= 2u;
  }
  while ( 1 )
  {
    v13 = (void **)(*a2 + 1608);
    v14 = (char *)*v13;
    if ( *v13 == v13 )
      break;
    if ( *((void ***)v14 + 1) != v13 || (v41 = *(void ***)v14, *(char **)(*(_QWORD *)v14 + 8LL) != v14) )
LABEL_72:
      __fastfail(3u);
    *v13 = v41;
    v41[1] = v13;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v14 + 16));
    if ( v14 != (char *)(*a2 + 1688) && v14 != (char *)(*a2 + 1624) )
      ExFreeToLookasideListEx(&NtfsDeallocatedClustersLookasideList, v14);
  }
  v15 = *(_QWORD *)(*a2 + 240);
  if ( v15 )
  {
    ClearFlagInterlocked((unsigned int *)(v15 + 4), 4);
    NtfsFullDeleteLcb(a1, 0LL, *a2 + 240);
    *(_QWORD *)(*a2 + 240) = 0LL;
  }
  while ( 1 )
  {
    v16 = *a2 + 656;
    v51 = 0;
    ExAcquirePushLockSharedEx(v16, 0LL);
    v17 = 0LL;
    v18 = *(_QWORD **)(*a2 + 1344);
    if ( v18 )
    {
      do
      {
        v19 = v18;
        v18 = (_QWORD *)*v18;
      }
      while ( v18 );
      v17 = *(v19 - 1);
    }
    v20 = *a2 + 656;
    v53 = v17;
    ExReleasePushLockEx(v20, 0LL);
    if ( !v17 )
      break;
    NtfsAcquireExclusiveFcb(a1, v17, 0LL, 1);
    v45 = (_QWORD *)(v17 + 64);
    while ( 1 )
    {
      v46 = (_QWORD *)*v45;
      if ( (_QWORD *)*v45 == v45 )
        break;
      v52 = v46 - 21;
      if ( v46 == (_QWORD *)168 )
        goto LABEL_86;
      NtfsDeleteScb(a1, &v52);
    }
    v52 = 0LL;
LABEL_86:
    v47 = (_QWORD *)(v17 + 48);
    while ( 1 )
    {
      v48 = (_QWORD *)*v47;
      if ( (_QWORD *)*v47 == v47 )
        break;
      v49 = *(v48 - 4);
      v50 = v48 - 7;
      v52 = v50;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v49 + 184), 0LL, 1);
      NtfsFullDeleteLcb(0LL, v50[3], &v52);
    }
    v51 = 0;
    *(_QWORD *)(v17 + 304) = &v51;
    NtfsDeleteFcb(a1, &v53, 0LL);
  }
  if ( (*(_DWORD *)(*a2 + 6436) & 2) == 0 )
  {
LABEL_32:
    v22 = *(void **)(*a2 + 784);
    if ( v22 && v22 != Source1 )
      ExFreePoolWithTag(v22, 0);
    *(_QWORD *)(*a2 + 784) = 0LL;
    v23 = *(void **)(*a2 + 800);
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 0);
      *(_QWORD *)(*a2 + 800) = 0LL;
    }
    v24 = *(char **)(*a2 + 4704);
    if ( v24 && v24 != L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(v24, 0);
      *(_QWORD *)(*a2 + 4704) = 0LL;
    }
    v25 = *(void **)(*a2 + 7864);
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
      *(_QWORD *)(*a2 + 7864) = 0LL;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)(*a2 + 1464));
    LfsDeleteLogHandle(*(PVOID *)(*a2 + 232));
    *(_QWORD *)(*a2 + 232) = 0LL;
    while ( 1 )
    {
      v26 = (_QWORD **)(*a2 + 4928);
      v27 = *v26;
      if ( *v26 == v26 )
        break;
      v42 = *v27;
      if ( *(_QWORD **)(*v27 + 8LL) != v27 )
        goto LABEL_72;
      v43 = (_QWORD *)v27[1];
      if ( (_QWORD *)*v43 != v27 )
        goto LABEL_72;
      *v43 = v42;
      *(_QWORD *)(v42 + 8) = v43;
      ExFreePoolWithTag(v27, 0);
    }
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 832));
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 1064));
    if ( (*(_DWORD *)(*a2 + 4) & 0x400) != 0 )
    {
      v44 = *(void **)(*a2 + 248);
      if ( v44 )
      {
        ExFreePoolWithTag(v44, 0);
        *(_QWORD *)(*a2 + 248) = 0LL;
      }
    }
    NtfsUninitializeHashTable(*a2 + 4968);
    NtfsTeardownCorruptionLru(*a2);
    NtfsTeardownTornWriteLru(*a2);
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2160));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2328));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6800));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6936));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 11664));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 7888));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 8032));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 10792));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 10688));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 11416));
    v28 = *(void **)(*a2 + 808);
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 0);
      *(_QWORD *)(*a2 + 808) = 0LL;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)(*a2 + 4720));
    v29 = *(void **)(*a2 + 5656);
    if ( v29 )
      ExFreePoolWithTag(v29, 0);
    v30 = *(void **)(*a2 + 5664);
    if ( v30 )
      ExFreePoolWithTag(v30, 0);
    v31 = *(void **)(*a2 + 5384);
    if ( v31 )
      MmFreeMappingAddress(v31, 0x6266744Eu);
    v32 = *(void **)(*a2 + 5448);
    if ( v32 )
      MmFreeMappingAddress(v32, 0x6266744Eu);
    v33 = *(void **)(*a2 + 5680);
    if ( v33 )
      MmFreeMappingAddress(v33, 0x6266744Eu);
    v34 = *(void **)(*a2 + 5672);
    if ( v34 )
      ExFreePoolWithTag(v34, 0);
    ObfDereferenceObject(*(PVOID *)(*a2 + 224));
    FsRtlUninitializeBaseMcb((PBASE_MCB)(*a2 + 1864));
    v35 = *(void **)(*a2 + 4912);
    if ( v35 )
    {
      ExFreePoolWithTag(v35, 0);
      *(_QWORD *)(*a2 + 4912) = 0LL;
    }
    v36 = *(_QWORD *)(*a2 + 6608);
    if ( v36 != NtfsReserveStackTxfFlush && v36 )
      KeFreeCalloutStack();
    *(_QWORD *)(*a2 + 6608) = 0LL;
    v37 = *(void **)(*a2 + 5512);
    if ( v37 != &unk_140099BD8 && v37 )
    {
      NtfsDeleteReservedBuffer((__int64)v37 + 128);
      NtfsDeleteReservedHeader(*(char **)(*a2 + 5512));
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5512), 0);
    }
    NtfsFreeMftViewCounts(*a2);
    v38 = *(void **)(*a2 + 8144);
    if ( v38 )
      ExFreePoolWithTag(v38, 0);
    NtfsCleanupTieringInfo(*a2 + 512);
    NtfsDeleteDaxVcb(a1, *a2);
    v39 = *(void **)(*a2 + 10904);
    if ( v39 )
      ExFreePoolWithTag(v39, 0);
    IoDeleteDevice(v5);
    *a2 = 0LL;
    return 1;
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6256));
  v21 = *a2;
  if ( *(_QWORD *)(*a2 + 5744) == *a2 + 5744 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v21 + 6256));
    goto LABEL_32;
  }
  SetFlagInterlocked((unsigned int *)(v21 + 4), 0x40000000u);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6256));
  return 0;
}

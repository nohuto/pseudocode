/*
 * XREFs of NtfsDeleteVcb
 * Callers:
 *     NtfsReleaseVcbCheckDelete
 * Callees:
 *     ClearFlagInterlocked
 *     IoPerfFreeEntityData
 *     LfsDeleteLogHandle
 *     NtfsAcquireExclusiveFcb
 *     NtfsBypassIoDismountCleanup
 *     NtfsCleanupTieringInfo
 *     NtfsDeleteDaxVcb
 *     NtfsDeleteFcb
 *     NtfsDeletePerVolumeTelemetry
 *     NtfsDeleteReservedBuffer
 *     NtfsDeleteReservedHeader
 *     NtfsDeleteScb
 *     NtfsFreeMftViewCounts
 *     NtfsFreeRestartTable
 *     NtfsFullDeleteLcb
 *     NtfsSynchronizeWithRepairThread
 *     NtfsTeardownCorruptionLru
 *     NtfsTeardownTornWriteLru
 *     NtfsUninitializeHashTable
 *     NtOfsPurgeSecurityCache
 *     SetFlagInterlocked
 */

char __fastcall NtfsDeleteVcb(__int64 a1, __int64 *a2)
{
  char v4; // si
  _DEVICE_OBJECT *v5; // r12
  unsigned int *v6; // rcx
  _FILE_OBJECT *v7; // rcx
  __int64 v8; // rax
  _ERESOURCE *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  void **v12; // rax
  char *v13; // rbx
  __int64 v14; // rcx
  unsigned __int64 *v15; // rcx
  __int64 v16; // rbp
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  char *v23; // rcx
  void *v24; // rcx
  _QWORD **v25; // rax
  _QWORD *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int64 v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  void *v38; // rcx
  void **v40; // rcx
  __int64 v41; // rdx
  _QWORD *v42; // rax
  void *v43; // rcx
  _QWORD *v44; // rbx
  _QWORD *v45; // rax
  _QWORD *v46; // r14
  _QWORD *v47; // rbx
  __int64 v48; // rdx
  __int64 v49; // rbx
  char v50; // [rsp+68h] [rbp+10h] BYREF
  _QWORD *v51; // [rsp+70h] [rbp+18h] BYREF
  __int64 v52; // [rsp+78h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread(*a2);
  v5 = (_DEVICE_OBJECT *)(*a2 - 384);
  IoPerfFreeEntityData((struct _IO_PERF_ENTITY_DATA *)(*a2 + 10496));
  NtfsDeletePerVolumeTelemetry((_QWORD *)*a2);
  if ( *(_QWORD *)(*a2 + 11784) )
  {
    NtfsBypassIoDismountCleanup(*a2);
  }
  v6 = (unsigned int *)(*a2 + 24);
  if ( (*v6 & 0x800) != 0 )
  {
    ClearFlagInterlocked(v6, 2048);
    FsRtlHeatUninit(*a2 + 8200, *a2 + 8212);
  }
  NtOfsPurgeSecurityCache(*a2, 1);
  v7 = *(_FILE_OBJECT **)(*a2 + 216);
  if ( v7 && (*(_DWORD *)(*a2 + 572) & 8) == 0 )
  {
    CcUninitializeCacheMap(v7, &NtfsLarge0, 0LL);
    *(_DWORD *)(*a2 + 572) |= 8u;
    ObfDereferenceObject(*(PVOID *)(*a2 + 216));
  }
  v8 = *a2;
  if ( *(_QWORD *)(*a2 + 216) )
  {
    return v4;
  }
  v9 = *(_ERESOURCE **)(v8 + 4920);
  if ( v9 && v9 != (_ERESOURCE *)(v8 + 832) )
  {
    NtfsFreeRestartTable(v9);
    ExFreePoolWithTag(*(PVOID *)(*a2 + 4920), 0);
    *(_QWORD *)(*a2 + 4920) = 0LL;
  }
  if ( *(_QWORD *)(*a2 + 6672) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6664));
  }
  if ( *(_QWORD *)(*a2 + 6688) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6680));
  }
  if ( *(_QWORD *)(*a2 + 6704) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6696));
  }
  if ( *(_QWORD *)(*a2 + 6720) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6712));
  }
  if ( *(_QWORD *)(*a2 + 6736) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6728));
  }
  if ( *(_QWORD *)(*a2 + 7880) )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 7872));
  }
  v10 = *a2;
  if ( !*(_QWORD *)(*a2 + 1624) && (*(_DWORD *)(v10 + 1680) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 1640));
    *(_DWORD *)(*a2 + 1680) |= 2u;
  }
  v11 = *a2;
  if ( !*(_QWORD *)(*a2 + 1688) && (*(_DWORD *)(v11 + 1744) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v11 + 1704));
    *(_DWORD *)(*a2 + 1744) |= 2u;
  }
  while ( 1 )
  {
    v12 = (void **)(*a2 + 1608);
    v13 = (char *)*v12;
    if ( *v12 == v12 )
    {
      break;
    }
    if ( *((void ***)v13 + 1) != v12 || (v40 = *(void ***)v13, *(char **)(*(_QWORD *)v13 + 8LL) != v13) )
    {
LABEL_72:
      __fastfail(3u);
    }
    *v12 = v40;
    v40[1] = v12;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v13 + 16));
    if ( v13 != (char *)(*a2 + 1688) && v13 != (char *)(*a2 + 1624) )
    {
      ExFreeToLookasideListEx(&NtfsDeallocatedClustersLookasideList, v13);
    }
  }
  v14 = *(_QWORD *)(*a2 + 240);
  if ( v14 )
  {
    ClearFlagInterlocked((unsigned int *)(v14 + 4), 4);
    NtfsFullDeleteLcb(a1, 0LL, (__int64 *)(*a2 + 240));
    *(_QWORD *)(*a2 + 240) = 0LL;
  }
  while ( 1 )
  {
    v15 = (unsigned __int64 *)(*a2 + 656);
    v50 = 0;
    ExAcquirePushLockSharedEx(v15, 0);
    v16 = 0LL;
    v17 = *(_QWORD **)(*a2 + 1344);
    if ( v17 )
    {
      do
      {
        v18 = v17;
        v17 = (_QWORD *)*v17;
      }
      while ( v17 );
      v16 = *(v18 - 1);
    }
    v19 = *a2 + 656;
    v52 = v16;
    ExReleasePushLockEx(v19, 0LL);
    if ( !v16 )
    {
      break;
    }
    NtfsAcquireExclusiveFcb(a1, v16, 0LL, 1);
    v44 = (_QWORD *)(v16 + 64);
    while ( 1 )
    {
      v45 = (_QWORD *)*v44;
      if ( (_QWORD *)*v44 == v44 )
      {
        break;
      }
      v51 = v45 - 21;
      if ( v45 == (_QWORD *)168 )
      {
        goto LABEL_86;
      }
      NtfsDeleteScb(a1, (__int64 *)&v51);
    }
    v51 = 0LL;
LABEL_86:
    v46 = (_QWORD *)(v16 + 48);
    while ( 1 )
    {
      v47 = (_QWORD *)*v46;
      if ( (_QWORD *)*v46 == v46 )
      {
        break;
      }
      v48 = *(v47 - 4);
      v49 = (__int64)(v47 - 7);
      v51 = (_QWORD *)v49;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v48 + 184), 0LL, 1);
      NtfsFullDeleteLcb(0LL, *(_QWORD *)(v49 + 24), (__int64 *)&v51);
    }
    v50 = 0;
    *(_QWORD *)(v16 + 304) = &v50;
    NtfsDeleteFcb(a1, &v52, 0LL);
  }
  if ( (*(_DWORD *)(*a2 + 6436) & 2) == 0 )
  {
LABEL_32:
    v21 = *(void **)(*a2 + 784);
    if ( v21 && v21 != Source1 )
    {
      ExFreePoolWithTag(v21, 0);
    }
    *(_QWORD *)(*a2 + 784) = 0LL;
    v22 = *(void **)(*a2 + 800);
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
      *(_QWORD *)(*a2 + 800) = 0LL;
    }
    v23 = *(char **)(*a2 + 4704);
    if ( v23 && v23 != L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(v23, 0);
      *(_QWORD *)(*a2 + 4704) = 0LL;
    }
    v24 = *(void **)(*a2 + 7864);
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0);
      *(_QWORD *)(*a2 + 7864) = 0LL;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)(*a2 + 1464));
    LfsDeleteLogHandle(*(PERESOURCE **)(*a2 + 232));
    *(_QWORD *)(*a2 + 232) = 0LL;
    while ( 1 )
    {
      v25 = (_QWORD **)(*a2 + 4928);
      v26 = *v25;
      if ( *v25 == v25 )
      {
        break;
      }
      v41 = *v26;
      if ( *(_QWORD **)(*v26 + 8LL) != v26 )
      {
        goto LABEL_72;
      }
      v42 = (_QWORD *)v26[1];
      if ( (_QWORD *)*v42 != v26 )
      {
        goto LABEL_72;
      }
      *v42 = v41;
      *(_QWORD *)(v41 + 8) = v42;
      ExFreePoolWithTag(v26, 0);
    }
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 832));
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 1064));
    if ( (*(_DWORD *)(*a2 + 4) & 0x400) != 0 )
    {
      v43 = *(void **)(*a2 + 248);
      if ( v43 )
      {
        ExFreePoolWithTag(v43, 0);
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
    v27 = *(void **)(*a2 + 808);
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0);
      *(_QWORD *)(*a2 + 808) = 0LL;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)(*a2 + 4720));
    v28 = *(void **)(*a2 + 5656);
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 0);
    }
    v29 = *(void **)(*a2 + 5664);
    if ( v29 )
    {
      ExFreePoolWithTag(v29, 0);
    }
    v30 = *(void **)(*a2 + 5384);
    if ( v30 )
    {
      MmFreeMappingAddress(v30, 'bftN');
    }
    v31 = *(void **)(*a2 + 5448);
    if ( v31 )
    {
      MmFreeMappingAddress(v31, 'bftN');
    }
    v32 = *(void **)(*a2 + 5680);
    if ( v32 )
    {
      MmFreeMappingAddress(v32, 'bftN');
    }
    v33 = *(void **)(*a2 + 5672);
    if ( v33 )
    {
      ExFreePoolWithTag(v33, 0);
    }
    ObfDereferenceObject(*(PVOID *)(*a2 + 224));
    FsRtlUninitializeBaseMcb((PBASE_MCB)(*a2 + 1864));
    v34 = *(void **)(*a2 + 4912);
    if ( v34 )
    {
      ExFreePoolWithTag(v34, 0);
      *(_QWORD *)(*a2 + 4912) = 0LL;
    }
    v35 = *(_QWORD *)(*a2 + 6608);
    if ( v35 != NtfsReserveStackTxfFlush && v35 )
    {
      KeFreeCalloutStack();
    }
    *(_QWORD *)(*a2 + 6608) = 0LL;
    v36 = *(void **)(*a2 + 5512);
    if ( v36 != &unk_140099BD8 && v36 )
    {
      NtfsDeleteReservedBuffer((__int64)v36 + 128);
      NtfsDeleteReservedHeader(*(char **)(*a2 + 5512));
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5512), 0);
    }
    NtfsFreeMftViewCounts(*a2);
    v37 = *(void **)(*a2 + 8144);
    if ( v37 )
    {
      ExFreePoolWithTag(v37, 0);
    }
    NtfsCleanupTieringInfo((_QWORD **)(*a2 + 512));
    NtfsDeleteDaxVcb(a1, *a2);
    v38 = *(void **)(*a2 + 10904);
    if ( v38 )
    {
      ExFreePoolWithTag(v38, 0);
    }
    IoDeleteDevice(v5);
    *a2 = 0LL;
    return 1;
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6256));
  v20 = *a2;
  if ( *(_QWORD *)(*a2 + 5744) == *a2 + 5744 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v20 + 6256));
    goto LABEL_32;
  }
  SetFlagInterlocked((unsigned int *)(v20 + 4), 0x40000000u);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6256));
  return 0;
}

/*
 * XREFs of DeleteNvmeAdapter
 * Callers:
 *     NvmeAdapterRemoveDeviceIrp
 *     RaDriverAddDevice
 * Callees:
 *     NvmeAdapterDeleteNvmeController
 *     NvmeAdapterFreeHostGateways
 *     NvmeAdapterPowerUninitialize
 *     PortFreeDriverParameters
 *     PortFreeRegistryBuffer
 *     RaDeleteBus
 *     RaDeleteMiniport
 *     RaDriverDeleteDevice
 *     RaidDeleteDeferredQueue
 *     RaidDeleteDma
 *     RaidDeleteResourceList
 *     StorFreeContiguousMemory
 */

void __fastcall DeleteNvmeAdapter(__int64 a1)
{
  _QWORD **v2; // rbx
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  _IO_WORKITEM *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  _QWORD *v14; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 608) )
  {
    NvmeAdapterFreeHostGateways(a1);
    ExDeleteResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 608) + 24LL));
    ExFreePoolWithTag(*(PVOID *)(a1 + 608), 'FNaR');
    *(_QWORD *)(a1 + 608) = 0LL;
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(*(_QWORD *)(a1 + 160) + 336LL));
  NvmeAdapterPowerUninitialize(a1);
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 400) + 184LL) & 0x40000000) != 0 && *(_QWORD *)(a1 + 1152) )
  {
    NvmeAdapterDeleteNvmeController((__int64 *)(a1 + 1152));
  }
  else if ( (*(_DWORD *)(a1 + 416) & 0x40) != 0 )
  {
    if ( *(_BYTE *)(a1 + 1296) )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1192), 1u);
      v2 = (_QWORD **)(a1 + 1304);
      while ( 1 )
      {
        v3 = *v2;
        if ( *v2 == v2 )
        {
          break;
        }
        if ( (_QWORD **)v3[1] != v2 || (v4 = (_QWORD *)*v3, *(_QWORD **)(*v3 + 8LL) != v3) )
        {
          __fastfail(3u);
        }
        *v2 = v4;
        v4[1] = v2;
        --*(_DWORD *)(a1 + 1320);
        v14 = v3 - 14;
        ExReleaseRundownProtectionCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)v3[55]);
        NvmeAdapterDeleteNvmeController((__int64 *)&v14);
      }
      ExReleaseResourceLite((PERESOURCE)(a1 + 1192));
      KeLeaveCriticalRegion();
      ExDeleteResourceLite((PERESOURCE)(a1 + 1192));
      *(_BYTE *)(a1 + 1296) = 0;
    }
    v5 = *(_IO_WORKITEM **)(a1 + 1328);
    if ( v5 )
    {
      IoFreeWorkItem(v5);
      *(_QWORD *)(a1 + 1328) = 0LL;
    }
  }
  PortFreeRegistryBuffer(a1 + 920);
  *(_DWORD *)(a1 + 976) = 0;
  RaDeleteMiniport(a1 + 168, (*(_DWORD *)(a1 + 144) & 0x1000LL) == 0);
  if ( *(_DWORD *)(a1 + 1352) )
  {
    StorFreeContiguousMemory((_QWORD *)(a1 + 1160), a1 + 1336);
  }
  RaidDeleteDeferredQueue((_SLIST_HEADER *)(a1 + 624));
  RaidDeleteDeferredQueue((_SLIST_HEADER *)(a1 + 752));
  v6 = *(void **)(a1 + 912);
  if ( v6 )
  {
    PortFreeDriverParameters(v6);
    *(_QWORD *)(a1 + 912) = 0LL;
  }
  v7 = *(void **)(a1 + 1016);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 'RDaR');
    *(_QWORD *)(a1 + 1016) = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 144) & 0x1000LL) != 0 )
  {
    RaidDeleteDma((__int64 *)(a1 + 1160));
  }
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 880));
  RtlFreeUnicodeString((PUNICODE_STRING)(a1 + 896));
  RaDriverDeleteDevice((_QWORD *)a1);
  v8 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 152);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  if ( v8 )
  {
    ExFreeCacheAwareRundownProtection(v8);
    *(_QWORD *)(a1 + 152) = 0LL;
  }
  v9 = *(void **)(a1 + 1040);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 'TEaR');
    *(_QWORD *)(a1 + 1040) = 0LL;
  }
  v10 = *(void **)(a1 + 48);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'SDaR');
  }
  v11 = *(void **)(a1 + 592);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'VNaR');
    *(_QWORD *)(a1 + 592) = 0LL;
  }
  v12 = *(_QWORD *)(a1 + 600);
  if ( v12 )
  {
    v13 = *(void **)(v12 + 128);
    if ( v13 )
    {
      ExFreePoolWithTag(v13, 'rDaR');
      *(_QWORD *)(*(_QWORD *)(a1 + 600) + 128LL) = 0LL;
    }
    RaidDeleteResourceList(*(_QWORD *)(a1 + 600) + 88LL);
    RaDeleteBus(*(_QWORD *)(a1 + 600) + 16LL);
    ExFreePoolWithTag(*(PVOID *)(a1 + 600), 'VNaR');
    *(_QWORD *)(a1 + 600) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}

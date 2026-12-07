/*
 * XREFs of NvmeAdapterStorMQAddController
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     NvmeAdapterCreateNvmeController
 *     NvmeAdapterDeleteNvmeController
 *     NvmeControllerAcquireRundown
 *     NvmeControllerAllocateInternalBuffer
 *     RaidAllocatePool
 *     RaidNtStatusToStorStatus
 */

__int64 __fastcall NvmeAdapterStorMQAddController(__int64 a1, int a2, _QWORD *a3)
{
  int InternalBuffer; // ebx
  PHYSICAL_ADDRESS *v7; // rbx
  PHYSICAL_ADDRESS v8; // rcx
  PHYSICAL_ADDRESS **v9; // rdx
  PHYSICAL_ADDRESS *v10; // rax
  PHYSICAL_ADDRESS *v12; // [rsp+50h] [rbp+20h] BYREF

  v12 = 0LL;
  if ( !a1 || !a3 )
  {
    InternalBuffer = -1073741811;
    return RaidNtStatusToStorStatus(InternalBuffer);
  }
  *a3 = 0LL;
  if ( *(_DWORD *)(a1 + 84) != 1 )
  {
    InternalBuffer = -1073741661;
    return RaidNtStatusToStorStatus(InternalBuffer);
  }
  InternalBuffer = NvmeAdapterCreateNvmeController(a1, 0LL, 0, 0LL, &v12);
  if ( InternalBuffer < 0 )
  {
    return RaidNtStatusToStorStatus(InternalBuffer);
  }
  LOBYTE(v12[216].LowPart) = 1;
  v12[122].LowPart = 0;
  v7 = v12;
  v7[206].QuadPart = (__int64)RaidAllocatePool(
                                POOL_FLAG_NON_PAGED,
                                (unsigned int)(a2 + 64),
                                0x52436152u,
                                *(void **)(a1 + 8));
  v8 = v12[206];
  if ( !v8.QuadPart )
  {
    NvmeAdapterDeleteNvmeController((__int64 *)&v12);
    InternalBuffer = -1073741670;
    return RaidNtStatusToStorStatus(InternalBuffer);
  }
  if ( (*(_DWORD *)(a1 + 144) & 0x1000LL) != 0 )
  {
    *(_DWORD *)(v8.QuadPart + 8) = *(_DWORD *)(a1 + 1024);
    InternalBuffer = NvmeControllerAllocateInternalBuffer(v12, a1 + 176);
    if ( InternalBuffer < 0 )
    {
      goto LABEL_14;
    }
  }
  else
  {
    *(_DWORD *)(v8.QuadPart + 8) = 0x80000000;
    *(_QWORD *)(a1 + 1376) = -1LL;
    *(_QWORD *)(a1 + 1408) = -1LL;
    *(_QWORD *)(a1 + 1384) = 0LL;
    *(_QWORD *)(a1 + 1400) = 0LL;
    *(_QWORD *)(a1 + 1392) = 0LL;
  }
  *(_QWORD *)v12[206].QuadPart = v12;
  InternalBuffer = NvmeControllerAcquireRundown((__int64)v12);
  if ( InternalBuffer < 0 )
  {
LABEL_14:
    NvmeAdapterDeleteNvmeController((__int64 *)&v12);
    return RaidNtStatusToStorStatus(InternalBuffer);
  }
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1192), 1u);
  v9 = *(PHYSICAL_ADDRESS ***)(a1 + 1312);
  v10 = v12 + 14;
  if ( *v9 != (PHYSICAL_ADDRESS *)(a1 + 1304) )
  {
    __fastfail(3u);
  }
  v10->QuadPart = a1 + 1304;
  v10[1].QuadPart = (__int64)v9;
  *v9 = v10;
  *(_QWORD *)(a1 + 1312) = v10;
  ++*(_DWORD *)(a1 + 1320);
  ExReleaseResourceLite((PERESOURCE)(a1 + 1192));
  KeLeaveCriticalRegion();
  if ( a2 )
  {
    *a3 = v12[206].QuadPart + 64;
  }
  return RaidNtStatusToStorStatus(InternalBuffer);
}

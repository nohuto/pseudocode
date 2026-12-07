/*
 * XREFs of NvmePreInitializePerfOpts
 * Callers:
 *     NvmeAdapterStartMiniport
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_HotPlugActiveGroupCount__private_IsEnabledDeviceUsageNoInline
 *     RaidAllocatePool
 */

__int64 __fastcall NvmePreInitializePerfOpts(__int64 a1)
{
  void *Data; // r14
  unsigned int v2; // ebx
  USHORT MaximumGroupCount; // ax
  USHORT v5; // si
  __int64 v6; // rax
  USHORT i; // r9
  unsigned int j; // r10d
  __int64 v9; // rax
  ULONG Type; // [rsp+40h] [rbp-48h] BYREF
  ULONG RequiredSize; // [rsp+44h] [rbp-44h] BYREF
  DEVPROPKEY PropertyKey; // [rsp+48h] [rbp-40h] BYREF

  Data = (void *)(a1 + 1024);
  v2 = 0;
  PropertyKey = DEVPKEY_Device_Numa_Proximity_Domain;
  Type = 0;
  *(_DWORD *)(a1 + 1024) = 0;
  if ( (unsigned int)Feature_Servicing_HotPlugActiveGroupCount__private_IsEnabledDeviceUsageNoInline() )
  {
    MaximumGroupCount = KeQueryMaximumGroupCount();
  }
  else
  {
    MaximumGroupCount = KeQueryActiveGroupCount();
  }
  v5 = MaximumGroupCount;
  RequiredSize = 4;
  IoGetDevicePropertyData(*(PDEVICE_OBJECT *)(a1 + 32), &PropertyKey, 0, 0, 4u, Data, &RequiredSize, &Type);
  if ( (unsigned int)Feature_Servicing_HotPlugActiveGroupCount__private_IsEnabledDeviceUsageNoInline() )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(a1 + 144);
  if ( (v6 & 0x800) != 0 )
  {
    if ( (v6 & 0x200) == 0 || !*(_QWORD *)(*(_QWORD *)(a1 + 600) + 136LL) )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 600) + 136LL) = RaidAllocatePool(
                                                     POOL_FLAG_NON_PAGED,
                                                     (unsigned __int64)v5 << 6,
                                                     0x72446152u,
                                                     *(void **)(a1 + 8));
    }
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 600) + 136LL) )
    {
      for ( i = 0; i < v5; ++i )
      {
        for ( j = 0; j < 0x40; ++j )
        {
          v9 = (i << 6) + j;
          *(_BYTE *)(v9 + *(_QWORD *)(*(_QWORD *)(a1 + 600) + 136LL)) = -1;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}

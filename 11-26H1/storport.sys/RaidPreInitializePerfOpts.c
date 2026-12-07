/*
 * XREFs of RaidPreInitializePerfOpts
 * Callers:
 *     RaidAdapterStartMiniport
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_HotPlugActiveGroupCount__private_IsEnabledDeviceUsageNoInline
 *     RaidAllocatePool
 */

__int64 __fastcall RaidPreInitializePerfOpts(__int64 a1)
{
  void *Data; // r14
  unsigned int v2; // ebx
  USHORT MaximumGroupCount; // ax
  USHORT v5; // si
  PVOID Pool; // rax
  USHORT i; // ax
  unsigned int j; // r8d
  __int64 v9; // rdx
  ULONG Type; // [rsp+40h] [rbp-48h] BYREF
  ULONG RequiredSize; // [rsp+44h] [rbp-44h] BYREF
  DEVPROPKEY PropertyKey; // [rsp+48h] [rbp-40h] BYREF

  Data = (void *)(a1 + 4720);
  v2 = 0;
  PropertyKey = DEVPKEY_Device_Numa_Proximity_Domain;
  Type = 0;
  *(_DWORD *)(a1 + 4720) = 0;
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
  if ( *(_BYTE *)(a1 + 4433) == 1 )
  {
    if ( *(char *)(a1 + 110) < 0 && *(_QWORD *)(a1 + 4744)
      || (Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, (unsigned __int64)v5 << 6, 0x72446152u, *(void **)(a1 + 8)),
          (*(_QWORD *)(a1 + 4744) = Pool) != 0LL) )
    {
      for ( i = 0; i < v5; ++i )
      {
        for ( j = 0; j < 0x40; ++j )
        {
          v9 = (i << 6) + j;
          *(_BYTE *)(v9 + *(_QWORD *)(a1 + 4744)) = -1;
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

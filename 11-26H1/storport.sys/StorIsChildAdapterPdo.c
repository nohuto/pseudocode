/*
 * XREFs of StorIsChildAdapterPdo
 * Callers:
 *     NvmeAdapterStartDevice
 *     RaDriverAddDevice
 *     RaidInitializeDma
 *     RaInitializeMiniport
 * Callees:
 *     memcmp
 *     RaidAllocatePool
 */

bool __fastcall StorIsChildAdapterPdo(PDEVICE_OBJECT Pdo)
{
  bool v1; // bl
  PVOID Data; // rdi
  ULONG RequiredSize; // [rsp+58h] [rbp+10h] BYREF
  ULONG Type; // [rsp+60h] [rbp+18h] BYREF

  v1 = 0;
  RequiredSize = 0;
  Type = 0;
  if ( IoGetDevicePropertyData(Pdo, &DEVPKEY_Device_InstanceId, 0, 0, 0, 0LL, &RequiredSize, &Type) == STATUS_BUFFER_TOO_SMALL )
  {
    Data = RaidAllocatePool(POOL_FLAG_PAGED, RequiredSize, 0x49446152u, Pdo);
    if ( Data )
    {
      if ( IoGetDevicePropertyData(Pdo, &DEVPKEY_Device_InstanceId, 0, 0, RequiredSize, Data, &RequiredSize, &Type) >= 0
        && RequiredSize >= 0x2E )
      {
        v1 = memcmp(Data, L"STORPORT\\CHILD_ADAPTER_", 0x2EuLL) == 0;
      }
      ExFreePoolWithTag(Data, 'IDaR');
    }
  }
  return v1;
}

/*
 * XREFs of IsDmarEnabled
 * Callers:
 *     NVMeAllocateContiguousIoResources
 *     NvmeAllocateContiguousMemorySpecifyCacheNodeEx
 *     NvmeAllocateContiguousMemoryWithPreferredNode
 *     NVMeFreeContiguousIoResources
 *     NvmeFreeContiguousMemory
 *     NvmeFreeContiguousMemorySpecifyCacheEx
 *     RaFreeRaidResources
 *     RaidAdapterCompleteInitialization
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidPnPPassToMiniPort
 *     StorAllocateContiguousIoResources
 *     StorAllocateContiguousIoResourcesWithPreferredNode
 *     StorPortGetPhysicalAddress
 * Callees:
 *     <none>
 */

bool __fastcall IsDmarEnabled(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1094997074 )
  {
    return *(_BYTE *)(a1 + 904) && *(_DWORD *)(a1 + 924) == 3;
  }
  return *(_DWORD *)a1 == 1314275652 && *(_BYTE *)(a1 + 1168) && *(_DWORD *)(a1 + 1188) == 3;
}

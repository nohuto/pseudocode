/*
 * XREFs of ExtEnvAllocateMemory
 * Callers:
 *     DmrEnumerateSatcDevices
 *     DmrpRmrrTreeAddNewScope
 *     DmrpRmrrTreeAddRegionToDevice
 *     HalpDmaAlwaysReserveLogicalAddressRangeInternal
 *     HalpHsaAllocateReservedDomainList
 *     HalpHsaCreateReservedDevice
 *     HalpIommuAddAtsDeviceEntry
 *     HalpIommuProcessDeviceEntries
 *     HalpIommuProcessIvhdEntry
 *     HalpIvtCreateReservedDevice
 *     HalpIvtProcessDrhdEntry
 *     HsaAllocatePasidTables
 *     HsaAllocateRemappingTableEntry
 *     HsaCreateDevice
 *     HsaInitializeInterruptRemapping
 *     HsaProcessIvmd
 *     HsaSetDeviceSvmCapabilities
 *     IommuMapDevice
 *     IommupAllocatePasidContextDomain
 *     IvmdFindDeviceEntry
 *     IvmdProcessRange
 *     IvtAllocateDevice
 *     IvtAllocateScalableModePasidTables
 *     IvtSetDeviceSvmCapabilities
 * Callees:
 *     HalpMmAllocateMemoryInternal
 *     HalpMmAllocCtxAlloc
 *     memset_0
 */

__int64 __fastcall ExtEnvAllocateMemory(__int64 a1, unsigned int a2, _QWORD *a3)
{
  size_t v4; // rdi
  void *MemoryInternal; // rax
  unsigned int v6; // ebx

  v4 = a2;
  if ( HalpExtEnvAllocationPhase )
  {
    if ( HalpExtEnvAllocationPhase != 1 )
    {
      *a3 = 0LL;
      return (unsigned int)-1073741670;
    }
    MemoryInternal = (void *)HalpMmAllocCtxAlloc(a1, a2);
  }
  else
  {
    MemoryInternal = (void *)HalpMmAllocateMemoryInternal(a2, 1u);
  }
  *a3 = MemoryInternal;
  if ( !MemoryInternal )
  {
    return (unsigned int)-1073741670;
  }
  v6 = 0;
  memset_0(MemoryInternal, 0, v4);
  return v6;
}

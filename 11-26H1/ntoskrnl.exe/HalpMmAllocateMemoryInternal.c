/*
 * XREFs of HalpMmAllocateMemoryInternal
 * Callers:
 *     EmonAllocateCounters
 *     ExtEnvAllocateMemory
 *     ExtEnvRegisterIommu
 *     HalpAllocateNumaConfigData
 *     HalpBlkAllocateShadowData
 *     HalpCopyDebugDescriptor
 *     HalpExtInitExtensions
 *     HalpExtRegisterResourceDescriptor
 *     HalpInitializeInterrupts
 *     HalpInitializeTimers
 *     HalpInterruptInitializeIpis
 *     HalpInterruptParseMadt
 *     HalpInterruptRegisterController
 *     HalpInterruptRegisterLine
 *     HalpIommuAddDebuggerException
 *     HalpIommuCreateDmarPageTable
 *     HalpIommuProcessReservationsInternal
 *     HalpMmAllocateMemory
 *     HalpMmAllocatePerProcessorMemory
 *     HalpNumaInitializeHmaConfiguration
 *     HalpNumaInitializeStaticConfiguration
 *     HalpPowerInitNvsRegionData
 *     HalpRegisterDmaController
 *     HalpSetupAcpiPhase0
 *     HalpTimerRegister
 *     HalRegisterPermanentAddressUsage
 *     HalSocRequestApi
 * Callees:
 *     HalpAllocPhysicalMemoryEx
 *     HalpMap
 */

__int64 __fastcall HalpMmAllocateMemoryInternal(int a1, unsigned int a2)
{
  unsigned int v3; // ebx
  __int64 result; // rax
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx

  if ( !HalpMmLoaderBlock || KeGetPcr()->Prcb.Number )
  {
    KeBugCheckEx(0x5Cu, 0x8000uLL, 0x8675309uLL, 0LL, 0LL);
  }
  if ( a2 > 1 )
  {
    return 0LL;
  }
  v3 = (a1 + 7) & 0xFFFFFFF8;
  if ( HalpMmLeftoverMemorySize >= v3 )
  {
    result = HalpMmLeftoverMemory;
    HalpMmLeftoverMemory += v3;
    HalpMmLeftoverMemorySize -= v3;
    return result;
  }
  v5 = HalpAllocPhysicalMemoryEx(HalpMmLoaderBlock, 0LL, (v3 + 4095) >> 12, 0, 0LL);
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = HalpMap(v5, (v3 + 4095) >> 12, a2 == 1, 0, 4u, 0LL);
  if ( v6 )
  {
    HalpMmLeftoverMemory = v6 + v3;
    HalpMmLeftoverMemorySize = ((v3 + 4095) & 0xFFFFF000) - v3;
  }
  return v6;
}

/*
 * XREFs of HalpInterruptBuildGlobalStartupStub
 * Callers:
 *     HalpInterruptInitSystem
 * Callees:
 *     HalpHvVpStartEnabled
 *     HalpInterruptBuildStartupStub
 *     HalpMmBuildTiledMemoryMap
 *     MmAllocateContiguousNodeMemory
 *     MmGetPhysicalAddress
 */

__int64 __fastcall HalpInterruptBuildGlobalStartupStub(__int64 a1)
{
  int v1; // ebx
  PVOID ContiguousNodeMemory; // rax

  if ( HalpHvVpStartEnabled(a1) && HalpHvSleepEnlightenedCpuManager || HalpPrebootMode )
  {
    v1 = 0;
    if ( !HalpLowStub )
    {
      if ( !HalpHvCpuManager && HalpInterruptBlockedProcessors )
      {
        return (unsigned int)-1073741801;
      }
      ContiguousNodeMemory = MmAllocateContiguousNodeMemory(0x1000uLL, 0LL, (PHYSICAL_ADDRESS)-1LL, 0LL, 4u, 0x80000000);
      if ( (HalpLowStub = (__int64)ContiguousNodeMemory) == 0 )
      {
        return (unsigned int)-1073741801;
      }
      HalpLowStubPhysicalAddress = (PVOID)MmGetPhysicalAddress(ContiguousNodeMemory).QuadPart;
    }
LABEL_12:
    HalpInterruptGlobalStartupBlock = (PVOID)HalpLowStub;
    HalpInterruptBuildStartupStub();
    return (unsigned int)v1;
  }
  v1 = HalpMmBuildTiledMemoryMap();
  if ( v1 >= 0 )
  {
    goto LABEL_12;
  }
  return (unsigned int)v1;
}

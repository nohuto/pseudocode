/*
 * XREFs of HalpMmBuildTiledMemoryMap
 * Callers:
 *     HalpInterruptBuildGlobalStartupStub
 * Callees:
 *     HalpAllocateCR3Root
 *     HalpCommitCR3Worker
 *     HalpUpdateTiledCR3Mapping
 *     memset_0
 *     MmGetPhysicalAddress
 */

__int64 HalpMmBuildTiledMemoryMap()
{
  PVOID v0; // rdi
  int updated; // ebx

  HalpAllocateCR3Root();
  v0 = HalpCR3Root;
  if ( !HalpCR3Root )
  {
    return 3221225495LL;
  }
  memset_0(HalpCR3Root, 0, 0x1000uLL);
  updated = HalpUpdateTiledCR3Mapping(
              (unsigned __int64)HalpLowStubPhysicalAddress,
              (PHYSICAL_ADDRESS)HalpLowStubPhysicalAddress);
  if ( updated >= 0 )
  {
    updated = HalpUpdateTiledCR3Mapping((unsigned __int64)HalpLMStub, 0LL);
    if ( updated >= 0 )
    {
      updated = 0;
      HalpCommitCR3Worker((__int64)HalpCR3Root, 3u);
      dword_140FBC0B4 = MmGetPhysicalAddress(v0).LowPart;
    }
  }
  return (unsigned int)updated;
}

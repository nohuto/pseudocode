/*
 * XREFs of MmAllocateContiguousNodeMemory
 * Callers:
 *     DifMmAllocateContiguousNodeMemoryWrapper
 *     HalAllocateCommonBufferExV2
 *     HalpAllocateCR3Root
 *     HalpDmaAllocateContiguousMemory
 *     HalpDmaControllerInitializeController
 *     HalpInterruptBuildGlobalStartupStub
 *     HalpMiscInitializeAmdSfs
 *     HvlpAllocateOverlayPages
 *     IommuHvInitializeSvmLibrary
 *     IopInitializeInMemoryDumpData
 *     MmAllocateContiguousMemorySpecifyCacheNode
 *     ViAllocateContiguousMemory
 * Callees:
 *     __security_check_cookie
 *     MiAllocateContiguousMemory
 *     MiConvertContiguousMemoryParameters
 */

PVOID MmAllocateContiguousNodeMemory(
        SIZE_T NumberOfBytes,
        PHYSICAL_ADDRESS LowestAcceptableAddress,
        PHYSICAL_ADDRESS HighestAcceptableAddress,
        PHYSICAL_ADDRESS BoundaryAddressMultiple,
        ULONG Protect,
        NODE_REQUIREMENT PreferredNode)
{
  unsigned int v6; // r11d
  __int128 v8; // [rsp+50h] [rbp-38h] BYREF
  __int128 v9; // [rsp+60h] [rbp-28h]
  SIZE_T v10; // [rsp+90h] [rbp+8h] BYREF

  v10 = NumberOfBytes;
  v8 = 0LL;
  v9 = 0LL;
  if ( (int)MiConvertContiguousMemoryParameters(
              NumberOfBytes,
              LowestAcceptableAddress.QuadPart,
              HighestAcceptableAddress.QuadPart,
              BoundaryAddressMultiple.QuadPart,
              Protect,
              PreferredNode,
              &v8) < 0 )
  {
    return 0LL;
  }
  else
  {
    return MiAllocateContiguousMemory(
             (__int64 *)&v10,
             v8,
             *((unsigned __int64 *)&v8 + 1),
             v9,
             DWORD2(v9),
             v6,
             &MiSystemPartition,
             1416523587,
             0);
  }
}

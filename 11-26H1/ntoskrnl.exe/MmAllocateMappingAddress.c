/*
 * XREFs of MmAllocateMappingAddress
 * Callers:
 *     DifMmAllocateMappingAddressWrapper
 *     HalpDmaAllocateEmergencyResources
 *     HalpDmaAllocateReservedMapping
 *     HvlpInitializeHvCrashdump
 *     PspIumInitialize
 *     SmFpPreAllocate
 * Callees:
 *     MmAllocateMappingAddressEx
 */

PVOID __stdcall MmAllocateMappingAddress(SIZE_T NumberOfBytes, ULONG PoolTag)
{
  return MmAllocateMappingAddressEx(NumberOfBytes, PoolTag, 0);
}

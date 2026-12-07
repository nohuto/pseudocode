/*
 * XREFs of MmIsNonPagedSystemAddressValid
 * Callers:
 *     VfMiscIoInitializeWorkItem_Entry
 *     VfPnpVerifyNewRequest
 *     ViMiscValidateSynchronizationObject
 *     ViPnpVerifyMinorWasProcessedProperly
 * Callees:
 *     MiGetSystemRegionType
 */

BOOLEAN __stdcall MmIsNonPagedSystemAddressValid(PVOID VirtualAddress)
{
  return (unsigned int)MiGetSystemRegionType((unsigned __int64)VirtualAddress) != 5;
}

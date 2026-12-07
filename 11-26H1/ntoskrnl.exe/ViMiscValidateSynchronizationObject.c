/*
 * XREFs of ViMiscValidateSynchronizationObject
 * Callers:
 *     VfMiscExInitializeLookasideListEx_Entry
 *     VfMiscExInitializeNPagedLookasideList_Entry
 *     VfMiscExInitializeResourceLite_Entry
 *     VfMiscKeInitializeEvent_Entry
 *     VfMiscKeInitializeMutant_Entry
 *     VfMiscKeInitializeSemaphore_Entry
 *     VfMiscKeInitializeTimerEx_Entry
 *     ViMiscValidateKeWaitUsage
 * Callees:
 *     CarReportRuleViolationFromNt
 *     MmIsNonPagedSystemAddressValid
 *     VfMiscCheckKernelAddress
 */

BOOLEAN __fastcall ViMiscValidateSynchronizationObject(PVOID VirtualAddress, ULONG_PTR a2, unsigned __int64 a3)
{
  BOOLEAN result; // al

  VfMiscCheckKernelAddress((ULONG_PTR)VirtualAddress, a2, a3);
  result = MmIsNonPagedSystemAddressValid(VirtualAddress);
  if ( !result )
  {
    return CarReportRuleViolationFromNt(196, 225LL, (ULONG_PTR)VirtualAddress, 0LL, 0LL, 0xBu, a3);
  }
  return result;
}

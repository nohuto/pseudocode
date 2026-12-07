/*
 * XREFs of WheaPrmTranslatePhysicalAddress
 * Callers:
 *     HalpAddPrmAddressTranslationToMemoryExtAmdSection
 *     HalpAddPrmAddressTranslationToMemoryExtIntelSection
 * Callees:
 *     WheapPrmTranslatePhysicalAddressAmd
 *     WheapPrmTranslatePhysicalAddressIntel
 */

NTSTATUS WheaPrmTranslatePhysicalAddress(UINT64 PhysicalAddress, PVOID DimmAddress)
{
  __int64 v2; // r9
  struct _KPRCB *CurrentPrcb; // rcx
  NTSTATUS result; // eax
  unsigned __int8 CpuVendor; // cl

  CurrentPrcb = KeGetCurrentPrcb();
  if ( !CurrentPrcb->CpuID )
  {
    return STATUS_UNSUCCESSFUL;
  }
  CpuVendor = CurrentPrcb->CpuVendor;
  if ( CpuVendor == 2 )
  {
    return WheapPrmTranslatePhysicalAddressIntel(PhysicalAddress, DimmAddress);
  }
  result = STATUS_NOT_SUPPORTED;
  if ( CpuVendor == 1 )
  {
    return WheapPrmTranslatePhysicalAddressAmd(PhysicalAddress, (__int64)DimmAddress, PhysicalAddress, v2);
  }
  return result;
}

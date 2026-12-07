/*
 * XREFs of WheaPrmTranslateDimmAddress
 * Callers:
 *     <none>
 * Callees:
 *     WheapPrmTranslateDimmAddressAmd
 *     WheapPrmTranslateDimmAddressIntel
 */

NTSTATUS WheaPrmTranslateDimmAddress(PVOID DimmAddress, PUINT64 PhysicalAddress)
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
    return WheapPrmTranslateDimmAddressIntel((__int64)DimmAddress, PhysicalAddress);
  }
  result = STATUS_NOT_SUPPORTED;
  if ( CpuVendor == 1 )
  {
    return WheapPrmTranslateDimmAddressAmd((char *)DimmAddress, (__int64 *)PhysicalAddress, (__int64)DimmAddress, v2);
  }
  return result;
}

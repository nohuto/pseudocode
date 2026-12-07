/*
 * XREFs of HalTranslateBusAddress
 * Callers:
 *     HalpReportResourceUsage
 *     HeadlessTerminalAddResources
 *     IopTranslateBusAddress
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

BOOLEAN __stdcall HalTranslateBusAddress(
        INTERFACE_TYPE InterfaceType,
        ULONG BusNumber,
        PHYSICAL_ADDRESS BusAddress,
        PULONG AddressSpace,
        PPHYSICAL_ADDRESS TranslatedAddress)
{
  if ( InterfaceType == PCIBus )
  {
    return guard_dispatch_icall_no_overrides(5LL, BusNumber, BusAddress.QuadPart, AddressSpace, TranslatedAddress);
  }
  *TranslatedAddress = BusAddress;
  return 1;
}

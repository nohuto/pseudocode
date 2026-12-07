/*
 * XREFs of HalpIommuBusInterfaceGetSvmCapabilities
 * Callers:
 *     IommupDeviceEnablePasidTaggedDma
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpIommuGetAcpiDeviceSvmCapabilities
 */

__int64 __fastcall HalpIommuBusInterfaceGetSvmCapabilities(__int64 *a1, unsigned int *a2)
{
  if ( *(_DWORD *)*a1 == 1 )
  {
    return guard_dispatch_icall_no_overrides(a1[35]);
  }
  else
  {
    return HalpIommuGetAcpiDeviceSvmCapabilities(a1, a2);
  }
}

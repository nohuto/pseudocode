/*
 * XREFs of PciInitializeInterfaces @ 0x1400AF358
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 (__fastcall *PciInitializeInterfaces())(__int64 a1, __int64 a2, __int16 a3, unsigned __int16 a4, __int64 a5)
{
  __int64 (__fastcall *result)(__int64, __int64, __int16, unsigned __int16, __int64); // rax

  off_140058038 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciArbiter_Constructor;
  off_140058058 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciBusInterface_Constructor;
  off_140058078 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciAgpTargetInterface_Constructor;
  off_140058098 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciRoutingInterface_Constructor;
  off_1400580D8 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciLegacyDeviceInterface_Constructor;
  off_1400580F8 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciPmeInterface_Constructor;
  off_140058118 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciDevicePresentInterface_Constructor;
  off_140058138 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciNativeIdeInterface_Constructor;
  off_140058178 = (__int64 (__fastcall *)(int, int, int, int, void *))PciBridgeInterface_Constructor;
  off_140058198 = (__int64 (__fastcall *)(int, int, int, int, __int64))ExpressLinkQuiescentInterface_Constructor;
  off_1400581B8 = (__int64 (__fastcall *)(int, int, int, int, __int64))ExpressRootPortInterface_Constructor;
  off_1400581D8 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciMsiXInterface_Constructor;
  off_1400581F8 = (__int64 (__fastcall *)(int, int, int, int, void *))PciVirtualization_Constructor;
  off_140058218 = (__int64 (__fastcall *)(int, int, int, int, void *, char))PciD3ColdSupportInterface_Constructor;
  off_140058278 = (__int64 (__fastcall *)(int, int, int, int, void *))PciIommuBusInterface_Constructor;
  off_1400582F8 = (__int64 (__fastcall *)(int, int, int, int, void *))PciD3ColdAuxPowerAndTimingInterface_Constructor;
  off_140058318 = (__int64 (__fastcall *)(int, int, int, int, void *))PciPtmControlInterface_Constructor;
  off_140058338 = (__int64 (__fastcall *)(int, int, int, int, void *))PciFpbResourceUpdateInterface_Constructor;
  off_140058358 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciNpemControlInterface_Constructor;
  off_140058398 = (__int64 (__fastcall *)(int, int, int, int, void *))PciRcecInterface_Constructor;
  off_1400583B8 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciThermalInterface_Constructor;
  off_1400583D8 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciLinkConfig_Constructor;
  off_140058158 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciLocationInterface_Constructor;
  off_1400580B8 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciCardbusInterface_Constructor;
  off_140058018 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciTranslatorInterface_Constructor;
  off_140058238 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciCrashdumpFunctions_Constructor;
  off_140058258 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciReenumerateSelfInterface_Constructor;
  off_140058298 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciDeviceResetInterface_Constructor;
  off_1400582B8 = (__int64 (__fastcall *)(int, int, int, int, void *))PciSecurityInterface_Constructor;
  off_1400582D8 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciSdevIdentifierInterface_Constructor;
  off_140058378 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciAtsInterface_Constructor;
  off_140058F90 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciFpgaControlInterface_Constructor;
  off_1400583F8 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciDoeInterface_Constructor;
  result = PciCxlInterface_Constructor;
  off_140058418 = (__int64 (__fastcall *)(int, int, int, int, __int64))PciCxlInterface_Constructor;
  return result;
}

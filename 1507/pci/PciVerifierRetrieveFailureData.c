/*
 * XREFs of PciVerifierRetrieveFailureData @ 0x1C000665C
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0006390 (PciBusInterface_GetBusData.c)
 *     PciBusInterface_SetBusData @ 0x1C00070D0 (PciBusInterface_SetBusData.c)
 *     PciExternalWriteDeviceConfig @ 0x1C0007150 (PciExternalWriteDeviceConfig.c)
 *     PciReadDeviceSpace @ 0x1C000F3CC (PciReadDeviceSpace.c)
 *     PciWriteDeviceSpace @ 0x1C000F4D8 (PciWriteDeviceSpace.c)
 *     PciSetHardwarePowerStateLogError @ 0x1C0011870 (PciSetHardwarePowerStateLogError.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x1C0018704 (PciVerifierEnsureTreeConsistancy.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PciVerifierRetrieveFailureData(int a1)
{
  int v1; // edx
  _DWORD *result; // rax

  v1 = 0;
  for ( result = &PciVerifierFailureTable; *result != a1; result += 6 )
  {
    if ( (unsigned int)++v1 >= 4 )
      return 0LL;
  }
  return result;
}

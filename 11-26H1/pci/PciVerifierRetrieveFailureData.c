/*
 * XREFs of PciVerifierRetrieveFailureData @ 0x140001DA8
 * Callers:
 *     PciReadDeviceSpace @ 0x140001040 (PciReadDeviceSpace.c)
 *     PciWriteDeviceSpace @ 0x140001490 (PciWriteDeviceSpace.c)
 *     PciBusInterface_SetBusData @ 0x140001570 (PciBusInterface_SetBusData.c)
 *     PciExternalWriteDeviceConfig @ 0x140001800 (PciExternalWriteDeviceConfig.c)
 *     PciBusInterface_GetBusData @ 0x140001DE0 (PciBusInterface_GetBusData.c)
 *     PciSetHardwarePowerStateLogError @ 0x14002C4BC (PciSetHardwarePowerStateLogError.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x14003CC64 (PciVerifierEnsureTreeConsistancy.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall PciVerifierRetrieveFailureData(int a1)
{
  unsigned int i; // edx
  _DWORD *result; // rax

  for ( i = 0; i < 4; ++i )
  {
    result = (_DWORD *)((char *)&PciVerifierFailureTable + 16 * i);
    if ( *result == a1 )
      return result;
  }
  return 0LL;
}

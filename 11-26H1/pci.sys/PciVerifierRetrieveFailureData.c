/*
 * XREFs of PciVerifierRetrieveFailureData
 * Callers:
 *     PciBusInterface_GetBusData
 *     PciBusInterface_SetBusData
 *     PciExternalWriteDeviceConfig
 *     PciReadDeviceSpace
 *     PciSetHardwarePowerStateLogError
 *     PciVerifierEnsureTreeConsistancy
 *     PciWriteDeviceSpace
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
    {
      return result;
    }
  }
  return 0LL;
}

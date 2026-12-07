/*
 * XREFs of PciDeviceSaveRestoreConfigSpace
 * Callers:
 *     ExpressBridgeSaveRestoreConfigurationForReset
 *     PciBridgeSaveRestoreConfigSpace
 * Callees:
 *     ExpressCompatibilitySavePortRegisters
 *     ExpressSavePortRegisters
 *     PciDeviceCallCritical
 *     PciProgramInterruptResource
 *     PciUpdateSaveRestoreData
 */

__int64 __fastcall PciDeviceSaveRestoreConfigSpace(ULONG_PTR a1, char a2)
{
  __int64 v3; // rcx
  int *v4; // rcx

  if ( a2 )
  {
    PciUpdateSaveRestoreData(a1, a1 + 1352);
    v3 = *(_QWORD *)(a1 + 216);
    if ( v3 )
    {
      ExpressSavePortRegisters(v3);
    }
    else
    {
      v4 = *(int **)(a1 + 208);
      if ( v4 )
      {
        ExpressCompatibilitySavePortRegisters(v4);
      }
    }
  }
  else
  {
    PciDeviceCallCritical(a1, (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware, 0LL);
    PciProgramInterruptResource(a1);
  }
  return 0LL;
}

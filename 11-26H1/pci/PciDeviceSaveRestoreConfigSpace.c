/*
 * XREFs of PciDeviceSaveRestoreConfigSpace @ 0x14002AA74
 * Callers:
 *     PciBridgeSaveRestoreConfigSpace @ 0x1400278E0 (PciBridgeSaveRestoreConfigSpace.c)
 *     ExpressBridgeSaveRestoreConfigurationForReset @ 0x140032820 (ExpressBridgeSaveRestoreConfigurationForReset.c)
 * Callees:
 *     ExpressCompatibilitySavePortRegisters @ 0x140004120 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x140005870 (ExpressSavePortRegisters.c)
 *     PciUpdateSaveRestoreData @ 0x140005E60 (PciUpdateSaveRestoreData.c)
 *     PciDeviceCallCritical @ 0x140009C60 (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x140009D50 (PciProgramInterruptResource.c)
 */

__int64 __fastcall PciDeviceSaveRestoreConfigSpace(__int64 a1, char a2)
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
        ExpressCompatibilitySavePortRegisters(v4);
    }
  }
  else
  {
    PciDeviceCallCritical(a1, (unsigned int (__fastcall *)(_QWORD, _QWORD))PciUpdateHardware, 0LL);
    PciProgramInterruptResource(a1);
  }
  return 0LL;
}

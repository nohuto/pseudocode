/*
 * XREFs of PciIsSameDevice @ 0x1C0003960
 * Callers:
 *     PciUpdateSaveRestoreData @ 0x1C00102F8 (PciUpdateSaveRestoreData.c)
 *     PciDevice_Remove @ 0x1C00104A0 (PciDevice_Remove.c)
 *     PciPowerUpDeviceTimerDpc @ 0x1C00115A0 (PciPowerUpDeviceTimerDpc.c)
 *     ExpressCompatibilitySavePortRegisters @ 0x1C0013248 (ExpressCompatibilitySavePortRegisters.c)
 *     ExpressSavePortRegisters @ 0x1C0013624 (ExpressSavePortRegisters.c)
 *     ExpressSaveTphRequesterCapability @ 0x1C0017D50 (ExpressSaveTphRequesterCapability.c)
 *     PciDevice_Start @ 0x1C002FE40 (PciDevice_Start.c)
 *     PciProcessInitialConfig @ 0x1C0031100 (PciProcessInitialConfig.c)
 *     PciBuildCurrentResourceList @ 0x1C0033B20 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C0033E10 (PciScanBus.c)
 *     PciDevice_Eject @ 0x1C0048410 (PciDevice_Eject.c)
 *     PciDevice_SurpriseRemoval @ 0x1C0048710 (PciDevice_SurpriseRemoval.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsSameDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( *(_WORD *)a2 == *(_WORD *)(a1 + 32) && *(_WORD *)(a2 + 2) == *(_WORD *)(a1 + 34) )
  {
    v2 = *(_QWORD *)(a1 + 1440);
    if ( (v2 & 0x10000000000LL) != 0 || *(_BYTE *)(a2 + 4) == *(_BYTE *)(a1 + 36) )
    {
      if ( (v2 & 0x80400000) != 0
        || *(_WORD *)(a2 + 8) == *(_WORD *)(a1 + 40) && *(_WORD *)(a2 + 10) == *(_WORD *)(a1 + 42) )
      {
        return 1;
      }
      if ( *(_DWORD *)(a1 + 1024) == 4 && *(_DWORD *)(a1 + 1196) == 3 )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1440), 0x80000000uLL);
        return 1;
      }
    }
  }
  return 0;
}

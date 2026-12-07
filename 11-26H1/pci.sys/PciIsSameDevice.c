/*
 * XREFs of PciIsSameDevice
 * Callers:
 *     ExpressRootPortRecoveryReset
 *     ExpressSaveTphRequesterCapability
 *     PciBuildCurrentResourceList
 *     PciDevice_Eject
 *     PciDevice_Remove
 *     PciDevice_SurpriseRemoval
 *     PciDeviceStartWorker
 *     PciKsrIsSameDevice
 *     PciPowerUpDeviceTimerCallback
 *     PciProcessInitialConfig
 *     PciScanBus
 * Callees:
 *     <none>
 */

char __fastcall PciIsSameDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  if ( *(_WORD *)a2 == *(_WORD *)(a1 + 40) && *(_WORD *)(a2 + 2) == *(_WORD *)(a1 + 42) )
  {
    v2 = *(_QWORD *)(a1 + 1744);
    if ( (v2 & 0x10000000000LL) != 0 || *(_BYTE *)(a2 + 4) == *(_BYTE *)(a1 + 44) )
    {
      if ( (v2 & 0x80400000) != 0
        || *(_WORD *)(a2 + 8) == *(_WORD *)(a1 + 48) && *(_WORD *)(a2 + 10) == *(_WORD *)(a1 + 50) )
      {
        return 1;
      }
      if ( *(_DWORD *)(a1 + 1368) == 4
        && *(_DWORD *)(a1 + 1420) == 3
        && !_bittest64((const signed __int64 *)(a1 + 1712), 0x28u) )
      {
        _InterlockedOr64((volatile signed __int64 *)(a1 + 1744), 0x80000000uLL);
        return 1;
      }
    }
  }
  return 0;
}

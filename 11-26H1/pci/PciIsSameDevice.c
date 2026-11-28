/*
 * XREFs of PciIsSameDevice @ 0x14000E14C
 * Callers:
 *     PciPowerUpDeviceTimerCallback @ 0x14000C5B0 (PciPowerUpDeviceTimerCallback.c)
 *     ExpressSaveTphRequesterCapability @ 0x14000FAEC (ExpressSaveTphRequesterCapability.c)
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PciKsrIsSameDevice @ 0x140037BC8 (PciKsrIsSameDevice.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciDevice_Eject @ 0x140078B40 (PciDevice_Eject.c)
 *     ExpressRootPortRecoveryReset @ 0x140085F38 (ExpressRootPortRecoveryReset.c)
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 *     PciProcessInitialConfig @ 0x14009867C (PciProcessInitialConfig.c)
 *     PciBuildCurrentResourceList @ 0x1400AB004 (PciBuildCurrentResourceList.c)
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

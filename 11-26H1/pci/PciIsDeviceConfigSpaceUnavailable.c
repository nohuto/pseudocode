/*
 * XREFs of PciIsDeviceConfigSpaceUnavailable @ 0x140006C10
 * Callers:
 *     PciPmeInterface_GetInformation @ 0x140004B30 (PciPmeInterface_GetInformation.c)
 *     PciPmeInterface_UpdateEnable @ 0x140004C50 (PciPmeInterface_UpdateEnable.c)
 *     PciEnablePme @ 0x140007ED8 (PciEnablePme.c)
 *     PciDevice_WakeTriggered @ 0x14000B6A0 (PciDevice_WakeTriggered.c)
 *     PciDevice_WaitWake @ 0x140016E90 (PciDevice_WaitWake.c)
 *     PciAdjustPmeEnable @ 0x140017494 (PciAdjustPmeEnable.c)
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 *     PciRoutingInterface_UpdateInterruptLine @ 0x14009DDA0 (PciRoutingInterface_UpdateInterruptLine.c)
 * Callees:
 *     <none>
 */

char __fastcall PciIsDeviceConfigSpaceUnavailable(__int64 a1)
{
  __int64 v2; // rax

  if ( *(_DWORD *)(a1 + 1420) != 3 || *(_DWORD *)(a1 + 1368) != 4 )
    return (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 1112LL) & 0x20000000) != 0LL;
  v2 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(v2 + 176) )
  {
    if ( (*(_DWORD *)(v2 + 1112) & 0x100LL) == 0 )
      return 1;
    return (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 1112LL) & 0x20000000) != 0LL;
  }
  if ( (*(_DWORD *)(a1 + 1712) & 0x20000000) == 0 )
    return (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 1112LL) & 0x20000000) != 0LL;
  return 1;
}

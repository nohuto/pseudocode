/*
 * XREFs of PciIsDeviceConfigSpaceUnavailable
 * Callers:
 *     PciAdjustPmeEnable
 *     PciDevice_WaitWake
 *     PciDevice_WakeTriggered
 *     PciEnablePme
 *     PciPmeInterface_GetInformation
 *     PciPmeInterface_UpdateEnable
 *     PciRoutingInterface_UpdateInterruptLine
 *     PciScanBus
 * Callees:
 *     <none>
 */

char __fastcall PciIsDeviceConfigSpaceUnavailable(__int64 a1)
{
  __int64 v2; // rax

  if ( *(_DWORD *)(a1 + 1420) != 3 || *(_DWORD *)(a1 + 1368) != 4 )
  {
    return (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 1112LL) & 0x20000000) != 0LL;
  }
  v2 = *(_QWORD *)(a1 + 144);
  if ( *(_QWORD *)(v2 + 176) )
  {
    if ( (*(_DWORD *)(v2 + 1112) & 0x100LL) == 0 )
    {
      return 1;
    }
    return (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 1112LL) & 0x20000000) != 0LL;
  }
  if ( (*(_DWORD *)(a1 + 1712) & 0x20000000) == 0 )
  {
    return (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 1112LL) & 0x20000000) != 0LL;
  }
  return 1;
}

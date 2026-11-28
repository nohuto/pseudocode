/*
 * XREFs of PciEnablePme @ 0x1C00111DC
 * Callers:
 *     PciDevice_WaitWake @ 0x1C0010D40 (PciDevice_WaitWake.c)
 *     PciPowerUpDeviceTimerDpc @ 0x1C00115A0 (PciPowerUpDeviceTimerDpc.c)
 * Callees:
 *     WPP_RECORDER_SF_Dq @ 0x1C0011BF8 (WPP_RECORDER_SF_Dq.c)
 */

__int64 __fastcall PciEnablePme(__int64 a1, __int64 a2, int a3)
{
  if ( (*(_DWORD *)(a1 + 1424) & 0x800LL) != 0 )
    return PciAdjustPmeEnable(a1, 1, 0);
  else
    return WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 720LL), 4, a3, 31);
}

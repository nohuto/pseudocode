/*
 * XREFs of USBPORT_IsHybridSleepState @ 0x1800372F0
 * Callers:
 *     USBPORT_FdoSystemPowerState @ 0x180036C78 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x180039440 (USBPORT_SystemPowerSxIrpCompletion.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

char __fastcall USBPORT_IsHybridSleepState(__int64 a1, __int64 a2, int *a3)
{
  char v6; // si
  __int64 v7; // rbx
  int v8; // eax

  v6 = 0;
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v7 = *(_QWORD *)(a2 + 184);
  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  v8 = (*(_DWORD *)(v7 + 8) >> 8) & 0xF;
  if ( *(_DWORD *)(v7 + 24) != v8 )
  {
    *a3 = v8;
    return 1;
  }
  return v6;
}

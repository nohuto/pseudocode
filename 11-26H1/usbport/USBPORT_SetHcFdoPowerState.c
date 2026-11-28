/*
 * XREFs of USBPORT_SetHcFdoPowerState @ 0x1800389B8
 * Callers:
 *     USBPORT_CompleteHubPdoWaitWake @ 0x18003619C (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoSystemPowerState @ 0x180036C78 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_PdoDevicePowerIrp @ 0x180037370 (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_PdoSystemPowerIrp @ 0x180037790 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x180037B10 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_PoRequestCompletionDx @ 0x180037E30 (USBPORT_PoRequestCompletionDx.c)
 *     USBPORT_PowerUpPhase1 @ 0x180037FA0 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_PowerUpPhase2 @ 0x1800381CC (USBPORT_PowerUpPhase2.c)
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1800390A4 (USBPORT_SynchronizeUsbControllersResume.c)
 *     USBPORT_SystemPowerS0IrpCompletion @ 0x18003926C (USBPORT_SystemPowerS0IrpCompletion.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x180039440 (USBPORT_SystemPowerSxIrpCompletion.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SetHcFdoPowerState(__int64 a1, __int64 a2, int a3, int a4)
{
  int *v4; // rsi
  __int64 v8; // rcx
  int v9; // eax
  __int64 result; // rax

  v4 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v4, *v4, 0x4F444648u);
  v8 = ((unsigned __int8)v4[418] + 1) & 7;
  v4[418] = v8;
  v8 *= 32LL;
  *(int *)((char *)v4 + v8 + 5520) = a4;
  v9 = v4[420];
  *(int *)((char *)v4 + v8 + 5528) = a3;
  *(int *)((char *)v4 + v8 + 5524) = v9;
  *(_QWORD *)((char *)v4 + v8 + 5536) = a2;
  result = MEMORY[0xFFFFF78000000014];
  *(_QWORD *)((char *)v4 + v8 + 5544) = MEMORY[0xFFFFF78000000014];
  v4[420] = a3;
  return result;
}

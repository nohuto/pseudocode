/*
 * XREFs of USBPORT_Core_GetIoRequestFromObject @ 0x180018B90
 * Callers:
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18000913C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1800153F0 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Dispatch @ 0x1800185B0 (USBPORT_Dispatch.c)
 *     USBPORT_ProcessURB @ 0x180018F20 (USBPORT_ProcessURB.c)
 *     USBPORT_PdoInternalDeviceControlIrp @ 0x180023090 (USBPORT_PdoInternalDeviceControlIrp.c)
 *     USBPORT_IoctlGetHubName @ 0x18003146C (USBPORT_IoctlGetHubName.c)
 *     USBPORT_CancelPendingWakeIrp @ 0x180035EF0 (USBPORT_CancelPendingWakeIrp.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x18003619C (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoDevicePowerIrpCompletion @ 0x180036680 (USBPORT_FdoDevicePowerIrpCompletion.c)
 *     USBPORT_FdoPowerIrp @ 0x180036A0C (USBPORT_FdoPowerIrp.c)
 *     USBPORT_FdoSystemPowerState @ 0x180036C78 (USBPORT_FdoSystemPowerState.c)
 *     USBPORT_PoRequestCompletionD0 @ 0x180037B10 (USBPORT_PoRequestCompletionD0.c)
 *     USBPORT_PoRequestCompletionDx @ 0x180037E30 (USBPORT_PoRequestCompletionDx.c)
 *     USBPORT_PowerUpPhase1 @ 0x180037FA0 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_ProcessHcWakeIrp @ 0x180038344 (USBPORT_ProcessHcWakeIrp.c)
 *     USBPORT_SystemPowerS0IrpCompletion @ 0x18003926C (USBPORT_SystemPowerS0IrpCompletion.c)
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x180039440 (USBPORT_SystemPowerSxIrpCompletion.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall USBPORT_Core_GetIoRequestFromObject(__int64 a1, __int64 a2)
{
  __int64 v2; // rbp
  KIRQL v4; // al
  __int64 *i; // rcx
  __int64 *v6; // rbx
  __int64 v7; // rdx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
  for ( i = *(__int64 **)(v2 + 528); ; i = (__int64 *)*i )
  {
    v6 = 0LL;
    if ( i == (__int64 *)(v2 + 528) )
      break;
    v7 = i[4];
    v6 = i;
    if ( v7 == a2 && v7 )
    {
      i[4] = 0LL;
      *((_BYTE *)i + 49) = 1;
      goto LABEL_7;
    }
  }
  if ( *(_DWORD *)(v2 + 544) )
    v6 = (__int64 *)(v2 + 552);
LABEL_7:
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 512), v4);
  return v6;
}

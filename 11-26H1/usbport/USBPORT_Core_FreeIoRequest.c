/*
 * XREFs of USBPORT_Core_FreeIoRequest @ 0x180018C38
 * Callers:
 *     USBPORT_Core_UnlinkAndFreeIoRequest @ 0x18000913C (USBPORT_Core_UnlinkAndFreeIoRequest.c)
 *     USBPORT_Core_CompleteAbortRequest @ 0x1800153F0 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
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

void __fastcall USBPORT_Core_FreeIoRequest(_QWORD *P)
{
  __int64 v2; // rdi
  KSPIN_LOCK *v3; // rbp
  _QWORD *v4; // rsi
  KIRQL v5; // r14
  _QWORD *v6; // rcx
  PVOID *v7; // rax
  _QWORD *v8; // rcx
  struct _KEVENT *v9; // rdi

  if ( P )
  {
    v2 = *(_QWORD *)(P[2] + 64LL);
    v3 = (KSPIN_LOCK *)(v2 + 512);
    v4 = (_QWORD *)(v2 + 552);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 512));
    if ( P == (_QWORD *)(v2 + 552) )
    {
      --*(_DWORD *)(v2 + 544);
    }
    else
    {
      v6 = (_QWORD *)*P;
      if ( *(_QWORD **)(*P + 8LL) != P || (v7 = (PVOID *)P[1], *v7 != P) )
        __fastfail(3u);
      *v7 = v6;
      v6[1] = v7;
      *P = 0LL;
      P[1] = 0LL;
    }
    --*(_DWORD *)(v2 + 520);
    if ( *((_DWORD *)P + 7) == 1836348225 && --*(_DWORD *)(v2 + 524) == -1 )
      KeSetEvent((PRKEVENT)(v2 + 776), 1, 0);
    if ( !*(_DWORD *)(v2 + 520) )
      KeSetEvent((PRKEVENT)(v2 + 664), 1, 0);
    v8 = (_QWORD *)(v2 + 528);
    v9 = (struct _KEVENT *)(v2 + 744);
    if ( (_QWORD *)*v8 != v8 )
      v9 = 0LL;
    if ( *((_BYTE *)P + 48) )
    {
      ExFreePoolWithTag(P, 0);
    }
    else if ( P != v4 )
    {
      *(_OWORD *)P = 0LL;
      *((_OWORD *)P + 1) = 0LL;
      *((_OWORD *)P + 2) = 0LL;
      P[6] = 0LL;
    }
    KeReleaseSpinLock(v3, v5);
    if ( v9 )
      KeSetEvent(v9, 1, 0);
  }
}

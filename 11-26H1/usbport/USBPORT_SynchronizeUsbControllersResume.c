/*
 * XREFs of USBPORT_SynchronizeUsbControllersResume @ 0x1800390A4
 * Callers:
 *     USBPORT_PowerUpPhase2 @ 0x1800381CC (USBPORT_PowerUpPhase2.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1800389B8 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_SyncPowerAndChirpUsb2Ports @ 0x180038A58 (USBPORT_SyncPowerAndChirpUsb2Ports.c)
 *     USBPORT_FindUSB2Controller @ 0x180040080 (USBPORT_FindUSB2Controller.c)
 */

void __fastcall USBPORT_SynchronizeUsbControllersResume(__int64 a1)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // al
  __int64 v4; // rcx
  int v5; // r12d
  KIRQL v6; // r15
  int v7; // r9d
  __int64 USB2Controller; // rax
  void *v9; // r14
  int *v10; // rbx
  KIRQL v11; // bl

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
  v4 = a1;
  v5 = *(_DWORD *)(v1 + 1680);
  v6 = v3;
  if ( (*(_DWORD *)(v1 + 1320) & 0x10) != 0 )
  {
    USBPORT_SetHcFdoPowerState(a1, 0LL, v5, 23);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v6);
    USBPORT_SyncPowerAndChirpUsb2Ports(a1);
    KeSetEvent((PRKEVENT)(v1 + 5456), 0, 0);
  }
  else
  {
    if ( (*(_DWORD *)(v1 + 1328) & 0x100) == 0 )
    {
      v7 = 21;
LABEL_4:
      USBPORT_SetHcFdoPowerState(v4, 0LL, v5, v7);
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v6);
      return;
    }
    USB2Controller = USBPORT_FindUSB2Controller(a1);
    v9 = (void *)USB2Controller;
    if ( !USB2Controller )
    {
      v7 = 22;
      v4 = a1;
      goto LABEL_4;
    }
    v10 = *(int **)(USB2Controller + 64);
    USBPORT_AssertSig((ULONG_PTR)v10, *v10, 0x4F444648u);
    USBPORT_SetHcFdoPowerState(a1, (__int64)v9, v5, 24);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v6);
    if ( KeWaitForSingleObject(v10 + 1364, Executive, 0, 0, 0LL) == 258 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
      USBPORT_SetHcFdoPowerState(a1, (__int64)v9, *(_DWORD *)(v1 + 1680), 26);
      KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v11);
    }
    ObfDereferenceObject(v9);
  }
}

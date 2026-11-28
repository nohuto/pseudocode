/*
 * XREFs of USBPORT_PowerUpPhase2 @ 0x1800381CC
 * Callers:
 *     USBPORT_UsbPowerWorker @ 0x180039AB0 (USBPORT_UsbPowerWorker.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_WmiLogEvent @ 0x18002EF74 (USBPORT_WmiLogEvent.c)
 *     USBPORT_SetHcFdoPowerState @ 0x1800389B8 (USBPORT_SetHcFdoPowerState.c)
 *     USBPORT_SynchronizeUsbControllersResume @ 0x1800390A4 (USBPORT_SynchronizeUsbControllersResume.c)
 */

__int64 __fastcall USBPORT_PowerUpPhase2(_QWORD *Args)
{
  ULONG_PTR v1; // rsi
  KIRQL v3; // bl
  KIRQL v4; // bl
  __int64 result; // rax
  int v6; // r9d
  int v7[4]; // [rsp+30h] [rbp-18h] BYREF

  v1 = Args[8];
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
  if ( *(_DWORD *)(v1 + 1680) == 5 )
  {
    USBPORT_SetHcFdoPowerState(Args, 0LL, 6LL, 6LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v3);
    USBPORT_SynchronizeUsbControllersResume(Args);
    v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 5512));
    USBPORT_SetHcFdoPowerState(Args, v1 + 5480, 7LL, 7LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v4);
    KeSetEvent((PRKEVENT)(v1 + 5480), 0, 0);
  }
  else
  {
    USBPORT_SetHcFdoPowerState(Args, 0LL, 7LL, 19LL);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 5512), v3);
  }
  result = PoFxReportDevicePoweredOn(*(_QWORD *)(v1 + 6088));
  if ( UsbportWmiTraceEnable && UsbportWmiTraceLevel && (UsbportWmiTraceFlags & 0x200) != 0 )
  {
    v6 = *(_DWORD *)(v1 + 440);
    *(GUID *)v7 = GUID_USB_PERFORMANCE_TRACING;
    return USBPORT_WmiLogEvent(0x85u, (__int128 *)v7, (__int64)Args, v6, "FDO %p powered and running.", Args);
  }
  return result;
}

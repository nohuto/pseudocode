/*
 * XREFs of USBPORTBUSIF_UsbdIsDeviceHighSpeed @ 0x180030CA0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

char __fastcall USBPORTBUSIF_UsbdIsDeviceHighSpeed(ULONG_PTR a1)
{
  __int64 v2; // rax

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 )
    LOBYTE(v2) = *(_DWORD *)(v2 + 128) == 2;
  return v2;
}

/*
 * XREFs of USBPORTBUSIF_CreateUsbDeviceEx @ 0x18002F990
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x18000C640 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x18000C914 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180014D58 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_NeoCreateDevice @ 0x18003DE84 (USBPORT_NeoCreateDevice.c)
 */

__int64 __fastcall USBPORTBUSIF_CreateUsbDeviceEx(
        ULONG_PTR a1,
        _QWORD *a2,
        int a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        __int16 a7)
{
  __int64 v11; // rax
  ULONG_PTR v12; // rsi
  int Device; // ebx
  __int64 v14; // r9
  ULONG_PTR v16; // [rsp+70h] [rbp+8h] BYREF

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v11 = *(_QWORD *)(a1 + 48);
  v16 = 0LL;
  v12 = *(_QWORD *)(v11 + 64);
  USBPORT_AssertSig(v12, *(_DWORD *)v12, 0x4F445052u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v12 + 16));
  Device = USBPORT_NeoCreateDevice((unsigned int)&v16, *(_QWORD *)(v12 + 16), a3, a4, 0LL, a6, a7, 0LL, 0LL);
  if ( Device < 0 )
  {
    *a2 = 0LL;
  }
  else
  {
    USBPORT_NeoReferenceDeviceHandle(*(_QWORD *)(v12 + 16), v16, a1, v14, 0x44657263u, 0);
    *a2 = v16;
  }
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v12 + 16));
  return (unsigned int)Device;
}

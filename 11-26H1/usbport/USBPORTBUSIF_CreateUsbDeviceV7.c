/*
 * XREFs of USBPORTBUSIF_CreateUsbDeviceV7 @ 0x18002FA90
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x18000C640 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x18000C914 (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_NeoReferenceDeviceHandle @ 0x180014D58 (USBPORT_NeoReferenceDeviceHandle.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_NeoCreateDevice @ 0x18003DE84 (USBPORT_NeoCreateDevice.c)
 */

__int64 __fastcall USBPORTBUSIF_CreateUsbDeviceV7(
        ULONG_PTR a1,
        _QWORD *a2,
        int a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        __int16 a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v13; // rax
  ULONG_PTR v14; // rsi
  int Device; // ebx
  __int64 v16; // r9
  ULONG_PTR v18; // [rsp+70h] [rbp+8h] BYREF

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v13 = *(_QWORD *)(a1 + 48);
  v18 = 0LL;
  v14 = *(_QWORD *)(v13 + 64);
  USBPORT_AssertSig(v14, *(_DWORD *)v14, 0x4F445052u);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v14 + 16));
  Device = USBPORT_NeoCreateDevice((unsigned int)&v18, *(_QWORD *)(v14 + 16), a3, a4, a5, a6, a7, a8, a9);
  if ( Device < 0 )
  {
    *a2 = 0LL;
  }
  else
  {
    USBPORT_NeoReferenceDeviceHandle(*(_QWORD *)(v14 + 16), v18, a1, v16, 0x44657263u, 0);
    *a2 = v18;
  }
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v14 + 16));
  return (unsigned int)Device;
}

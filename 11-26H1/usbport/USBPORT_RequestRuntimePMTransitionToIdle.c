/*
 * XREFs of USBPORT_RequestRuntimePMTransitionToIdle @ 0x18000C914
 * Callers:
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x18000AE10 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORTBUSIF_SuspendRootHub @ 0x1800271B0 (USBPORTBUSIF_SuspendRootHub.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x18002F990 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x18002FA90 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x180030000 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x180030200 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 *     USBPORTBUSIF_RemoveUsbDevice @ 0x1800302B0 (USBPORTBUSIF_RemoveUsbDevice.c)
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x180030340 (USBPORTBUSIF_RestoreUsbDevice.c)
 *     USBPORTBUSIF_SetBusSystemWakeMode @ 0x180030550 (USBPORTBUSIF_SetBusSystemWakeMode.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_RequestRuntimePMTransitionToIdle(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v5 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v6 = *(_QWORD *)(v3 + 40);
    v5 *= 32LL;
    *(_DWORD *)(v5 + v6) = 1232368128;
    *(_QWORD *)(v5 + v6 + 8) = 0LL;
    *(_QWORD *)(v5 + v6 + 16) = 0LL;
    *(_QWORD *)(v5 + v6 + 24) = 0LL;
  }
  return PoFxIdleComponent(*(_QWORD *)(v1 + 6088), 0LL);
}

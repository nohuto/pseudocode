/*
 * XREFs of USBPORT_RequestRuntimePMTransitionToActive @ 0x18000C640
 * Callers:
 *     USBPORTBUSIF_AbortAllDevicePipes @ 0x18000AE10 (USBPORTBUSIF_AbortAllDevicePipes.c)
 *     USBPORTBUSIF_ResumeRootHub @ 0x18000C200 (USBPORTBUSIF_ResumeRootHub.c)
 *     USBPORTBUSIF_CreateUsbDeviceEx @ 0x18002F990 (USBPORTBUSIF_CreateUsbDeviceEx.c)
 *     USBPORTBUSIF_CreateUsbDeviceV7 @ 0x18002FA90 (USBPORTBUSIF_CreateUsbDeviceV7.c)
 *     USBPORTBUSIF_GetUsbDescriptors @ 0x180030000 (USBPORTBUSIF_GetUsbDescriptors.c)
 *     USBPORTBUSIF_InitializeUsbDeviceEx @ 0x180030200 (USBPORTBUSIF_InitializeUsbDeviceEx.c)
 *     USBPORTBUSIF_RemoveUsbDevice @ 0x1800302B0 (USBPORTBUSIF_RemoveUsbDevice.c)
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x180030340 (USBPORTBUSIF_RestoreUsbDevice.c)
 *     USBPORTBUSIF_SetBusSystemWakeMode @ 0x180030550 (USBPORTBUSIF_SetBusSystemWakeMode.c)
 *     USBPORT_RuntimePMRegister @ 0x180044110 (USBPORT_RuntimePMRegister.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_RequestRuntimePMTransitionToActive(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v3 + 40) )
  {
    v4 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v3 + 24)) & *(_DWORD *)(v3 + 32);
    v5 = *(_QWORD *)(v3 + 40);
    v4 *= 32LL;
    *(_DWORD *)(v4 + v5) = 725709938;
    *(_QWORD *)(v4 + v5 + 8) = 0LL;
    *(_QWORD *)(v4 + v5 + 16) = 0LL;
    *(_QWORD *)(v4 + v5 + 24) = 0LL;
  }
  result = PoFxActivateComponent(*(_QWORD *)(v1 + 6088), 0LL, 1LL);
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v8 = (unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32);
    result = *(_QWORD *)(v7 + 40);
    v8 *= 32LL;
    *(_DWORD *)(v8 + result) = 759264370;
    *(_QWORD *)(v8 + result + 8) = 0LL;
    *(_QWORD *)(v8 + result + 16) = 0LL;
    *(_QWORD *)(v8 + result + 24) = 0LL;
  }
  return result;
}

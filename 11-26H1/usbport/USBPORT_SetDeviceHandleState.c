/*
 * XREFs of USBPORT_SetDeviceHandleState @ 0x18001FFF0
 * Callers:
 *     USBPORT_DereferenceDeviceHandle @ 0x18000BBA0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1800167B0 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_InitializeDevice @ 0x18001FA10 (USBPORT_InitializeDevice.c)
 *     USBPORT_DeleteDeviceHandle @ 0x18002087C (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_RemoveDeviceHandle @ 0x1800209F0 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x180030340 (USBPORTBUSIF_RestoreUsbDevice.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x180039EB0 (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_CreateRootHubPdo @ 0x180039F64 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x18003D358 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 *     USBPORT_NeoCreateDevice @ 0x18003DE84 (USBPORT_NeoCreateDevice.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SetDeviceHandleState(__int64 a1, int *a2, int a3, int a4)
{
  __int64 v7; // rcx
  __int64 result; // rax

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  USBPORT_AssertSig((ULONG_PTR)a2, *a2, 0x48766544u);
  v7 = ((unsigned __int8)a2[81] + 1) & 7;
  a2[81] = v7;
  v7 *= 2LL;
  a2[2 * v7 + 82] = a4;
  result = (unsigned int)a2[5];
  a2[2 * v7 + 83] = result;
  a2[5] = a3;
  a2[2 * v7 + 84] = a3;
  return result;
}

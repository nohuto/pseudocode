/*
 * XREFs of USBPORT_DerefRootHubPdo @ 0x180008A1C
 * Callers:
 *     USBPORT_UserGetRootHubName @ 0x1800085DC (USBPORT_UserGetRootHubName.c)
 *     USBPORT_SendSynchronousUsbIoctlRequest @ 0x18000878C (USBPORT_SendSynchronousUsbIoctlRequest.c)
 *     USBPORT_FdoDeviceControlIrp @ 0x180008AC4 (USBPORT_FdoDeviceControlIrp.c)
 *     USBPORT_FdoPnP @ 0x180009A98 (USBPORT_FdoPnP.c)
 *     USBPORT_StopDevice @ 0x18002CC30 (USBPORT_StopDevice.c)
 *     USBPORTBUSIF_GetRootHubSymbolicName @ 0x18002FEE0 (USBPORTBUSIF_GetRootHubSymbolicName.c)
 *     ReadUsb2CfgFlag @ 0x180031DAC (ReadUsb2CfgFlag.c)
 *     USBPORT_InvokeRhCallback @ 0x180032438 (USBPORT_InvokeRhCallback.c)
 *     USBPORT_CompleteHubPdoWaitWake @ 0x18003619C (USBPORT_CompleteHubPdoWaitWake.c)
 *     USBPORT_FdoDevicePowerState @ 0x1800366C0 (USBPORT_FdoDevicePowerState.c)
 *     USBPORT_RootHub_PowerUsb2Port @ 0x18003B650 (USBPORT_RootHub_PowerUsb2Port.c)
 *     USBPORT_SetRootHubPdo @ 0x18003BD68 (USBPORT_SetRootHubPdo.c)
 *     USBPORT_UsbFdoUserIoctl @ 0x180041174 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x180041624 (USBPORT_UserGetBusStatistics0.c)
 *     USBPORT_UserPowerInformation @ 0x180041B64 (USBPORT_UserPowerInformation.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_DerefRootHubPdo(__int64 a1, _QWORD *a2, int a3)
{
  ULONG_PTR v3; // rbx
  __int64 v5; // rbp
  ULONG_PTR v6; // rsi
  KSPIN_LOCK *v7; // rdi
  KIRQL v8; // al

  v3 = *(_QWORD *)(a1 + 64);
  v5 = a3;
  USBPORT_AssertSig(v3);
  v6 = a2[8];
  USBPORT_AssertSig(v6);
  v7 = (KSPIN_LOCK *)(v3 + 1048);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 1048));
  --*(_DWORD *)(v6 + 4 * v5 + 1156);
  LOBYTE(v3) = v8;
  ObfDereferenceObject(a2);
  KeReleaseSpinLock(v7, v3);
}

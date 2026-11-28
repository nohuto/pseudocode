/*
 * XREFs of USBPORT_RefRootHubPdo @ 0x180008910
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
 *     USBPORT_UsbFdoUserIoctl @ 0x180041174 (USBPORT_UsbFdoUserIoctl.c)
 *     USBPORT_UserGetBusStatistics0 @ 0x180041624 (USBPORT_UserGetBusStatistics0.c)
 *     USBPORT_UserPowerInformation @ 0x180041B64 (USBPORT_UserPowerInformation.c)
 * Callees:
 *     USBPORT_iRefRootHubPdo @ 0x1800089A0 (USBPORT_iRefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_RefRootHubPdo(__int64 a1, unsigned int a2)
{
  ULONG_PTR v2; // rbx
  KIRQL v5; // di
  __int64 v6; // rax
  KSPIN_LOCK *v7; // rcx
  __int64 v8; // rbx

  v2 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v2);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 1048));
  v6 = USBPORT_iRefRootHubPdo(a1, a2);
  v7 = (KSPIN_LOCK *)(v2 + 1048);
  v8 = v6;
  KeReleaseSpinLock(v7, v5);
  return v8;
}

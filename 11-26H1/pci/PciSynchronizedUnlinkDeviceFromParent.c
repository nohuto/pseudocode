/*
 * XREFs of PciSynchronizedUnlinkDeviceFromParent @ 0x14006F984
 * Callers:
 *     PciDestroyDevice @ 0x1400163D8 (PciDestroyDevice.c)
 * Callees:
 *     PciGetDriverProxyWrappedEndpoint @ 0x14001DB08 (PciGetDriverProxyWrappedEndpoint.c)
 *     PciSynchronizedUnlinkDeviceFromParentRoutine @ 0x14001E1D0 (PciSynchronizedUnlinkDeviceFromParentRoutine.c)
 *     PciFindInterruptObjectForRootPort @ 0x1400A6220 (PciFindInterruptObjectForRootPort.c)
 */

BOOLEAN __fastcall PciSynchronizedUnlinkDeviceFromParent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  PKINTERRUPT v5; // rax
  PVOID v6; // r9
  PKSYNCHRONIZE_ROUTINE SynchronizeRoutine; // [rsp+38h] [rbp+10h] BYREF

  SynchronizeRoutine = 0LL;
  if ( !PciFindInterruptObjectForRootPort(a1, a2, a3, a1) )
    return PciSynchronizedUnlinkDeviceFromParentRoutine(v3);
  PciGetDriverProxyWrappedEndpoint(&SynchronizeRoutine, (__int64)PciSynchronizedUnlinkDeviceFromParentRoutine);
  return KeSynchronizeExecution(v5, SynchronizeRoutine, v6);
}

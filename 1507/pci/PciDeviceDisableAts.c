/*
 * XREFs of PciDeviceDisableAts @ 0x1C0015630
 * Callers:
 *     PciIommuBusInterface_DisableSvmCapabilities @ 0x1C004B3E0 (PciIommuBusInterface_DisableSvmCapabilities.c)
 *     PciIommuBusInterface_EnableSvmCapabilities @ 0x1C004B460 (PciIommuBusInterface_EnableSvmCapabilities.c)
 * Callees:
 *     PciDeviceSetAtsControl @ 0x1C0015A1C (PciDeviceSetAtsControl.c)
 */

__int64 __fastcall PciDeviceDisableAts(ULONG_PTR BugCheckParameter1, __int64 a2)
{
  __int64 result; // rax

  result = PciDeviceSetAtsControl(BugCheckParameter1, a2, 0LL);
  if ( (int)result < 0 )
    KeBugCheckEx(0x4Cu, BugCheckParameter1, (int)result, 0LL, 0LL);
  return result;
}

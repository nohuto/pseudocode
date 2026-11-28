/*
 * XREFs of PciReadConfigRaw @ 0x1C000FB30
 * Callers:
 *     PciFindCapOffsetRaw @ 0x1C000F718 (PciFindCapOffsetRaw.c)
 *     PciFindExtCapOffsetRaw @ 0x1C000F818 (PciFindExtCapOffsetRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C000F8AC (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceMultifunction @ 0x1C000F950 (PciIsDeviceMultifunction.c)
 *     PciIsDevicePresentRaw @ 0x1C000F980 (PciIsDevicePresentRaw.c)
 *     PciProbeConfigRegistersRaw @ 0x1C000F9F8 (PciProbeConfigRegistersRaw.c)
 *     PciReadBusNumsRaw @ 0x1C000FAB4 (PciReadBusNumsRaw.c)
 *     PciReadHeaderTypeRaw @ 0x1C000FB98 (PciReadHeaderTypeRaw.c)
 *     PciReadNextARIFunctionRaw @ 0x1C000FBC4 (PciReadNextARIFunctionRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C000FC20 (PciSriovBusNumbersRaw.c)
 *     PciTryEnableBridgeARIRaw @ 0x1C000FD54 (PciTryEnableBridgeARIRaw.c)
 *     PciLateRestoreSaveConfig @ 0x1C00170EC (PciLateRestoreSaveConfig.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciReadConfigRaw(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int BugCheckParameter3,
        int a6)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD))(a1 + 32))(*(_QWORD *)(a1 + 8));
  if ( (_DWORD)result != a6 )
    KeBugCheckEx(0xC0u, a2, a3, BugCheckParameter3, 1uLL);
  return result;
}

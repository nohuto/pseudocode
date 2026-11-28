/*
 * XREFs of PciBridgeGetRequirementsForDevice @ 0x1400A1060
 * Callers:
 *     PciBridgeComputeRequirements @ 0x1400A08D0 (PciBridgeComputeRequirements.c)
 * Callees:
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 *     PciArbitrateRequirementInsideBridgeWindow @ 0x140095340 (PciArbitrateRequirementInsideBridgeWindow.c)
 *     PciGetDeviceProperty @ 0x1400A1884 (PciGetDeviceProperty.c)
 */

__int64 __fastcall PciBridgeGetRequirementsForDevice(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  *(_BYTE *)(a3 + 64) = 0;
  *(_BYTE *)a3 = 0;
  *(_BYTE *)(a3 + 32) = 0;
  *(_QWORD *)(a3 + 72) = 0LL;
  *(_QWORD *)(a3 + 80) = 1LL;
  *(_QWORD *)(a3 + 16) = 1LL;
  *(_QWORD *)(a3 + 48) = 1LL;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_QWORD *)(a3 + 40) = 0LL;
  *(_QWORD *)(a3 + 88) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 56) = 0LL;
  *(_BYTE *)(a4 + 64) = 0;
  *(_BYTE *)a4 = 0;
  *(_BYTE *)(a4 + 32) = 0;
  *(_QWORD *)(a4 + 72) = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  *(_QWORD *)(a4 + 40) = 0LL;
  *(_QWORD *)(a4 + 80) = 1LL;
  *(_QWORD *)(a4 + 16) = 1LL;
  *(_QWORD *)(a4 + 48) = 1LL;
  *(_QWORD *)(a4 + 88) = 0LL;
  *(_QWORD *)(a4 + 24) = 0LL;
  *(_QWORD *)(a4 + 56) = 0LL;
  return PciGetDeviceProperty(*(PDEVICE_OBJECT *)(a2 + 128), DevicePropertyResourceRequirements);
}

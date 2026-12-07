/*
 * XREFs of PnpAllocateDeviceInstancePath
 * Callers:
 *     IopInitializeDeviceInstanceKey
 *     IopInitializePlugPlayServices
 *     IoReportDetectedDevice
 *     PiInitializeDevice
 * Callees:
 *     ExAllocatePool2
 */

__int64 __fastcall PnpAllocateDeviceInstancePath(__int64 a1, unsigned int a2)
{
  PVOID Pool2; // rax

  *(_WORD *)(a1 + 42) = a2;
  *(_WORD *)(a1 + 40) = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a2, 'IpnP');
  *(_QWORD *)(a1 + 48) = Pool2;
  return Pool2 == 0LL ? 0xC000009A : 0;
}

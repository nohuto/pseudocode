/*
 * XREFs of SyspartDirectGetFirmwareSystemPartition
 * Callers:
 *     <none>
 * Callees:
 *     SiGetSystemDeviceName
 */

__int64 __fastcall SyspartDirectGetFirmwareSystemPartition(volatile void *a1, unsigned int a2, unsigned int *a3)
{
  return SiGetSystemDeviceName((__int64)SiGetFirmwareSystemPartition, a1, a2, a3);
}

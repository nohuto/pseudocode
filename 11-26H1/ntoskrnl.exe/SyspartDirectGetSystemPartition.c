/*
 * XREFs of SyspartDirectGetSystemPartition
 * Callers:
 *     <none>
 * Callees:
 *     SiGetSystemDeviceName
 */

__int64 __fastcall SyspartDirectGetSystemPartition(volatile void *a1, unsigned int a2, unsigned int *a3)
{
  return SiGetSystemDeviceName((__int64)SiGetSystemPartition, a1, a2, a3);
}

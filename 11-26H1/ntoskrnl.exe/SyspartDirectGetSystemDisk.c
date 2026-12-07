/*
 * XREFs of SyspartDirectGetSystemDisk
 * Callers:
 *     <none>
 * Callees:
 *     SiGetSystemDeviceName
 */

__int64 __fastcall SyspartDirectGetSystemDisk(volatile void *a1, unsigned int a2, unsigned int *a3)
{
  return SiGetSystemDeviceName((__int64)SiGetSystemDisk, a1, a2, a3);
}

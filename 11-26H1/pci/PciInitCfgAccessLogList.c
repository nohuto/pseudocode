/*
 * XREFs of PciInitCfgAccessLogList @ 0x14006FE3C
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 *PciInitCfgAccessLogList()
{
  __int64 *result; // rax

  KeInitializeSpinLock(&PciCfgAccessLogListLock);
  result = &PciCfgAccessLogListHead;
  qword_14005BCD8 = (__int64)&PciCfgAccessLogListHead;
  PciCfgAccessLogListHead = (__int64)&PciCfgAccessLogListHead;
  return result;
}

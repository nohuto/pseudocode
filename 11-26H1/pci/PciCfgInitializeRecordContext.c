/*
 * XREFs of PciCfgInitializeRecordContext @ 0x14006FA78
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     memset @ 0x14003E580 (memset.c)
 */

void PciCfgInitializeRecordContext()
{
  memset(&PciCfgRecordContext, 0, 0x40uLL);
  KeInitializeEvent(&Event, SynchronizationEvent, 1u);
}

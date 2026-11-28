/*
 * XREFs of PcipUninitializeIntelAzureLicenseStructures @ 0x140070180
 * Callers:
 *     PciDriverUnload @ 0x140083530 (PciDriverUnload.c)
 *     PcipInitializeIntelAzureLicenseStructures @ 0x1400AD7E8 (PcipInitializeIntelAzureLicenseStructures.c)
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     <none>
 */

void PcipUninitializeIntelAzureLicenseStructures()
{
  if ( PciIntelAcceleratorCounts )
  {
    ExFreePoolWithTag(PciIntelAcceleratorCounts, 0x42696350u);
    PciIntelAcceleratorCounts = 0LL;
  }
  if ( PciCpuBrandString )
  {
    ExFreePoolWithTag(PciCpuBrandString, 0x42696350u);
    PciCpuBrandString = 0LL;
  }
  if ( PciDmarTable )
  {
    ExFreePoolWithTag(PciDmarTable, 0x42696350u);
    PciDmarTable = 0LL;
  }
}

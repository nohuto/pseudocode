/*
 * XREFs of PcipInitializeIntelAzureLicenseStructures @ 0x1400AD7E8
 * Callers:
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     PcipUninitializeIntelAzureLicenseStructures @ 0x140070180 (PcipUninitializeIntelAzureLicenseStructures.c)
 *     PcipCheckBrandStringForIntelLicense @ 0x1400AD518 (PcipCheckBrandStringForIntelLicense.c)
 *     PcipGetSocketCount @ 0x1400AD5FC (PcipGetSocketCount.c)
 *     PciGetAcpiTable @ 0x1400AFF18 (PciGetAcpiTable.c)
 */

void PcipInitializeIntelAzureLicenseStructures()
{
  struct _KPRCB *CurrentPrcb; // rax
  unsigned __int8 CpuModel; // cl
  __int64 v2; // rcx

  CurrentPrcb = KeGetCurrentPrcb();
  PciSkipIntelLicenseCheck = 0;
  PciSkuInLicenseTableIndex = -1;
  if ( CurrentPrcb->CpuType == 6 && ((CpuModel = CurrentPrcb->CpuModel, CpuModel == 0x8F) || CpuModel == 0xCF) )
  {
    if ( (int)PcipCheckBrandStringForIntelLicense() < 0
      || (int)PcipGetSocketCount(v2) < 0
      || (KeInitializeSpinLock(&PciIntelAcceleratorCountLock),
          (PciIntelAcceleratorCounts = (PVOID)ExAllocatePool2(64LL, (unsigned int)(8 * PciMaxSocketCount), 1114202960LL)) == 0LL)
      || (PciDmarTable = (PVOID)PciGetAcpiTable(1380011332LL)) == 0LL )
    {
      PciDisableAllLicensedIntelDevices = 1;
      PcipUninitializeIntelAzureLicenseStructures();
    }
  }
  else
  {
    PciSkipIntelLicenseCheck = 1;
  }
}

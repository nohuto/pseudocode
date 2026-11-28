/*
 * XREFs of PcipCheckBrandStringForIntelLicense @ 0x1400AD518
 * Callers:
 *     PcipInitializeIntelAzureLicenseStructures @ 0x1400AD7E8 (PcipInitializeIntelAzureLicenseStructures.c)
 * Callees:
 *     <none>
 */

__int64 PcipCheckBrandStringForIntelLicense()
{
  void *Pool2; // rax
  NTSTATUS v1; // ebx
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF

  ReturnLength = 0;
  PciCpuBrandString = 0LL;
  if ( ZwQuerySystemInformation(SystemProcessorBrandString, 0LL, 0, &ReturnLength) == -1073741820 && ReturnLength )
  {
    Pool2 = (void *)ExAllocatePool2(64LL, ReturnLength, 1114202960LL);
    PciCpuBrandString = Pool2;
    if ( Pool2 )
    {
      v1 = ZwQuerySystemInformation(SystemProcessorBrandString, Pool2, ReturnLength, &ReturnLength);
      if ( v1 >= 0
        && (ReturnLength < 0x19 || RtlCompareMemory("Intel(R) Xeon(R) Platinum", PciCpuBrandString, 0x19uLL) != 25) )
      {
        PciSkipIntelLicenseCheck = 1;
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v1;
}

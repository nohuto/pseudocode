/*
 * XREFs of PciGetAcpiTable @ 0x1400AFF18
 * Callers:
 *     PcipInitializeIntelAzureLicenseStructures @ 0x1400AD7E8 (PcipInitializeIntelAzureLicenseStructures.c)
 *     PciCedtInit @ 0x1400AD8A8 (PciCedtInit.c)
 *     DriverEntry @ 0x1400AE2FC (DriverEntry.c)
 * Callees:
 *     memmove @ 0x14003E280 (memmove.c)
 */

void *__fastcall PciGetAcpiTable(int a1)
{
  void *v2; // rdi
  _DWORD *Pool2; // rax
  _DWORD *v4; // rbx
  ULONG v5; // eax
  void *v6; // rax
  ULONG SystemInformationLength; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  SystemInformationLength = 16;
  Pool2 = (_DWORD *)ExAllocatePool2(256LL, 16LL, 1114202960LL);
  v4 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 1094930505;
    Pool2[1] = 1;
    Pool2[2] = a1;
    Pool2[3] = 0;
    if ( ZwQuerySystemInformation(
           SystemFirmwareTableInformation,
           Pool2,
           SystemInformationLength,
           &SystemInformationLength) != -1073741789 )
    {
LABEL_7:
      ExFreePoolWithTag(v4, 0x42696350u);
      return v2;
    }
    ExFreePoolWithTag(v4, 0x42696350u);
    v4 = (_DWORD *)ExAllocatePool2(256LL, SystemInformationLength, 1114202960LL);
    if ( v4 )
    {
      v5 = SystemInformationLength - 16;
      *v4 = 1094930505;
      v4[3] = v5;
      v4[1] = 1;
      v4[2] = a1;
      if ( ZwQuerySystemInformation(
             SystemFirmwareTableInformation,
             v4,
             SystemInformationLength,
             &SystemInformationLength) >= 0 )
      {
        v6 = (void *)ExAllocatePool2(64LL, (unsigned int)v4[3], 1114202960LL);
        v2 = v6;
        if ( v6 )
          memmove(v6, v4 + 4, (unsigned int)v4[3]);
      }
      goto LABEL_7;
    }
  }
  return v2;
}

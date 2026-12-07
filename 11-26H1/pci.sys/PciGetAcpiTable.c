/*
 * XREFs of PciGetAcpiTable
 * Callers:
 *     DriverEntry
 *     PciCedtInit
 *     PcipInitializeIntelAzureLicenseStructures
 * Callees:
 *     memmove
 */

PVOID __fastcall PciGetAcpiTable(int a1)
{
  PVOID v2; // rdi
  _DWORD *Pool2; // rax
  _DWORD *v4; // rbx
  ULONG v5; // eax
  PVOID v6; // rax
  ULONG SystemInformationLength; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  SystemInformationLength = 16;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'BicP');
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
           &SystemInformationLength) != STATUS_BUFFER_TOO_SMALL )
    {
LABEL_7:
      ExFreePoolWithTag(v4, 'BicP');
      return v2;
    }
    ExFreePoolWithTag(v4, 'BicP');
    v4 = ExAllocatePool2(POOL_FLAG_PAGED, SystemInformationLength, 'BicP');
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
        v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)v4[3], 'BicP');
        v2 = v6;
        if ( v6 )
        {
          memmove(v6, v4 + 4, (unsigned int)v4[3]);
        }
      }
      goto LABEL_7;
    }
  }
  return v2;
}

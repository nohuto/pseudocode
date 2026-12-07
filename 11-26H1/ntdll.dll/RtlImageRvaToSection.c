/*
 * XREFs of RtlImageRvaToSection
 * Callers:
 *     LdrVerifyImageMatchesChecksumEx
 *     RtlImageRvaToVa
 * Callees:
 *     <none>
 */

PIMAGE_SECTION_HEADER RtlImageRvaToSection(PIMAGE_NT_HEADERS NtHeaders, PVOID BaseOfImage, ULONG Rva)
{
  _IMAGE_SECTION_HEADER *v3; // r10
  unsigned int i; // eax
  ULONG VirtualAddress; // edx

  v3 = (_IMAGE_SECTION_HEADER *)((char *)&NtHeaders->OptionalHeader + NtHeaders->FileHeader.SizeOfOptionalHeader);
  for ( i = 0; ; ++i )
  {
    if ( i >= NtHeaders->FileHeader.NumberOfSections )
    {
      return 0LL;
    }
    VirtualAddress = v3->VirtualAddress;
    if ( Rva >= VirtualAddress && Rva < v3->SizeOfRawData + VirtualAddress )
    {
      break;
    }
    ++v3;
  }
  return v3;
}

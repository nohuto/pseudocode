/*
 * XREFs of RtlSectionTableFromVirtualAddress
 * Callers:
 *     CcInitializeBcbProfiler
 *     EtwpIsValidImageAddress
 *     KeQueryKvaShadowRegion
 *     KiLockExtendedServiceTable
 *     KiShadowKernelSectionByAddress
 *     KiTpIsSupportedKernelTracepointLocation
 *     KiUnshadowKernelSectionByAddress
 *     KiVerifyXcpt15
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     RtlAddressInSectionTable
 *     sub_140C95040
 * Callees:
 *     <none>
 */

PIMAGE_SECTION_HEADER RtlSectionTableFromVirtualAddress(
        PIMAGE_NT_HEADERS NtHeaders,
        PVOID BaseOfImage,
        ULONG VirtualAddress)
{
  __int64 NumberOfSections; // r9
  char *v5; // r8
  _IMAGE_SECTION_HEADER *v6; // rdx
  unsigned int i; // r8d
  ULONG v8; // ecx
  unsigned __int64 v10; // rax

  NumberOfSections = NtHeaders->FileHeader.NumberOfSections;
  v5 = (char *)NtHeaders + NtHeaders->FileHeader.SizeOfOptionalHeader;
  v6 = (_IMAGE_SECTION_HEADER *)(v5 + 24);
  if ( (unsigned __int64)NtHeaders < 0x7FFFFFFF0000LL )
  {
    v10 = (unsigned __int64)&v5[32 * NumberOfSections + 24 + 8 * NumberOfSections];
    if ( v10 <= (unsigned __int64)v6 )
    {
      if ( (_WORD)NumberOfSections || v10 >= 0x7FFFFFFF0000LL )
      {
        return 0LL;
      }
    }
    else if ( v10 > 0x7FFFFFFF0000LL )
    {
      return 0LL;
    }
  }
  for ( i = 0; i < (unsigned int)NumberOfSections; ++i )
  {
    v8 = v6->VirtualAddress;
    if ( VirtualAddress >= v8 && VirtualAddress < v6->SizeOfRawData + v8 )
    {
      return v6;
    }
    ++v6;
  }
  return 0LL;
}

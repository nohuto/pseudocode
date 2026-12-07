/*
 * XREFs of EtwpIsValidImageAddress
 * Callers:
 *     EtwpFindDebugId
 * Callees:
 *     MmIsKernelAddress
 *     RtlSectionTableFromVirtualAddress
 */

bool __fastcall EtwpIsValidImageAddress(
        PIMAGE_NT_HEADERS NtHeaders,
        PVOID BaseOfImage,
        __int64 a3,
        unsigned __int64 a4,
        __int64 a5)
{
  bool result; // al
  unsigned __int64 v9; // rbx
  PIMAGE_SECTION_HEADER v10; // rax

  result = 0;
  if ( a4 >= (unsigned __int64)BaseOfImage && a4 + a5 >= a4 && a4 + a5 <= (unsigned __int64)BaseOfImage + a3 )
  {
    if ( !MmIsKernelAddress(BaseOfImage) )
    {
      return 1;
    }
    v9 = a4 - (_QWORD)BaseOfImage;
    v10 = RtlSectionTableFromVirtualAddress(NtHeaders, BaseOfImage, v9);
    if ( v10 )
    {
      if ( v9 + a5 <= v10->VirtualAddress + v10->SizeOfRawData && (v10->Characteristics & 0x2000000) == 0 )
      {
        return 1;
      }
    }
  }
  return result;
}

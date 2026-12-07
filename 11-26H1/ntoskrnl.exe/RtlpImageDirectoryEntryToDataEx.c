/*
 * XREFs of RtlpImageDirectoryEntryToDataEx
 * Callers:
 *     RtlCaptureRetpolineImportRvas
 *     RtlpCaptureRetpolineBinaryInfoForImage
 * Callees:
 *     RtlAddressInSectionTable
 *     RtlpImageDirectoryEntryToData32
 */

__int64 __fastcall RtlpImageDirectoryEntryToDataEx(
        PVOID BaseOfImage,
        char a2,
        unsigned __int16 a3,
        unsigned int *a4,
        _QWORD *a5)
{
  char v6; // r11
  char v7; // r10
  _IMAGE_NT_HEADERS64 *NtHeaders; // r9
  unsigned int v9; // edx
  unsigned __int16 Magic; // ax
  __int64 VirtualAddress; // rdx
  char *v12; // rax
  PVOID v14; // rax
  unsigned int v15; // ecx

  v6 = a2;
  *a5 = 0LL;
  if ( ((unsigned __int8)BaseOfImage & 3) != 0 )
  {
    v7 = 0;
    if ( ((unsigned __int8)BaseOfImage & 1) == 0 )
    {
      v7 = a2;
    }
    BaseOfImage = (PVOID)((unsigned __int64)BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL);
    v6 = v7;
  }
  if ( (char *)BaseOfImage - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    return (unsigned int)-1073741811;
  }
  if ( *(_WORD *)BaseOfImage != 23117 )
  {
    return 3221225595LL;
  }
  NtHeaders = (_IMAGE_NT_HEADERS64 *)((char *)BaseOfImage + *((unsigned int *)BaseOfImage + 15));
  if ( NtHeaders < BaseOfImage
    || (unsigned __int64)BaseOfImage < 0x7FFFFFFF0000LL
    && ((unsigned __int64)&NtHeaders[1] > 0x7FFFFFFF0000LL || &NtHeaders[1] <= NtHeaders) )
  {
    return 3221225595LL;
  }
  if ( NtHeaders->Signature != 17744 )
  {
    return 3221225595LL;
  }
  v9 = 0;
  if ( !NtHeaders )
  {
    return v9;
  }
  Magic = NtHeaders->OptionalHeader.Magic;
  if ( Magic == 267 )
  {
    return RtlpImageDirectoryEntryToData32((char *)BaseOfImage, v6, a3, a4, NtHeaders, a5);
  }
  if ( Magic != 523 || a3 >= NtHeaders->OptionalHeader.NumberOfRvaAndSizes )
  {
    return (unsigned int)-1073741811;
  }
  VirtualAddress = NtHeaders->OptionalHeader.DataDirectory[a3].VirtualAddress;
  if ( (_DWORD)VirtualAddress )
  {
    if ( (unsigned __int64)BaseOfImage >= 0x7FFFFFFF0000LL
      || (unsigned __int64)BaseOfImage + VirtualAddress <= 0x7FFFFFFF0000LL
      && (char *)BaseOfImage + VirtualAddress > BaseOfImage )
    {
      *a4 = NtHeaders->OptionalHeader.DataDirectory[a3].Size;
      if ( v6 || (unsigned int)VirtualAddress < NtHeaders->OptionalHeader.SizeOfHeaders )
      {
        v12 = (char *)BaseOfImage + VirtualAddress;
        v9 = 0;
        *a5 = v12;
      }
      else
      {
        v14 = RtlAddressInSectionTable(NtHeaders, BaseOfImage, VirtualAddress);
        v15 = 0;
        *a5 = v14;
        if ( !v14 )
        {
          return (unsigned int)-1073741811;
        }
        return v15;
      }
      return v9;
    }
    return (unsigned int)-1073741811;
  }
  return 3221225474LL;
}

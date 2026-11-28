/*
 * XREFs of GetCompressedFileSizeA @ 0x1800C10F0
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180022944 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetCompressedFileSizeW @ 0x18006B100 (GetCompressedFileSizeW.c)
 */

DWORD __stdcall GetCompressedFileSizeA(LPCSTR lpFileName, LPDWORD lpFileSizeHigh)
{
  DWORD CompressedFileSizeW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpFileName) )
    return -1;
  CompressedFileSizeW = GetCompressedFileSizeW(UnicodeString.Buffer, lpFileSizeHigh);
  RtlFreeUnicodeString(&UnicodeString);
  return CompressedFileSizeW;
}

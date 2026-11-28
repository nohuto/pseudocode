/*
 * XREFs of GetFileAttributesA @ 0x180022900
 * Callers:
 *     PathFileExistsA @ 0x1800AC430 (PathFileExistsA.c)
 * Callees:
 *     GetFileAttributesW @ 0x180020550 (GetFileAttributesW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180022944 (Basep8BitStringToDynamicUnicodeString.c)
 */

DWORD __stdcall GetFileAttributesA(LPCSTR lpFileName)
{
  DWORD FileAttributesW; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString) )
    return -1;
  FileAttributesW = GetFileAttributesW(UnicodeString.Buffer);
  RtlFreeUnicodeString(&UnicodeString);
  return FileAttributesW;
}

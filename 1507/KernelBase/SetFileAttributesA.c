/*
 * XREFs of SetFileAttributesA @ 0x1800C1190
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180022944 (Basep8BitStringToDynamicUnicodeString.c)
 *     SetFileAttributesW @ 0x180064EC0 (SetFileAttributesW.c)
 */

BOOL __stdcall SetFileAttributesA(LPCSTR lpFileName, DWORD dwFileAttributes)
{
  BOOL result; // eax
  BOOL v4; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  result = Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpFileName);
  if ( result )
  {
    v4 = SetFileAttributesW(UnicodeString.Buffer, dwFileAttributes);
    RtlFreeUnicodeString(&UnicodeString);
    return v4;
  }
  return result;
}

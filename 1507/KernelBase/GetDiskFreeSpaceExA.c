/*
 * XREFs of GetDiskFreeSpaceExA @ 0x18006F680
 * Callers:
 *     <none>
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x180022944 (Basep8BitStringToDynamicUnicodeString.c)
 *     GetDiskFreeSpaceExW @ 0x18006F6F0 (GetDiskFreeSpaceExW.c)
 */

BOOL __stdcall GetDiskFreeSpaceExA(
        LPCSTR lpDirectoryName,
        PULARGE_INTEGER lpFreeBytesAvailableToCaller,
        PULARGE_INTEGER lpTotalNumberOfBytes,
        PULARGE_INTEGER lpTotalNumberOfFreeBytes)
{
  const CHAR *v5; // rdx
  BOOL DiskFreeSpace; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v5 = "\\";
  if ( lpDirectoryName )
    v5 = lpDirectoryName;
  if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, v5) )
    return 0;
  DiskFreeSpace = GetDiskFreeSpaceExW(
                    UnicodeString.Buffer,
                    lpFreeBytesAvailableToCaller,
                    lpTotalNumberOfBytes,
                    lpTotalNumberOfFreeBytes);
  RtlFreeUnicodeString(&UnicodeString);
  return DiskFreeSpace;
}

/*
 * XREFs of GetDriveTypeA @ 0x18002AFB0
 * Callers:
 *     GetVolumePathNameInternalW @ 0x180028584 (GetVolumePathNameInternalW.c)
 * Callees:
 *     GetDriveTypeW @ 0x180013160 (GetDriveTypeW.c)
 *     Basep8BitStringToDynamicUnicodeString @ 0x180022944 (Basep8BitStringToDynamicUnicodeString.c)
 */

UINT __stdcall GetDriveTypeA(LPCSTR lpRootPathName)
{
  LPCSTR v1; // rbx
  UINT DriveTypeW; // edi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v1 = lpRootPathName;
  if ( lpRootPathName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString(&UnicodeString, lpRootPathName) )
      return 1;
    lpRootPathName = (LPCSTR)UnicodeString.Buffer;
  }
  DriveTypeW = GetDriveTypeW((LPCWSTR)lpRootPathName);
  if ( v1 )
    RtlFreeUnicodeString(&UnicodeString);
  return DriveTypeW;
}

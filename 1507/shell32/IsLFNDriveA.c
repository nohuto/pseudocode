/*
 * XREFs of IsLFNDriveA @ 0x18021DAD0
 * Callers:
 *     <none>
 * Callees:
 *     IsLFNDriveW @ 0x1800B54C0 (IsLFNDriveW.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

BOOL __stdcall IsLFNDriveA(LPCSTR pszPath)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( pszPath )
  {
    SHAnsiToUnicode(pszPath, pwszDst, 260);
    pszPath = (LPCSTR)pwszDst;
  }
  return IsLFNDriveW((LPCWSTR)pszPath);
}

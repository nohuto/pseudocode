/*
 * XREFs of SHRegCreateUSKeyA @ 0x18009A740
 * Callers:
 *     SHRegSetUSValueA @ 0x1800AD8E0 (SHRegSetUSValueA.c)
 * Callees:
 *     MultiByteToWideChar @ 0x1800144D0 (MultiByteToWideChar.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     SHRegCreateUSKeyW @ 0x18006AA10 (SHRegCreateUSKeyW.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegCreateUSKeyA(
        LPCSTR pszPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        DWORD dwFlags)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszPath, -1, WideCharStr, 256) )
    return SHRegCreateUSKeyW(WideCharStr, samDesired, hRelativeUSKey, phNewUSKey, dwFlags);
  else
    return GetLastError();
}

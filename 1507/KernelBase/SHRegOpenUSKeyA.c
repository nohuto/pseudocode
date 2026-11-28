/*
 * XREFs of SHRegOpenUSKeyA @ 0x180072160
 * Callers:
 *     SHRegGetUSValueA @ 0x180072070 (SHRegGetUSValueA.c)
 * Callees:
 *     SHRegOpenUSKeyW @ 0x18000E370 (SHRegOpenUSKeyW.c)
 *     MultiByteToWideChar @ 0x1800144D0 (MultiByteToWideChar.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

LSTATUS __stdcall SHRegOpenUSKeyA(
        LPCSTR pszPath,
        REGSAM samDesired,
        HUSKEY hRelativeUSKey,
        PHUSKEY phNewUSKey,
        BOOL fIgnoreHKCU)
{
  WCHAR WideCharStr[256]; // [rsp+30h] [rbp-228h] BYREF

  if ( MultiByteToWideChar(0, 0, pszPath, -1, WideCharStr, 256) )
    return SHRegOpenUSKeyW(WideCharStr, samDesired, hRelativeUSKey, phNewUSKey, fIgnoreHKCU);
  else
    return GetLastError();
}

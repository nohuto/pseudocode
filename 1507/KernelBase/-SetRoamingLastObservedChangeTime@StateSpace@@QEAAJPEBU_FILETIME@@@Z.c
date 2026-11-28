/*
 * XREFs of ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18003B1FC
 * Callers:
 *     SetRoamingLastObservedChangeTime @ 0x18006D400 (SetRoamingLastObservedChangeTime.c)
 * Callees:
 *     RegSetValueExW @ 0x180034330 (RegSetValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18003A9E4 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x180055F20 (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 */

__int64 __fastcall StateSpace::SetRoamingLastObservedChangeTime(unsigned __int16 **this, FILETIME *lpFileTime1)
{
  unsigned int v4; // ebx
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  if ( StateFileTime::IsValidOverride(lpFileTime1) )
  {
    v4 = StateSpace::CreateSystemAppDataRoamingSubkey(this, &hKey);
    if ( !v4 )
      v4 = RegSetValueExW(hKey, L"LastChange", 0, 3u, (const BYTE *)lpFileTime1, 8u);
    if ( hKey )
      RegCloseKey(hKey);
  }
  else
  {
    return 1901;
  }
  return v4;
}

/*
 * XREFs of ?GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z @ 0x18058A0A0
 * Callers:
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180588C44 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 * Callees:
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18013AA1C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 */

__int64 __fastcall CSlideshowSettings::GetLastTickTime(CSlideshowSettings *this, unsigned __int64 *a2)
{
  LSTATUS v3; // eax
  int DWORD; // ebx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  hKey = 0LL;
  v3 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Personalization\\Desktop Slideshow", 0, 1u, &hKey);
  DWORD = v3;
  if ( v3 > 0 )
    DWORD = (unsigned __int16)v3 | 0x80070000;
  if ( DWORD >= 0 )
  {
    v7 = 0LL;
    DWORD = SHRegGetDWORD(hKey, 0LL, L"LastTickLow", (unsigned int *)&v7);
    if ( DWORD >= 0 )
    {
      DWORD = SHRegGetDWORD(hKey, 0LL, L"LastTickHigh", (unsigned int *)&v7 + 1);
      if ( DWORD >= 0 )
        *a2 = v7;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)DWORD;
}

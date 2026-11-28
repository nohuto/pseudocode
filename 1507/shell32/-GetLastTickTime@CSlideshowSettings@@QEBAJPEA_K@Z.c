/*
 * XREFs of ?GetLastTickTime@CSlideshowSettings@@QEBAJPEA_K@Z @ 0x180588BFC
 * Callers:
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180585BD4 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 * Callees:
 *     SHRegGetDWORDW @ 0x18004E170 (SHRegGetDWORDW.c)
 */

__int64 __fastcall CSlideshowSettings::GetLastTickTime(CSlideshowSettings *this, unsigned __int64 *a2)
{
  LSTATUS v3; // eax
  int DWORDW; // ebx
  HKEY hKey; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  hKey = (HKEY)this;
  v3 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Personalization\\Desktop Slideshow", 0, 1u, &hKey);
  DWORDW = v3;
  if ( v3 > 0 )
    DWORDW = (unsigned __int16)v3 | 0x80070000;
  if ( DWORDW >= 0 )
  {
    DWORDW = SHRegGetDWORDW(hKey, 0LL, L"LastTickLow", &v7);
    if ( DWORDW >= 0 )
    {
      DWORDW = SHRegGetDWORDW(hKey, 0LL, L"LastTickHigh", (char *)&v7 + 4);
      if ( DWORDW >= 0 )
        *a2 = v7;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)DWORDW;
}

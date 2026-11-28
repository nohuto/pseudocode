/*
 * XREFs of ?GetSystemNormalization@@YAKXZ @ 0x180171C38
 * Callers:
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x180171AB4 (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetSystemPreferredLocale@@YAKXZ @ 0x180372AA0 (-GetSystemPreferredLocale@@YAKXZ.c)
 */

__int64 GetSystemNormalization(void)
{
  __int16 SystemPreferredLocale; // ax
  __int64 i; // rdx
  int v3; // eax
  int pvData; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-14h] BYREF

  if ( !g_dwNormalization || GetTickCount() - g_dwTicksNormalization > 0x4E20 )
  {
    pvData = 0;
    pcbData = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows Search",
           L"SystemIndexNormalization",
           0x18u,
           0LL,
           &pvData,
           &pcbData) )
    {
      pvData = 1;
      SystemPreferredLocale = GetSystemPreferredLocale();
      for ( i = 0LL; (unsigned int)i < 0x44; i = (unsigned int)(i + 1) )
      {
        if ( SystemPreferredLocale == g_rgLanguageDiacriticSensitive[i] )
        {
          v3 = pvData | 2;
          pvData |= 2u;
          goto LABEL_11;
        }
      }
    }
    v3 = pvData;
LABEL_11:
    g_dwNormalization = v3;
    g_dwTicksNormalization = GetTickCount();
  }
  return g_dwNormalization;
}

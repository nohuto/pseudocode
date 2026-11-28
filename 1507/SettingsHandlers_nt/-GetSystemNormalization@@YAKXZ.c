/*
 * XREFs of ?GetSystemNormalization@@YAKXZ @ 0x18023C838
 * Callers:
 *     ?GetSystemDiacriticSensitivity@@YAHXZ @ 0x18023C81C (-GetSystemDiacriticSensitivity@@YAHXZ.c)
 * Callees:
 *     ?GetSystemPreferredLocale@@YAKXZ @ 0x18023C914 (-GetSystemPreferredLocale@@YAKXZ.c)
 */

__int64 GetSystemNormalization(void)
{
  unsigned int v0; // ebx
  __int16 SystemPreferredLocale; // ax
  int v2; // edx
  __int64 v3; // r8
  int v4; // eax
  int pvData; // [rsp+50h] [rbp+8h] BYREF
  DWORD pcbData; // [rsp+58h] [rbp+10h] BYREF

  if ( !g_dwNormalization || (v0 = g_dwTicksNormalization, GetTickCount() - v0 > 0x4E20) )
  {
    pvData = 0;
    pcbData = 4;
    if ( !RegGetValueW(
            HKEY_LOCAL_MACHINE,
            L"SOFTWARE\\Microsoft\\Windows Search",
            L"SystemIndexNormalization",
            0x18u,
            0LL,
            &pvData,
            &pcbData) )
      goto LABEL_11;
    pvData = 1;
    SystemPreferredLocale = GetSystemPreferredLocale();
    v2 = 0;
    v3 = 0LL;
    do
    {
      if ( (unsigned int)v3 >= 0x44 )
        break;
      if ( SystemPreferredLocale == word_180311520[v3] )
        v2 = 1;
      v3 = (unsigned int)(v3 + 1);
    }
    while ( !v2 );
    if ( v2 )
    {
      v4 = pvData | 2;
      pvData |= 2u;
    }
    else
    {
LABEL_11:
      v4 = pvData;
    }
    g_dwNormalization = v4;
    g_dwTicksNormalization = GetTickCount();
  }
  return g_dwNormalization;
}

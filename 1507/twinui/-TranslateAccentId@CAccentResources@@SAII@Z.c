/*
 * XREFs of ?TranslateAccentId@CAccentResources@@SAII@Z @ 0x180291DB4
 * Callers:
 *     ?GetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJPEAI@Z @ 0x18028DE30 (-GetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJPEAI@Z.c)
 *     ?SetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJIH@Z @ 0x1802914B0 (-SetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJIH@Z.c)
 * Callees:
 *     ?IsMotionAccentId@CAccentResources@@SA_NI@Z @ 0x18028F2AC (-IsMotionAccentId@CAccentResources@@SA_NI@Z.c)
 */

__int64 __fastcall CAccentResources::TranslateAccentId(unsigned int a1)
{
  unsigned int v1; // r9d
  int v2; // edx
  unsigned int *i; // r8

  v1 = 221;
  if ( a1 - 100 > 0x13 )
  {
    if ( a1 == -1 || CAccentResources::IsMotionAccentId(a1) )
      return a1;
  }
  else
  {
    v2 = 0;
    for ( i = dword_18068CBC0; *i != a1; i += 2 )
    {
      if ( (unsigned __int64)++v2 >= 0x14 )
        return v1;
    }
    return dword_18068CBC0[2 * v2 + 1];
  }
  return v1;
}

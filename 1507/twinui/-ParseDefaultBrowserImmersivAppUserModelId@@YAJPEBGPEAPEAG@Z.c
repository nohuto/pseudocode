/*
 * XREFs of ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x18053B6EC
 * Callers:
 *     ?Execute@CDualModeAppOpen@@UEAAJXZ @ 0x180287310 (-Execute@CDualModeAppOpen@@UEAAJXZ.c)
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x18045C910 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x18045CC40 (-IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z @ 0x180051148 (-ParseAppUserModelId@@YAJPEBGPEAPEAG1@Z.c)
 *     ?IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z @ 0x18053B6C4 (-IsDefaultBrowserImmersiveAppUserModelId@@YA_NPEBG@Z.c)
 */

__int64 __fastcall ParseDefaultBrowserImmersivAppUserModelId(unsigned __int16 *a1, unsigned __int16 **a2)
{
  unsigned int v4; // ebx

  *a2 = 0LL;
  v4 = -2147024809;
  if ( IsDefaultBrowserImmersiveAppUserModelId(a1) )
    return (unsigned int)ParseAppUserModelId(a1, 0LL, a2);
  return v4;
}

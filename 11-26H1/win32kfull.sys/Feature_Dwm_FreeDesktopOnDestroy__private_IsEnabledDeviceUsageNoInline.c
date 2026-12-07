/*
 * XREFs of Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     xxxCreateDesktopEx
 * Callees:
 *     Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledFallback
 */

__int64 Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_Dwm_FreeDesktopOnDestroy__private_featureState & 0x10) != 0 )
  {
    return Feature_Dwm_FreeDesktopOnDestroy__private_featureState & 1;
  }
  else
  {
    return Feature_Dwm_FreeDesktopOnDestroy__private_IsEnabledFallback(
             (unsigned int)Feature_Dwm_FreeDesktopOnDestroy__private_featureState,
             3);
  }
}

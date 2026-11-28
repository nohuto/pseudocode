/*
 * XREFs of ?ValidatePreferences@ViewSizePreferenceHelpers@@YAJW4APPLICATION_VIEW_SIZE_PREFERENCE@@0@Z @ 0x180050D34
 * Callers:
 *     ?OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x18000EF70 (-OnActivationWithWindowSourcePreference@CActivationLayoutPreferences@@UEAAJPEAUHWND__@@W4APPLICA.c)
 *     ?OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@@Z @ 0x1800509A0 (-OnDesktopActivationWithPreference@CActivationLayoutPreferences@@UEAAJPEAUHMONITOR__@@PEBGW4APPL.c)
 *     ?OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1801DF370 (-OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewSizePreferenceHelpers::ValidatePreferences(unsigned int a1, unsigned int a2)
{
  if ( a1 > 5 || a2 > 4 )
    return 2147942487LL;
  else
    return 0LL;
}

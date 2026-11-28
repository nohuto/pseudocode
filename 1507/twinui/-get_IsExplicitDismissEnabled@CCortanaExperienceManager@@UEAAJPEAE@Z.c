/*
 * XREFs of ?get_IsExplicitDismissEnabled@CCortanaExperienceManager@@UEAAJPEAE@Z @ 0x180049E30
 * Callers:
 *     ?IsCortanaExplicitDismissEnabled@XamlLauncherState@@UEAA_NXZ @ 0x18001B770 (-IsCortanaExplicitDismissEnabled@XamlLauncherState@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCortanaExperienceManager::get_IsExplicitDismissEnabled(
        CCortanaExperienceManager *this,
        unsigned __int8 *a2)
{
  *a2 = *((_BYTE *)this + 378);
  return 0LL;
}

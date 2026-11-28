/*
 * XREFs of ?Uncloak@CCortanaExperienceManager@@UEAAJXZ @ 0x18001AB60
 * Callers:
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z @ 0x18001BA00 (-OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@.c)
 *     ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x18001BE60 (-OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Wind.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCortanaExperienceManager::Uncloak(CCortanaExperienceManager *this)
{
  return CSingleViewShellExperience::Uncloak((CCortanaExperienceManager *)((char *)this + 384));
}

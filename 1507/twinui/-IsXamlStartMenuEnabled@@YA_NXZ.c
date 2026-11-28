/*
 * XREFs of ?IsXamlStartMenuEnabled@@YA_NXZ @ 0x1800631E4
 * Callers:
 *     ?_PreinitializeSearchPaneOnBackgroundThread@CSearchServicesProvider@@AEAAXK@Z @ 0x180012958 (-_PreinitializeSearchPaneOnBackgroundThread@CSearchServicesProvider@@AEAAXK@Z.c)
 *     ?LauncherVisibilityChange@CSearchServicesProvider@@UEAAJH@Z @ 0x1800129A0 (-LauncherVisibilityChange@CSearchServicesProvider@@UEAAJH@Z.c)
 *     ?CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x18002BBD0 (-CreateMergedPropertyStore@CAppsFolder@@QEAAJPEFBU_ITEMID_CHILD@@W4APPS_PROPSTORE_TYPE@@AEBU_GUI.c)
 *     ?CreateInstance@CImmersiveLauncherFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F0C00 (-CreateInstance@CImmersiveLauncherFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z @ 0x1800F9AD0 (-GetStartMenuAppItemsEnumerator@CAppsFolder@@QEAAJPEAPEAUIEnumObjects@@@Z.c)
 *     ?_ShowSearchPane@CImmersiveHotkeyNotification@@AEAAJPEBG@Z @ 0x180270000 (-_ShowSearchPane@CImmersiveHotkeyNotification@@AEAAJPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 IsXamlStartMenuEnabled(void)
{
  int v0; // ecx
  _BOOL8 result; // rax

  v0 = dword_18072F880;
  if ( dword_18072F880 )
    return v0 == 1;
  if ( IsOS(0x1Du) )
  {
    v0 = 2;
    dword_18072F880 = 2;
    return v0 == 1;
  }
  result = 1LL;
  dword_18072F880 = 1;
  return result;
}

/*
 * XREFs of ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 * Callers:
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI0@Z
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z
 *     ?_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z
 *     ?_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z
 *     ?_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z
 *     ?_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ
 *     ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z
 *     ?ApplyDefaultsForExtension@@YAJXZ
 *     ?CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z
 *     ?CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z
 *     ?GetGlobalScheme@@YAJPEAGPEAKK@Z
 *     ?GetIconLocation@CClientExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z
 *     ?GetMachineIDFromKey@@YAJPEAUHKEY__@@PEAPEAG@Z
 *     ?GetOEMDefaultContentSpotlightPath@@YA?AUhstring@winrt@@XZ
 *     ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z
 *     ?GetRegLocation@@YAJPEAGKPEBG1@Z
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z
 *     ?GetWallpaperDirName@@YAHPEAGH@Z
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z
 *     GetSystemDefault
 *     SaveAndEmitDesktopSpotlightIconShown
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall SHRegGetStringEx(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        DWORD a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  LSTATUS ValueW; // ecx
  DWORD v8; // [rsp+40h] [rbp-28h] BYREF

  if ( a6 > 0x7FFFFFFF )
  {
    ValueW = 534;
LABEL_4:
    *a5 = 0;
    goto LABEL_5;
  }
  v8 = 2 * a6;
  ValueW = RegGetValueW(a1, a2, a3, a4, 0LL, a5, &v8);
  if ( !ValueW )
  {
    return (unsigned int)ValueW;
  }
  if ( a6 )
  {
    goto LABEL_4;
  }
LABEL_5:
  if ( ValueW > 0 )
  {
    return (unsigned __int16)ValueW | 0x80070000;
  }
  return (unsigned int)ValueW;
}

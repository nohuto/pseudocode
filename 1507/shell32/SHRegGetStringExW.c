/*
 * XREFs of SHRegGetStringExW @ 0x1800B28F0
 * Callers:
 *     ?_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z @ 0x180002C5C (-_NextDefault@CEnumHandlers@@AEAAHPEAPEAVCAssocHandler@@@Z.c)
 *     SHRegGetStringValueMergeWow64 @ 0x180003B68 (SHRegGetStringValueMergeWow64.c)
 *     ?_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z @ 0x180004154 (-_GetMuiStringFromApplicationsRegistration@@YAJPEBG0PEAPEAG@Z.c)
 *     ?GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z @ 0x1800044E0 (-GetDefaultProgramsRegisteredHandlerByExtension@@YAJPEAUHKEY__@@PEBGPEAPEAVCAssocHandler@@@Z.c)
 *     SHGetCorrectOwnerSid @ 0x180017220 (SHGetCorrectOwnerSid.c)
 *     ?GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z @ 0x18002F350 (-GetBrowserProgIdsFromRegistry@@YAJPEBGAEAY11CH@G@Z.c)
 *     ?_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z @ 0x18002F4B0 (-_EnumerateBrowserProgIdsFromAppRegPath@@YAJPEAUHKEY__@@PEBGAEAY11CH@G@Z.c)
 *     ?_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ @ 0x180030D50 (-_OpenProgIdWithCurVerRedirect@CAssocProgidElement@@IEAAPEAUHKEY__@@XZ.c)
 *     ?GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z @ 0x180032058 (-GetStringValue@CAppPathReader@@QEAAJPEBGPEAGK@Z.c)
 *     ?Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x18004AA9C (-Initialize@CStorageProviderRootsCache@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z @ 0x1800AB308 (-_AddItemsFromKey@@YAXPEAU_DCA@@PEAUHKEY__@@PEBG2W4DCAADDFLAGS@@QEAHQEBQEBGI@Z.c)
 *     ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z @ 0x18012D1AC (-GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z.c)
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x180131430 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?ReadPolicyForWPStyle@@YAHPEAK@Z @ 0x180137594 (-ReadPolicyForWPStyle@@YAHPEAK@Z.c)
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x1801456E8 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 *     ?RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z @ 0x1801463D4 (-RunOneInstallStub@@YAHPEAUHKEY__@@0PEBG1H_N2@Z.c)
 *     ?Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z @ 0x180208BE8 (-Reg_ShellOpenForExtension@@YAHPEBGPEAGH1H0@Z.c)
 *     RegGetValueString @ 0x18020D57C (RegGetValueString.c)
 *     ?CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z @ 0x18021E788 (-CPL_GetLegacyMappingFromRegkey@@YAHPEBGPEAGIPEAW4_MAPPEDCPLTYPE@@@Z.c)
 *     ?_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z @ 0x18022C468 (-_AddTryHarderPinnedLibrary@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HPEAH@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x18022C648 (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 *     ?_FixSkyDriveBrandIfNeeded@@YAXXZ @ 0x180235BD4 (-_FixSkyDriveBrandIfNeeded@@YAXXZ.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x180241C60 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x180244188 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     ?_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z @ 0x18025FFD4 (-_CompareUsingCLSID@CApplicationAssociationRegistration@@AEAAJPEBG0PEAH@Z.c)
 *     ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x180291068 (-_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z.c)
 *     ?CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z @ 0x1802A28B0 (-CPL_IsLegacyCanonicalNameListedUnderKey@@YA_NPEBG0@Z.c)
 *     ?_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z @ 0x1802A3F10 (-_MapLegacyName@COpenControlPanel@@AEAA_NPEBGPEAGIPEA_N@Z.c)
 *     ?_RegGetString@CRTFPreviewHandler@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1802B1230 (-_RegGetString@CRTFPreviewHandler@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?GetIconLocation@CClientExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z @ 0x1803085B0 (-GetIconLocation@CClientExtractIcon@@UEAAJIPEAGIPEAHPEAI@Z.c)
 *     ?ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z @ 0x18030A11C (-ReadIniPropSettingsFromReg@@YAJPEAUHKEY__@@PEBGPEAUINIPROPSETTINGS@@@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x180353BD8 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x1803585FC (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x18037A6EC (-GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z @ 0x1803BD498 (-_DelegateExecuteBasedOnType@CExecuteTypeDelegator@@AEAAJPEAUIShellItem@@PEBG@Z.c)
 *     ?GetDefaultBrowserCommand@@YAJPEAPEAG@Z @ 0x1803D0590 (-GetDefaultBrowserCommand@@YAJPEAPEAG@Z.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FA76C (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z @ 0x18047BD28 (-_EnumKCRSkip@CFTEnumAssocInfo@@IEAAHKPEBG@Z.c)
 *     ?_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z @ 0x18047DCD0 (-_ClassIDToProgID@CFTAssocInfo@@IEAAJPEBGPEAGK@Z.c)
 *     ?_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z @ 0x1804A1418 (-_GetImage@CNewMenu@@AEAAPEAUHBITMAP__@@PEAUHKEY__@@PEBUNEWOBJECTINFO@@@Z.c)
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804A1650 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A1B2C (-_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z @ 0x1804A1F1C (-_HasShellNew@@YAHPEBGPEAPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x1804A28D8 (-_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     ?AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x1804A59A0 (-AddPages@CFolderOptionsPsx@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 *     ?GetGlobalScheme@@YAJPEAGPEAKK@Z @ 0x1804A5D38 (-GetGlobalScheme@@YAJPEAGPEAKK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x1804A66BC (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 *     ?_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z @ 0x1804A67A4 (-_GetWallpaperPath@CActiveDesktop@@AEAAJPEAUHKEY__@@PEBG1PEAGK@Z.c)
 *     ?_Initialize@CActiveDesktop@@AEAAXXZ @ 0x1804A6814 (-_Initialize@CActiveDesktop@@AEAAXXZ.c)
 *     ?_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z @ 0x1804BCDF4 (-_IconGetRegValueString@@YAHHPEBU_GUID@@PEBG1PEAGI@Z.c)
 *     ?GetRegLocation@@YAJPEAGKPEBG1@Z @ 0x1804C0D38 (-GetRegLocation@@YAJPEAGKPEBG1@Z.c)
 *     ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x1804C0E44 (-GetWallpaperDirName@@YAHPEAGH@Z.c)
 *     ?_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804C2604 (-_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804C27B0 (-_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804C2908 (-_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804C29C8 (-_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z @ 0x1804C2F04 (-_LoadTempWallpaperSettings@CBackPropSheetPage@@AEAAJPEBG@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x1804C3BAC (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 *     ?_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z @ 0x1804EFA18 (-_ContainsInvokeVerbs@@YA_NPEBGQEAHQEBQEBGI@Z.c)
 *     GetShellFolderTypeFromRegistry @ 0x1805053B8 (GetShellFolderTypeFromRegistry.c)
 *     ?_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAI@Z @ 0x180523E44 (-_CheckForDuplicate@CLockScreenApplicationManagerBase@@IEAAJPEBG00W4LOCK_SCREEN_APPLICATION_CAPA.c)
 *     ?_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z @ 0x18053623C (-_GetLocalizedLinksFolder@CQuickLinks@@AEAAXPEAGK@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x18054919C (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_GetFoldersForKey@@YAJPEBG0PEAPEAPEAGPEAK@Z @ 0x180558ED4 (-_GetFoldersForKey@@YAJPEBG0PEAPEAPEAGPEAK@Z.c)
 *     ?GetDefaultIsWindowsCoreClient@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z @ 0x1805704C0 (-GetDefaultIsWindowsCoreClient@WindowsGenuineObserver@Environment@SystemSettings@@SAJPEA_N@Z.c)
 *     ?_GetStartLayoutPolicy@@YAJPEAUHKEY__@@_NPEAPEAG@Z @ 0x1805990A0 (-_GetStartLayoutPolicy@@YAJPEAUHKEY__@@_NPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall SHRegGetStringExW(HKEY a1, const WCHAR *a2, const WCHAR *a3, DWORD a4, _WORD *a5, unsigned int a6)
{
  unsigned int v6; // ebx
  LSTATUS result; // eax

  v6 = a6;
  if ( a6 > 0x7FFFFFFF )
  {
    result = 534;
  }
  else
  {
    a6 *= 2;
    result = RegGetValueW(a1, a2, a3, a4, 0LL, a5, &a6);
  }
  if ( result )
  {
    if ( v6 )
      *a5 = 0;
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}

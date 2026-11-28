/*
 * XREFs of ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EC4
 * Callers:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180025DB8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x18002D280 (-ValidateThemeName@CHighContrastHelper@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@PEAGK@Z @ 0x180034368 (-_GetVoiceDescription@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAXPEAUISpObjectToken@@.c)
 *     ?GetValueString@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@@@Z @ 0x180067C70 (-GetValueString@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAJPEAPEAUHSTRING__@.c)
 *     ?get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180076C60 (-get_Description@CDirectAccessMediaItemHandler@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@.c)
 *     ?SecureFree@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ @ 0x18007CA4C (-SecureFree@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXXZ.c)
 *     ?SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18007D150 (-SetProperty@CMbnPinSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z.c)
 *     ?get_Description@CVPNProxyDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800A7B40 (-get_Description@CVPNProxyDescription@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_InitManualProxyConfig@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B33A4 (-_InitManualProxyConfig@CProxyManualProxyAddress@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?ReplaceChars@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z @ 0x1800DF920 (-ReplaceChars@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAXGG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F9098 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?RegisterUserWord@CIMECommonLogic@@QEAAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@0I@Z @ 0x180101E3C (-RegisterUserWord@CIMECommonLogic@@QEAAXAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows.c)
 *     ?SetProperty@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18013B650 (-SetProperty@CJapaneseIME_UserWord@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectabl.c)
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x180164D30 (-GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV-$vector@V-$basic_string@G.c)
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180164FBC (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 *     ?Invoke@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801727B0 (-Invoke@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801728F0 (-Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z @ 0x180233A9C (-GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z.c)
 *     ?GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180235310 (-GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetLogoPath@CExecutableInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802359B0 (-GetLogoPath@CExecutableInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802367F0 (-GetName@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(
        _QWORD *a1)
{
  __int64 result; // rax

  result = -1LL;
  if ( a1[1] == -1LL )
  {
    if ( *a1 )
    {
      do
        ++result;
      while ( *(_WORD *)(*a1 + 2 * result) );
    }
    else
    {
      result = 0LL;
    }
    a1[1] = result;
  }
  return result;
}

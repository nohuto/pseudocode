/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800421D8
 * Callers:
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180041A78 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?DoGenericAsyncWork@CInternetSharingSetup@DataModel@SystemSettings@@UEAAXXZ @ 0x18006EF70 (-DoGenericAsyncWork@CInternetSharingSetup@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x180083704 (-_UpdateProfileFromApnListItem@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800839F0 (-_UpdateProfileFromUserInput@CAccessPointListSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z @ 0x180091628 (-RefreshSingleCachedProfile@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?_ReadInProfileList@CFakeRegistryProfileHelper@DataModel@SystemSettings@@MEAAJXZ @ 0x180095760 (-_ReadInProfileList@CFakeRegistryProfileHelper@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@Z @ 0x1800963BC (-_RefreshProfilesForInterface@CWifiProfileHelper@DataModel@SystemSettings@@AEAAJPEAXAEBU_GUID@@@.c)
 *     ?CreateVPN@@YAKPEBG00W4VPNAuthType@@_N00@Z @ 0x18009CC8C (-CreateVPN@@YAKPEBG00W4VPNAuthType@@_N00@Z.c)
 *     ?_SaveCreds@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ @ 0x1800A71E8 (-_SaveCreds@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ.c)
 *     ?_UpdateRasEntry@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ @ 0x1800A74B4 (-_UpdateRasEntry@CConnectionEditVPNSetting@DataModel@SystemSettings@@AEAAKXZ.c)
 *     ?_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x1800AE608 (-_SetConnectionName@CConnectionWcmListener@DataModel@SystemSettings@@AEAAXPEAUWCM_INTERFACE_PROP.c)
 *     ?_GetOutputTechnologyString@CDisplayData@@AEAAXPEAGHH@Z @ 0x1800CF3A8 (-_GetOutputTechnologyString@CDisplayData@@AEAAXPEAGHH@Z.c)
 *     ?BigNumberWindowProc@DataModel@SystemSettings@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1800D1490 (-BigNumberWindowProc@DataModel@SystemSettings@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z @ 0x1800EA13C (-_SetTimeZone@CTimeZoneLogicSingleton@@AEAAJPEBG_N@Z.c)
 *     ?_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ @ 0x1800EA294 (-_UpdateTimeZone@CTimeZoneLogicSingleton@@AEAAJXZ.c)
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800EA730 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 *     ?DeleteCHSHistory@@YAJXZ @ 0x180100B4C (-DeleteCHSHistory@@YAJXZ.c)
 *     ?EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ @ 0x180111778 (-EnumerateAvailableLanguages@CLanguageLogicSingleton@@QEAAJXZ.c)
 *     ?_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z @ 0x180116038 (-_CreateNativeName@CLanguageLogicSingleton@@AEAAJAEAULANGITEMTYPE@@PEBGHPEAG@Z.c)
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x180120B6C (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x180124C68 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG@Z @ 0x18013FA54 (-_ProcessLanguageTag@CLanguageDescriptionLogic@@AEAAJW4LANGUAGE_TAG_MODIFICATION_TYPE@@PEBGHPEAG.c)
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x180166350 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z @ 0x180168234 (-SetUnsupportedFolderName@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJPEBG@Z.c)
 *     ?Invoke@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801727B0 (-Invoke@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801728F0 (-Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z @ 0x180187B04 (-GetFlatDomainName@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJPEAGK@Z.c)
 *     ?DoGenericAsyncWork@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXXZ @ 0x18019CB80 (-DoGenericAsyncWork@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV?$CCoSimpleArray@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VFlightingBranch@DataModel@SystemSettings@@@WRL@Microsoft@@@@@@@Z @ 0x18019E2EC (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJQEAV-$CCoSimpleAr.c)
 *     ?_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ @ 0x18019E760 (-_InitializeBranchObjects@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4FlightingAdminFlowFlags@@@Z @ 0x18019ED60 (-_UpdateFlightBranchSetting@CFlightsMusBranchPath@DataModel@SystemSettings@@AEAAJPEBGKW4Flightin.c)
 *     ?DoGenericAsyncWork@CFlightsMusRingControl@DataModel@SystemSettings@@UEAAXXZ @ 0x1801A2AD0 (-DoGenericAsyncWork@CFlightsMusRingControl@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?_UpdateRingSetting@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFlowFlags@@@Z @ 0x1801A4090 (-_UpdateRingSetting@CFlightsMusRingControl@DataModel@SystemSettings@@AEAAJPEBGW4FlightingAdminFl.c)
 *     ?IsFlightEnabled@?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@IEAAJPEAE@Z @ 0x1801C6C5C (-IsFlightEnabled@-$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@Syste.c)
 *     DecodeRelativePath @ 0x1801EBD58 (DecodeRelativePath.c)
 *     ?PathSectionIsInvalid@@YAHPEBG@Z @ 0x1801ECC6C (-PathSectionIsInvalid@@YAHPEBG@Z.c)
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801F14D0 (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801F1744 (-GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z @ 0x1801F53A0 (-GetAppcontainerSidFromProcessHandle@AdvertisingIdHelpers@@YAJPEAXPEAGK@Z.c)
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x1801FD274 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 *     SHParseUserName @ 0x1801FE034 (SHParseUserName.c)
 *     SHQualifyUsernameAsLocal @ 0x1801FE128 (SHQualifyUsernameAsLocal.c)
 *     CaseInsensitiveCompareEnumProc @ 0x1801FF9D0 (CaseInsensitiveCompareEnumProc.c)
 *     GetCurrentTimeZoneId @ 0x1801FFDD4 (GetCurrentTimeZoneId.c)
 *     StripDSTOFFSuffix @ 0x1802005B4 (StripDSTOFFSuffix.c)
 *     GetTimeZoneDisplayName @ 0x180200994 (GetTimeZoneDisplayName.c)
 *     GetTzObservanceInfo @ 0x180200B6C (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x180200DCC (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x18020117C (UtcToTzTime.c)
 *     FindResourceId @ 0x180201B08 (FindResourceId.c)
 *     GetLocalizedName @ 0x180201EFC (GetLocalizedName.c)
 *     GetStringFromReg @ 0x1802026D4 (GetStringFromReg.c)
 *     LoadStringResource @ 0x180202934 (LoadStringResource.c)
 *     MatchStandardNameEnumProc @ 0x180202A80 (MatchStandardNameEnumProc.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x180204724 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 *     ?GetSlateATList@@YAJHPEAPEAGPEAH1@Z @ 0x180204830 (-GetSlateATList@@YAJHPEAPEAGPEAH1@Z.c)
 *     ?SetRunningState@@YAJW4INBOXAT@@H@Z @ 0x18020503C (-SetRunningState@@YAJW4INBOXAT@@H@Z.c)
 *     ??$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@AEAAJPEBGAEAY0BAF@G@Z @ 0x18020C3D0 (--$_FindHiddenKeyboardIDForImeLanguage@$0BAF@@CLanguagesHubData@@AEAAJPEBGAEAY0BAF@G@Z.c)
 *     ?GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z @ 0x18020CED8 (-GetBcp47Tag@CLanguagesHubData@@QEAAJHPEAG@Z.c)
 *     ?ClearFilters@CAddALanguageData@@QEAAJXZ @ 0x18020E2D0 (-ClearFilters@CAddALanguageData@@QEAAJXZ.c)
 *     ?GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z @ 0x18020E3AC (-GetAvailableLanguageItem@CAddALanguageData@@QEAAJHPEAULANGITEMTYPE@@@Z.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18020EC1C (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x18020EDAC (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 *     ?ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z @ 0x18020FDB4 (-ResolveTagFromSpecialCaseTable@CDisplayLanguageLocalData@@SAJPEBGHPEAG@Z.c)
 *     ?_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z @ 0x18020FE90 (-_AddEntryToLIPBaseLanguageTable@CDisplayLanguageLocalData@@IEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1802116FC (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 *     ?_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTERFACE_PROPERTIES@@@Z @ 0x180217708 (-_GetWcmInterfaceProperty@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@PEAUWCM_INTER.c)
 *     ?GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z @ 0x180222D90 (-GenerateInternal@MbaeGsmImsiHardwareIdGenerator@@UEAAJPEAG0@Z.c)
 *     ??0MbaeHashCalculator@@QEAA@PEBG@Z @ 0x1802232DC (--0MbaeHashCalculator@@QEAA@PEBG@Z.c)
 *     WwanProfileGenerateXml @ 0x180226FB0 (WwanProfileGenerateXml.c)
 *     ?XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z @ 0x1802279C8 (-XcCreateSchemaCollection@@YAKPEBU_XC_SCHEMA_LOCATION@@KPEBGPEAPEAUIXMLDOMSchemaCollection@@@Z.c)
 *     ?XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z @ 0x1802284B0 (-XcGetNodeStringValue@@YAKPEAUIXMLDOMNode@@PEBGPEAG_KH1PEAH@Z.c)
 *     ?XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z @ 0x180228640 (-XcGetNodeXml@@YAKPEAUIXMLDOMNode@@PEAPEAG@Z.c)
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z @ 0x18023EC34 (-Initialize@CWordMatch@@QEAAJPEBGKK@Z.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x1802411D8 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?EEDBTrimGuidBracket@@YAJPEBGPEAG@Z @ 0x180245E88 (-EEDBTrimGuidBracket@@YAJPEBGPEAG@Z.c)
 *     ?GetActivityContext@DefaultActivityContextStore@@UEAAJW4EntPlatStateMachine@@AEBU_GUID@@PEAPEAVActivityContext@@@Z @ 0x180248320 (-GetActivityContext@DefaultActivityContextStore@@UEAAJW4EntPlatStateMachine@@AEBU_GUID@@PEAPEAVA.c)
 *     ?get_TraceId@Enrollment@@UEAAJPEAPEAG@Z @ 0x180249190 (-get_TraceId@Enrollment@@UEAAJPEAPEAG@Z.c)
 *     ?ParseAppUserModelId@@YAJPEBGPEAG_K12@Z @ 0x180256600 (-ParseAppUserModelId@@YAJPEBGPEAG_K12@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  int v3; // r9d
  __int64 v4; // r10
  signed __int64 v5; // r8
  unsigned __int16 v6; // ax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 >= 0 )
  {
    v3 = 0;
    if ( !a2 )
      goto LABEL_10;
    v4 = 2147483646 - a2;
    v5 = a3 - a1;
    do
    {
      if ( !(v4 + a2) )
        break;
      v6 = *(_WORD *)&a1[v5];
      if ( !v6 )
        break;
      *(_WORD *)a1 = v6;
      a1 += 2;
      --a2;
    }
    while ( a2 );
    if ( !a2 )
    {
LABEL_10:
      a1 -= 2;
      v3 = -2147024774;
    }
    goto LABEL_12;
  }
  if ( a2 )
LABEL_12:
    *(_WORD *)a1 = 0;
  return (unsigned int)v3;
}

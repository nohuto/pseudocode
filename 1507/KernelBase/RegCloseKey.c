/*
 * XREFs of RegCloseKey @ 0x180036EC0
 * Callers:
 *     UpdatePackageStatusForUser @ 0x180001CB0 (UpdatePackageStatusForUser.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18000200C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?UnregisterSid@AppContainerRegistration@@SAJQEAX@Z @ 0x180002518 (-UnregisterSid@AppContainerRegistration@@SAJQEAX@Z.c)
 *     ?RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z @ 0x1800025FC (-RegisterSid@AppContainerRegistration@@SAJQEAXPEBUCOMMON_STRING@Common@@1@Z.c)
 *     ?OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x1800029F4 (-OpenMappingsRegistryKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180002C70 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     GetAppModelVersion @ 0x180003930 (GetAppModelVersion.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180003D3C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     GetPackageInstallTime @ 0x180005040 (GetPackageInstallTime.c)
 *     ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800050E8 (-OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     UpdatePackageStatus @ 0x180005220 (UpdatePackageStatus.c)
 *     IncrementPackageStatusVersion @ 0x1800052E0 (IncrementPackageStatusVersion.c)
 *     IsInternetESCEnabled @ 0x180006170 (IsInternetESCEnabled.c)
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x1800063CC (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18002B998 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     common_GetAcceptLanguages @ 0x18002CE9C (common_GetAcceptLanguages.c)
 *     ?_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z @ 0x18002FEA0 (-_PrivOpenRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKH0@Z.c)
 *     ?GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z @ 0x180030300 (-GetStatusForUser@Internal@ARI@@YAJPEAXPEBGPEAIPEAPEAUHKEY__@@@Z.c)
 *     ?LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z @ 0x180030630 (-LookupStringValue@AppContainerRegistration@@CAJQEAXPEBGKPEAVStringBuffer@Common@@@Z.c)
 *     ?GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180030EF4 (-GetPackagePath_CurrentUser@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z @ 0x180031018 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEAXPEAVRegistryKey@Common@@@Z.c)
 *     ??$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z @ 0x180031A18 (--$AutoPtrDeallocate@VAppXMiniRepository@@@Common@@YAXPEAVAppXMiniRepository@@@Z.c)
 *     ?GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z @ 0x180031BCC (-GetUserProfileFolderPath@@YAJW4PROFILE_FOLDER_ID@@PEBGPEAG_K@Z.c)
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180031E1C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180031FAC (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800324A4 (-GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23.c)
 *     ?GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800326FC (-GetOSMaxVersionTested@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z @ 0x180032D98 (-GetUserProfileFolderPathFromSid@@YAJPEBG0PEAG_K@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800331CC (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x1800332A8 (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180033AEC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     FindPackagesByPackageFamily @ 0x1800340F0 (FindPackagesByPackageFamily.c)
 *     RegSetKeySecurity @ 0x1800345F0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x180034AB0 (RegGetKeySecurity.c)
 *     CLOSE_LOCAL_HANDLE_INTERNAL @ 0x1800359B0 (CLOSE_LOCAL_HANDLE_INTERNAL.c)
 *     RegOpenKeyExInternalA @ 0x180035A70 (RegOpenKeyExInternalA.c)
 *     RegGetValueW @ 0x180035D50 (RegGetValueW.c)
 *     RegEnumKeyExW @ 0x1800360A0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     MapPredefinedHandleInternal @ 0x180036920 (MapPredefinedHandleInternal.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x180037414 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x1800375A4 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ??_GStateContainer@@QEAAPEAXI@Z @ 0x1800379B4 (--_GStateContainer@@QEAAPEAXI@Z.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18003A8D8 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ?CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z @ 0x18003A9E4 (-CreateSystemAppDataRoamingSubkey@StateSpace@@QEAAJPEAPEAUHKEY__@@@Z.c)
 *     ??1StateSpace@@QEAA@XZ @ 0x18003AE2C (--1StateSpace@@QEAA@XZ.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x18003B1FC (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18003B8FC (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18003BAF8 (-GetStagedPackagePathForFullName@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetPackageStatus @ 0x18003D900 (GetPackageStatus.c)
 *     ?Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DISPOSITION@@PEAPEAV1@@Z @ 0x18003D9F8 (-Create@StateContainer@@SAJAEAVStateSpace@@W4tag_STATE_PERSIST_ATTRIB@@PEBGW4tag_STATE_CREATE_DI.c)
 *     GetPackageVolumeSisPath @ 0x18003FDA0 (GetPackageVolumeSisPath.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180053C30 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x180053D48 (GetSpecificDynamicTimeZoneInformation.c)
 *     RegGetValueA @ 0x18005D7E0 (RegGetValueA.c)
 *     RegDeleteTreeW @ 0x180060150 (RegDeleteTreeW.c)
 *     ?_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z @ 0x180060814 (-_PrivUpdateUSKeyComponent@@YAJPEAPEAUHKEY__@@0PEAGKH@Z.c)
 *     SHRegCloseUSKey @ 0x1800640C0 (SHRegCloseUSKey.c)
 *     RegSetKeyValueW @ 0x180069EA0 (RegSetKeyValueW.c)
 *     ?_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z @ 0x18006AADC (-_PrivCreateNonRelativeUSKeyW@@YAJPEBGKKPEAUtagUSKEY@@@Z.c)
 *     ?GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18006E8F8 (-GetPackagePath_LocalMachine@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z @ 0x180070158 (-_PrivCreateRelativeUSKeyW@@YAJPEAUtagUSKEY@@PEBGKK0@Z.c)
 *     ?UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z @ 0x180070CD4 (-UrlGuessScheme@@YAJPEBGPEAVShStrW@@@Z.c)
 *     RemapPredefinedHandleInternal @ 0x1800ADCA0 (RemapPredefinedHandleInternal.c)
 *     DuplicateKey @ 0x1800AE060 (DuplicateKey.c)
 *     RegCopyTreeW @ 0x1800AE670 (RegCopyTreeW.c)
 *     RegDeleteKeyValueA @ 0x1800AE8F0 (RegDeleteKeyValueA.c)
 *     RegDeleteKeyValueW @ 0x1800AE950 (RegDeleteKeyValueW.c)
 *     RegSetKeyValueA @ 0x1800AE9B0 (RegSetKeyValueA.c)
 *     ?GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z @ 0x1800B1720 (-GetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEAU_FILETIME@@@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800B1820 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800B1974 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800B19CC (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800B2480 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 *     AppXLookupPerMachineValue @ 0x1800B5198 (AppXLookupPerMachineValue.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800B6A08 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800B6A80 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 *     ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800B6FF0 (-GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z.c)
 *     ?GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z @ 0x1800B7360 (-GetDevelopmentMode@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAH@Z.c)
 *     ?GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z @ 0x1800B74E0 (-GetOSMinVersion@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEA_K@Z.c)
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800B781C (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 *     ?CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@Z @ 0x1800B79E8 (-CreateMappingsRegistryKey@AppContainerRegistration@@CAJAEAVRegistryKey@Common@@PEBGPEAXPEAV23@@.c)
 * Callees:
 *     SwitchedRegCloseKeyNoRaiseUMException_WinBLUE @ 0x180036F90 (SwitchedRegCloseKeyNoRaiseUMException_WinBLUE.c)
 *     SwitchedRegCloseKeyRaiseUMException_Current @ 0x180036FF0 (SwitchedRegCloseKeyRaiseUMException_Current.c)
 *     ClosePredefinedHandle @ 0x180037B28 (ClosePredefinedHandle.c)
 *     ?NdrProxyForwardingFunction8@@YAXXZ @ 0x18006FEC0 (-NdrProxyForwardingFunction8@@YAXXZ.c)
 *     IsBaseRegCloseKeyPresent @ 0x1800763F4 (IsBaseRegCloseKeyPresent.c)
 *     LocalBaseRegCloseKey @ 0x1800C3710 (LocalBaseRegCloseKey.c)
 */

LSTATUS __stdcall RegCloseKey(HKEY hKey)
{
  __int64 (*v1)(void); // rbx
  LSTATUS v2; // ebx
  unsigned __int64 v4; // [rsp+50h] [rbp+8h] BYREF
  char EventInformation; // [rsp+58h] [rbp+10h] BYREF
  int v6; // [rsp+5Ch] [rbp+14h]

  v4 = (unsigned __int64)hKey;
  if ( !hKey )
    return 6;
  if ( (unsigned __int64)(hKey + 0x20000000) <= 7 || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return ClosePredefinedHandle();
  if ( ((unsigned __int8)hKey & 1) != 0 )
  {
    if ( (unsigned __int8)IsBaseRegCloseKeyPresent(hKey) )
    {
      v4 &= ~1uLL;
      return BaseRegCloseKey(&v4);
    }
    else
    {
      return 87;
    }
  }
  else
  {
    v1 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 1LL, "kLsE", 0LL);
    if ( v1 )
    {
      if ( v1 == SwitchedRegCloseKeyNoRaiseUMException_WinBLUE )
      {
        SwitchedRegCloseKeyNoRaiseUMException_WinBLUE();
      }
      else if ( v1 == SwitchedRegCloseKeyRaiseUMException_Current )
      {
        SwitchedRegCloseKeyRaiseUMException_Current();
      }
      else
      {
        ((void (__fastcall *)(__int64 (*)(void)))v1)(v1);
      }
    }
    v2 = LocalBaseRegCloseKey(&v4);
    if ( dword_1801B874C )
    {
      RtlRunOnceExecuteOnce(&g_ProcessAppKeyEventInit, ProcessAppKeyEventInitFn, 0LL, 0LL);
      if ( NtQueryEvent(g_ProcessAppKeyEvent, EventBasicInformation, &EventInformation, 8u, 0LL) >= 0 && v6 == 1 )
      {
        NtResetEvent(g_ProcessAppKeyEvent, 0LL);
        _InterlockedCompareExchange(&dword_1801B874C, 0, 1);
      }
    }
    return v2;
  }
}

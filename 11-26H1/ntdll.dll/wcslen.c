/*
 * XREFs of wcslen
 * Callers:
 *     _GetOverlayPackageKeyForLanguage
 *     _GetOverlayPackagePathFromKey
 *     _GetOverlayPackageTypeFromKey
 *     _RtlpMuiRegAddNeutralLanguage
 *     _RtlpMuiRegLoadInstalledFromKey
 *     CompatCachepLookupCdb
 *     EtwpAddLogHeaderToLogFile
 *     EtwpGetCpuSpeedFromRegistry
 *     EtwpGetPrivateLoggerContext
 *     EtwpGetRegDwordValue
 *     EtwpQueryRegString
 *     GetLCIDFromLangListNode
 *     GetLCIDFromLangListNodeWithLICCheck
 *     GetNameFromLangListNode
 *     LdrLoadAlternateResourceModule
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpBuildSystem32FileName
 *     LdrpCnvrtShortToLongFileName
 *     LdrpCodeAuthzInitialize
 *     LdrpConvertLangFallbackListToMultiSz
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpIsReparsePoint
 *     LdrpLangFallbackListAppendNode
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpMapResourceFile
 *     LdrpMergeLangFallbackLists
 *     LdrpMergeParentBaseLanguagesToList
 *     LdrpPreprocessDllName
 *     LdrpQueryAndUpdateVerifierLaunchCounter
 *     LdrpReportError
 *     LdrpSearchResourceSection_U
 *     LdrResFallbackLangList
 *     LdrResSearchResource
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     ReadUlongFromKey
 *     RtlAppendUnicodeToString
 *     RtlApplyRXact
 *     RtlCapabilityCheck
 *     RtlConnectToSm
 *     RtlCreateBootStatusDataFile
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlCreateUnicodeString
 *     RtlDeleteRegistryValue
 *     RtlDoesFileExists_UEx
 *     RtlDosPathNameToNtPathName_U
 *     RtlDosPathNameToNtPathName_U_WithStatus
 *     RtlDosPathNameToRelativeNtPathName_U
 *     RtlDosPathNameToRelativeNtPathName_U_WithStatus
 *     RtlFormatCurrentUserKeyPath
 *     RtlGetFileMUIPath
 *     RtlGetFullPathName_U
 *     RtlGetFullPathName_UEx
 *     RtlGetFullPathName_Ustr
 *     RtlGetImageFileMachines
 *     RtlGetNeutralFallback
 *     RtlGetPersistedStateLocation
 *     RtlGetSystemPreferredUILanguages
 *     RtlGetThreadPreferredUILanguages
 *     RtlGetUILanguageInfo
 *     RtlGetVersion
 *     RtlInitializeRXact
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     RtlIsDosDeviceName_U
 *     RtlLCIDToCultureName
 *     RtlOpenCurrentUser
 *     RtlpAddNeutralsToMergedList
 *     RtlpAssemblyStorageMapResolutionDefaultCallback
 *     RtlpCheckRelativeDrive
 *     RtlpComputeLangListCheckSum
 *     RtlpCreateExecutionRequiredRequest
 *     RtlpDosPathNameToRelativeNtPathName_U
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetDeviceFamilyInfoEnum
 *     RtlpGetMUIRedirectedFilePathInternal
 *     RtlpGetNameFromLangInfoNode
 *     RtlpGetTokenNamedObjectPath
 *     RtlpIsCustomLocale
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadMachineUIByPolicy
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpLoadUserUIByPolicy
 *     RtlpMatchUserLanguage
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegAddMultiSzToLangFallbackList
 *     RtlpMuiRegConfigMatchesInstalled
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegGetInstalledLanguageIndex
 *     RtlpMuiRegGetInstalledLanguageIndexByName
 *     RtlpMuiRegGetLanguageSpec
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpMUIRegPatchLicenseInfortmation
 *     RtlpMuiRegTryToAppendLangId
 *     RtlpMuiRegTryToAppendLanguageName
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlpPopulateLanguageConfigList
 *     RtlpProcessIFEOKeyFilter
 *     RtlpQueryNlsSystemCodePages
 *     RtlpQueryRegistryValues
 *     RtlpResetDriveEnvironment
 *     RtlpWow64SelectSystem32PathInternal
 *     RtlpWow64ThunkEnvironmentTo64
 *     RtlQueryActivationContextApplicationSettings
 *     RtlQueryImageFileKeyOption
 *     RtlQueryImageMitigationPolicy
 *     RtlQueryProcessDebugInformation
 *     RtlSetImageMitigationPolicy
 *     RtlWriteRegistryValue
 *     SendMessageToWERService
 *     SwitchedRtlGetVersion
 *     wcscat
 *     wcscpy
 *     wcsncat
 *     WerEscalationReadImageVersionInfoForModuleBase
 *     WerpEscalationIsWMRSendStringSet
 *     WerpEscalationReadUlongFromKey
 * Callees:
 *     <none>
 */

size_t __cdecl wcslen(const wchar_t *String)
{
  __int64 v4; // rcx
  __m128i *i; // rdx
  const wchar_t *v6; // rax
  unsigned __int64 v7; // r10
  __int64 v8; // rax
  size_t v9; // rdx
  const wchar_t *v13; // rax
  unsigned __int64 v14; // r10
  __int64 v15; // rax

  v4 = (unsigned __int8)String & 1;
  if ( (_isa_info & 0x10) != 0 )
  {
    if ( v4 )
    {
      for ( i = (__m128i *)String; i->m128i_i16[0]; i = (__m128i *)((char *)i + 2) )
      {
        ;
      }
      return ((char *)i - (char *)String) >> 1;
    }
    v6 = String;
    v7 = ((32LL - ((unsigned __int8)String & 0x1F)) & (unsigned __int64)-(__int64)(((unsigned __int8)String & 0x1F) != 0LL)) >> 1;
    if ( v7 )
    {
      do
      {
        if ( !*v6 )
        {
          break;
        }
        ++v6;
      }
      while ( v6 != &String[v7] );
    }
    v8 = (char *)v6 - (char *)String;
    v9 = v8 >> 1;
    if ( v8 >> 1 == v7 )
    {
      i = (__m128i *)((char *)String + (v8 & 0xFFFFFFFFFFFFFFFEuLL));
      __asm { vpxor   xmm2, xmm2, xmm2 }
      while ( 1 )
      {
        __asm
        {
          vpcmpeqw ymm1, ymm2, ymmword ptr [rdx]
          vpmovmskb eax, ymm1
        }
        if ( _EAX )
        {
          break;
        }
        i += 2;
      }
      __asm { vzeroupper }
      while ( i->m128i_i16[0] )
      {
        i = (__m128i *)((char *)i + 2);
      }
      return ((char *)i - (char *)String) >> 1;
    }
  }
  else
  {
    if ( v4 )
    {
      for ( i = (__m128i *)String; i->m128i_i16[0]; i = (__m128i *)((char *)i + 2) )
      {
        ;
      }
      return ((char *)i - (char *)String) >> 1;
    }
    v13 = String;
    v14 = ((16LL - ((unsigned __int8)String & 0xF)) & (unsigned __int64)-(__int64)(((unsigned __int8)String & 0xF) != 0LL)) >> 1;
    if ( v14 )
    {
      do
      {
        if ( !*v13 )
        {
          break;
        }
        ++v13;
      }
      while ( v13 != &String[v14] );
    }
    v15 = (char *)v13 - (char *)String;
    v9 = v15 >> 1;
    if ( v15 >> 1 == v14 )
    {
      for ( i = (__m128i *)((char *)String + (v15 & 0xFFFFFFFFFFFFFFFEuLL));
            !_mm_movemask_epi8(_mm_cmpeq_epi16((__m128i)0LL, *i));
            ++i )
      {
        ;
      }
      while ( i->m128i_i16[0] )
      {
        i = (__m128i *)((char *)i + 2);
      }
      return ((char *)i - (char *)String) >> 1;
    }
  }
  return v9;
}

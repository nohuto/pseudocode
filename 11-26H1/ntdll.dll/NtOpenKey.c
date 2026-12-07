/*
 * XREFs of NtOpenKey
 * Callers:
 *     _GetOverlayPackageKeyForLanguage
 *     _RtlpMuiRegLoadInstalledFromKey
 *     AVrfOpenCurrentUserImageFileOptionsKey
 *     EtwpAddLogHeaderToLogFile
 *     EtwpGetCpuSpeedFromRegistry
 *     EtwpGetRegDwordValue
 *     EtwpQueryRegString
 *     LdrpCodeAuthzInitialize
 *     LdrpInitializeCriticalSectionExceptionGlobalMitigation
 *     LdrpInitializeExecutionOptions
 *     LdrpInitializeSmtDelayedSleep
 *     LdrpOpenKey
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     RtlCapabilityCheck
 *     RtlGetPersistedStateLocation
 *     RtlOpenCurrentUser
 *     RtlOpenModernAppOptionsKey
 *     RtlOsDeploymentState
 *     RtlpAreLegacyDosDeviceNamesEnabled
 *     RtlpAssemblyStorageMapResolutionDefaultCallback
 *     RtlpGetAssemblyStorageMapRootLocation
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetCustomCultureRegKey
 *     RtlpGetDeviceFamilyInfoEnum
 *     RtlpGetLocaleDataKey
 *     RtlpGetNtProductTypeFromRegistry
 *     RtlpGetRegistryHandle
 *     RtlpHpApplyGlobalSegmentHeapConfigurations
 *     RtlpIsEmptyImageFileOptionsKey
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadMachineUIByPolicy
 *     RtlpLoadUserUIByPolicy
 *     RtlpLookupCurDirSetting
 *     RtlpLookupSafeCurDirList
 *     RtlpMuiRegCreateAndLoadRegistryInfo
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpNtOpenKey
 *     RtlpOpenBaseImageFileOptionsKey
 *     RtlpOpenBaseImageFileOptionsKeyEx
 *     RtlpOpenImageFileOptionsKeyEx
 *     RtlpProcessIFEOKeyFilter
 *     RtlpQueryNlsSystemCodePages
 *     RtlpQueryRegistryValues
 *     RtlQueryImageMitigationPolicy
 *     RtlQueryValidationRunlevel
 *     RtlSetImageMitigationPolicy
 *     RXactpCommit
 *     SaferpIsV2PolicyPresent
 *     WerpEscalationIsDisabled
 *     WerpEscalationIsWMRSendStringSet
 *     WerpGlobalFlagsForProcess
 * Callees:
 *     <none>
 */

NTSTATUS NtOpenKey(PHANDLE KeyHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  NTSTATUS result; // eax

  result = 18;
  if ( (SharedUserData.SystemCall & 1) != 0 )
  {
    __asm { int     2Eh; DOS 2+ internal - EXECUTE COMMAND }
  }
  else
  {
    __asm { syscall; Low latency system call }
  }
  return result;
}

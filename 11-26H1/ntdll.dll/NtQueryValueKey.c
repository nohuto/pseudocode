/*
 * XREFs of NtQueryValueKey
 * Callers:
 *     _GetOverlayPackageTypeFromKey
 *     _RtlpMuiRegPopulateBaseLanguages
 *     EtwpAddLogHeaderToLogFile
 *     EtwpGetCpuSpeedFromRegistry
 *     EtwpGetRegDwordValue
 *     EtwpQueryRegString
 *     LdrAppxHandleIntegrityFailure
 *     LdrpAppxGetBinaryNameKeyInformation
 *     LdrpCodeAuthzInitialize
 *     LdrpInitializeCriticalSectionExceptionGlobalMitigation
 *     LdrpInitializeSmtDelayedSleepQueryRegistry
 *     LdrpQueryValueKey
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel
 *     QueryRegistryValue
 *     ReadUlongFromKey
 *     RtlCapabilityCheck
 *     RtlGetPersistedStateLocation
 *     RtlInitializeRXact
 *     RtlOsDeploymentState
 *     RtlpAreLegacyDosDeviceNamesEnabled
 *     RtlpGetAssemblyStorageMapRootLocation
 *     RtlpGetBootStatusPathFromRegistry
 *     RtlpGetNtProductTypeFromRegistry
 *     RtlpGetUserLocaleName
 *     RtlpHpApplyGlobalSegmentHeapConfigurations
 *     RtlpIsCustomLocale
 *     RtlpLoadInstallLanguageFallback
 *     RtlpLoadLanguageConfigList
 *     RtlpLoadPolicyLanguageSpec
 *     RtlpLookupCurDirSetting
 *     RtlpLookupSafeCurDirList
 *     RtlpMuiRegAddAlternateCodePage
 *     RtlpMuiRegLoadPreferredUILanguages
 *     RtlpNtQueryValueKey
 *     RtlpProcessIFEOKeyFilter
 *     RtlpQueryNlsSystemCodePages
 *     RtlpQueryRegistryValues
 *     RtlQueryImageFileKeyOption
 *     RtlQueryImageMitigationPolicy
 *     RtlQueryRegistryValueWithFallback
 *     RtlQueryValidationRunlevel
 *     RtlSetImageMitigationPolicy
 *     SaferpIsV2PolicyPresent
 *     WerpEscalationReadUlongFromKey
 * Callees:
 *     <none>
 */

NTSTATUS NtQueryValueKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING ValueName,
        KEY_VALUE_INFORMATION_CLASS KeyValueInformationClass,
        PVOID KeyValueInformation,
        ULONG Length,
        PULONG ResultLength)
{
  NTSTATUS result; // eax

  result = 23;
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

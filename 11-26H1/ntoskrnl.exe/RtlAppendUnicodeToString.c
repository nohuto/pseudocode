/*
 * XREFs of RtlAppendUnicodeToString
 * Callers:
 *     AdtpBuildAccessesString
 *     AdtpBuildAccessReasonAuditStringInternal
 *     AdtpBuildReplacementString
 *     AdtpBuildSidListString
 *     AdtpBuildStagingReasonAuditStringInternal
 *     AdtpBuildStringListString
 *     AdtpBuildUserAccountControlString
 *     AdtpFormatPrefix
 *     ApiSetpConstructPathToExtension
 *     AslpProcessMatchRegNode
 *     AslRegistryBuildMachinePath
 *     AslRegistryBuildUserPath
 *     BcpDisplayErrorInformationModernized
 *     BcpDisplayProgressModernized
 *     BgpFwDisplayBugCheckScreenModernized
 *     BiResolveLocateDevice
 *     BiResolveLocatePartitionCallback
 *     CmpAddDriverToList
 *     CmpBuildMachineHiveMountPoint
 *     CmpFinishSystemHivesLoad
 *     CmpFlushBackupHive
 *     CmpGetCompleteFileName
 *     CmpGetVirtualizationID
 *     CmpInitializeDriverStores
 *     CmpInitializePreloadedHive
 *     CmpLoadHiveVolatile
 *     CmpMachineHiveListInitialize
 *     CmpMountPreloadedHives
 *     CmpOpenSystemDriverHiveContext
 *     CmpQueryHiveRedirectionFileList
 *     CmRealKCBToVirtualPath
 *     ExpWnfGetPermanentPerUserDataStoreHandle
 *     IopBuildGlobalSymbolicLinkString
 *     IopFileUtilWalkDirectoryTreeHelper
 *     IopGetDriverNameFromKeyNode
 *     IopGetRootDeviceId
 *     IopSafebootDriverLoad
 *     IopSymlinkRememberJunction
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     IoWMISuggestInstanceName
 *     KsepEvntLogShimsApplied
 *     LdrpGetResourceFileName
 *     MiCreateSectionForDriver
 *     MiFormDllRegistryPath
 *     MiShowBadMapper
 *     OpenGlobalizationUserSettingsKey_ForMua
 *     PiDrvDbCreateNode
 *     PiDrvDbMountNode
 *     PiDrvDbSetupNodeHive
 *     PiLastGoodRevertLastKnownDirectory
 *     pIoQueryBusDescription
 *     pIoQueryDeviceDescription
 *     PnpBuildCmResourceList
 *     PnpLogVetoInformation
 *     PopBcdGetApplicationPathFromResumeObject
 *     RtlFormatCurrentUserKeyPath
 *     RtlpConstructCrossVmObjectPath
 *     RtlpGetRegistryHandle
 *     RtlpGetTokenNamedObjectPath
 *     SdbResolveDatabaseEx
 *     StartFirstUserProcess
 *     VrpBuildKeyPath
 *     VrpPreLoadKey
 *     VrpPreOpenOrCreate
 *     VrpTranslatePath
 * Callees:
 *     memmove
 *     wcslen
 */

NTSTATUS __stdcall RtlAppendUnicodeToString(PUNICODE_STRING Destination, PCWSTR Source)
{
  size_t v4; // rax
  unsigned int v5; // ebp
  wchar_t *v6; // r14

  if ( !Source )
  {
    return 0;
  }
  v4 = wcslen(Source);
  if ( v4 <= 0x7FFE )
  {
    v5 = (unsigned __int16)(2 * v4);
    if ( Destination->Length + v5 <= Destination->MaximumLength )
    {
      v6 = &Destination->Buffer[(unsigned __int64)Destination->Length >> 1];
      memmove(v6, Source, (unsigned __int16)(2 * v4));
      Destination->Length += v5;
      if ( (unsigned int)Destination->Length + 1 < Destination->MaximumLength )
      {
        v6[(unsigned __int64)v5 >> 1] = 0;
      }
      return 0;
    }
  }
  return STATUS_BUFFER_TOO_SMALL;
}

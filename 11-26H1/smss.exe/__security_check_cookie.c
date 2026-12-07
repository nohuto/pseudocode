/*
 * XREFs of __security_check_cookie
 * Callers:
 *     __GSHandlerCheckCommon
 *     BasepGetDirectoryRedirectionStatus
 *     BasepGetFileRedirectionStatus
 *     BasepOpenParentDirectoryNoRedirection
 *     CreateFileInternal
 *     CreateMergeLink
 *     GetLongPathNameW
 *     InitializeWow64OnBoot
 *     InternalFindFirstFileExW
 *     InternalGetFileAttributesW
 *     NtPnpGetDeviceInterfaceList
 *     NtPnpGetObjectProperty
 *     PathReplaceGreedy
 *     RtlQueryVolumeDiskSpeedPolicy
 *     SmExecPgmEx
 *     SmLogFailureInt
 *     SmpAllocateControlBlock
 *     SmpApiCallback
 *     SmpCheckForCrashDump
 *     SmpCheckHybridPriority
 *     SmpCleanupStalePageFiles
 *     SmpClearTemporaryFiles
 *     SmpComputeDesiredPfSizeBasedOnHistory
 *     SmpConfigureSharedSessionData
 *     SmpCopyFile
 *     SmpCreateDedicatedMemoryPagefile
 *     SmpCreateDynamicEnvironmentVariables
 *     SmpCreateInitialSession
 *     SmpCreateProtectedPrefixes
 *     SmpCreateSecurityDescriptors
 *     SmpCreateTempFile
 *     SmpCreateVolumeDescriptor
 *     SmpCreateVolumeDescriptors
 *     SmpCreateWorkingSetSwapPagingFile
 *     SmpEnableCachingOnDedicatedMemoryWorker
 *     SmpEstablishClientSecurity
 *     SmpEventWriteString
 *     SmpEventWriteString2
 *     SmpEventWriteULONG
 *     SmpEventWriteULONGString
 *     SmpExecPgm
 *     SmpExecuteCommand
 *     SmpExecuteImage
 *     SmpFinishPFROLogging
 *     SmpForceDeleteTargetFile
 *     SmpGetCrashParameters
 *     SmpGetDumpDestination
 *     SmpGetPagingFileSize
 *     SmpGetProcessMuSessionId
 *     SmpGetVolumeDiskNumber
 *     SmpHandleConnectionRequest
 *     SmpHardlinkTargetSystemDll
 *     SmpInit
 *     SmpInitializePendingRename
 *     SmpInvokeAutoChk
 *     SmpIsRamdiskBoot
 *     SmpIsVolumeOnSCMDevice
 *     SmpLoadDataFromRegistry
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpLogPFROError
 *     SmpPagefileInitialize
 *     SmpParseCommandLine
 *     SmpPathCanBeTrustedIsNotARedirection
 *     SmpProcessModuleImports
 *     SmpQueryDedicatedDumpSetting
 *     SmpQueryDwordFromRegistry
 *     SmpQueryFileSize
 *     SmpQueryPagefileTooSmallForDump
 *     SmpQueryPathFromRegistry
 *     SmpQuerySameVolume
 *     SmpQueryVolumeFreeSpace
 *     SmpReadSafeBootOption
 *     SmpReleaseControlBlock
 *     SmpRunSecureKernelTrustlets
 *     SmpSaveOldPageFiles
 *     SmpSavePageFile
 *     SmpSendPlatformBinaryStatus
 *     SmpSetDumpSecurityAndAttributes
 *     SmpSetTargetAttributes
 *     SmpStartCsr
 *     SmpTranslateSystemPartitionInformation
 *     SmpTrimPagingFileExtents
 *     SmpTryOverwriteReadonlyFile
 *     SmpUpdatePagefileUsageCallback
 *     SmscMain
 *     SmscpExecuteInitialCommand
 *     SmscpLoadSubSystem
 *     TraceLoggingRegisterEx_EtwEventRegister_EtwEventSetInformation
 *     wil_RtlStagingConfig_QueryFeatureState
 *     wmain
 * Callees:
 *     __report_gsfailure
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
  {
LABEL_4:
    _report_gsfailure(StackCookie);
  }
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto LABEL_4;
  }
}

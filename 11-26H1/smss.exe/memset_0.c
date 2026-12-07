/*
 * XREFs of memset_0
 * Callers:
 *     BasepGetFileRedirectionStatus
 *     GetLongPathNameW
 *     InternalFindFirstFileExW
 *     NtPnpGetObjectProperty
 *     NtPnpInitializeInputPropertyData
 *     RtlStringCbPrintfExW
 *     RtlStringExHandleOtherFlagsW
 *     SmExecPgmEx
 *     SmLogFailureInt
 *     SmpAllocateControlBlock
 *     SmpApiCallback
 *     SmpCheckForCrashDump
 *     SmpComputeDesiredPfSizeBasedOnHistory
 *     SmpCreateInitialSession
 *     SmpEnableCachingOnDedicatedMemoryWorker
 *     SmpExecPgm
 *     SmpExecuteCommand
 *     SmpExecuteImage
 *     SmpGetProcessMuSessionId
 *     SmpHandleConnectionRequest
 *     SmpHardlinkTargetSystemDll
 *     SmpInit
 *     SmpInitializeKnownDllsInternal
 *     SmpLoadDataFromRegistry
 *     SmpLoadSubSystem
 *     SmpLogFailure
 *     SmpLogFailureString
 *     SmpPagefileInitialize
 *     SmpQuerySameVolume
 *     SmpReleaseControlBlock
 *     SmpRenameTargetFile
 *     SmpRunSecureKernelTrustlets
 *     SmpSaveOldPageFiles
 *     SmpSavePageFile
 *     SmpSbCreateSession
 *     SmpSelectNodeNumber
 *     SmpStartCsr
 *     SmpStartServerSilo
 *     SmpUpdatePagefileUsageCallback
 *     SmscMain
 *     SmscpExecuteInitialCommand
 *     SmscpLoadSubSystem
 *     SmscpNotifySmOfFailure
 * Callees:
 *     <none>
 */

// attributes: thunk
void *__cdecl memset_0(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

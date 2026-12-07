/*
 * XREFs of MmReleaseLoadLock
 * Callers:
 *     MiBuildImportsForBootDrivers
 *     MiFlushDeferredRetpolineImageLoadEvents
 *     MiFlushStrongCodeDriverLoadFailures
 *     MiInitializeLoadedModuleList
 *     MiLoadHotPatch
 *     MiLogHotPatchRundown
 *     MiLogStrongCodeDriverLoadFailure
 *     MiMarkRetpolineBits
 *     MiObtainSectionForDriver
 *     MiProcessKernelCfgAddressTakenImports
 *     MiProtectDriverSectionPte
 *     MiQueryProcessActivePatches
 *     MiReloadBootLoadedDrivers
 *     MiShutdownSystem
 *     MiUnloadSystemImage
 *     MmEnableOrDisableVerifierForDriver
 *     MmInsertSecureImageActivePatch
 *     MmLoadSystemImageEx
 *     MmReapplyBootPatchImports
 *     MmRegisterHotPatches
 *     MmRemoveSecureImageActivePatch
 *     PipInitializeDriverDependentDLLs
 *     VfAddVerifierEntry
 *     VfDriverEnableVerifierForAll
 *     VfDriverRemoveAllDifVerification
 *     ViAddVerifierSpecialThunks
 *     ViAddVerifierThunks
 *     ViDriverReApplyVerifierForAll
 * Callees:
 *     MiReleaseLoadLock
 */

_QWORD *__fastcall MmReleaseLoadLock(struct _KTHREAD *CurrentThread)
{
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  return MiReleaseLoadLock((__int64)CurrentThread, 1);
}

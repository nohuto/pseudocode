/*
 * XREFs of MmAcquireLoadLock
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
 *     MiQueryProcessActivePatches
 *     MiShutdownSystem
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
 *     MiAcquireLoadLock
 */

struct _KTHREAD *MmAcquireLoadLock()
{
  MiAcquireLoadLock(1u);
  return KeGetCurrentThread();
}

/*
 * XREFs of MiGetBaseLoaderPortion
 * Callers:
 *     MiApplyDriverHotPatch
 *     MiApplyHotPatchToDriver
 *     MiApplyHotPatchToLoadedDriver
 *     MiApplyRequiredDriverHotPatches
 *     MiBackSingleImageWithPagefile
 *     MiBackSystemImageWithPagefile
 *     MiDriverLoadSucceeded
 *     MiEnumerateBasePatches
 *     MiFreeRetpolineImportInfo
 *     MiGetSystemAddressForImage
 *     MiInitializeImageSectionLocks
 *     MiIsActiveSystemHotPatch
 *     MiLockdownSections
 *     MiLogHotPatchRundown
 *     MiMarkHotPatchesForHiberPhase
 *     MiObtainSectionForDriver
 *     MiQueryProcessActivePatches
 *     MiResolveImageReferences
 *     MiReturnSystemImageCommitment
 *     MiSplitDriverPage
 *     MiUnloadApproved
 *     MiUnloadSystemImage
 *     MiUnlockDriverCode
 *     MmChangeImageProtection
 *     MmLoadSystemImageEx
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetBaseLoaderPortion(__int64 a1)
{
  return a1;
}

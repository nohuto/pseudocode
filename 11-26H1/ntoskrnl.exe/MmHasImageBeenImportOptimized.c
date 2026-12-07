/*
 * XREFs of MmHasImageBeenImportOptimized
 * Callers:
 *     MiReapplyImportOptimizationForDriverVerifier
 *     MiUnloadSystemImage
 *     MmApplyVerifierToRunningImage
 * Callees:
 *     MiIsImportOptimizationEnabled
 */

_BOOL8 MmHasImageBeenImportOptimized()
{
  __int64 v0; // rcx

  return MiIsImportOptimizationEnabled() && (*(_DWORD *)(v0 + 104) & 0x80u) != 0;
}

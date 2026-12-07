/*
 * XREFs of VfUtilIsProtectedDriver
 * Callers:
 *     VfDriverApplyDifVerification
 *     VfDriverEnableVerifier
 *     VfDriverEnableVerifierForAll
 *     ViDriverReApplyVerifierForAll
 * Callees:
 *     KeIsImageIATProtected
 *     MiIsImportOptimizationEnabled
 */

__int64 VfUtilIsProtectedDriver()
{
  __int64 v0; // rcx

  if ( MiIsImportOptimizationEnabled() )
  {
    return (*(_WORD *)(v0 + 110) & 0x180) != 0;
  }
  else
  {
    return KeIsImageIATProtected(v0);
  }
}
